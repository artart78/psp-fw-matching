#!/usr/bin/env python3
"""Split or merge compiler-generated MIPS .s files at function boundaries so
that GNU as (2.14) sees the same translation-unit boundaries as Sony's original
build (preserving MIPS R_MIPS_HI16/LO16 pairing order in .rel.text).

Usage:
  regroup_s.py merge OUT.s IN1.s [IN2.s ...]
  regroup_s.py split IN.s FUNC_NAME OUT_BEFORE.s OUT_AFTER.s
"""
import re
import sys
from pathlib import Path


def merge_s(out_path: Path, in_paths):
    parts = []
    for idx, p in enumerate(in_paths, 1):
        no_delay = False
        if str(p).startswith("nodelay:"):
            no_delay = True
            p = str(p)[len("nodelay:"):]
        s = Path(p).read_text()
        if no_delay:
            # Emulate per-file GAS `-g` (no delay-slot filling on bare jumps in .set reorder)
            out_lines = []
            noreorder = False
            for l in s.splitlines(True):
                if re.match(r"^\s*\.set\s+noreorder\b", l):
                    noreorder = True
                elif re.match(r"^\s*\.set\s+reorder\b", l):
                    noreorder = False
                if not noreorder and re.match(r"^\s*j\t\$L\d+", l):
                    out_lines.append("\t.set\tnoreorder\n" + l + "\tnop\n\t.set\treorder\n")
                else:
                    out_lines.append(l)
            s = "".join(out_lines)
        # Disambiguate GAS local labels ($L1, $LC0, etc.) across merged parts.
        s = re.sub(r"\$(L[C]?\d+)\b", lambda m: f"$TU{idx}_{m.group(1)}", s)
        if idx > 1:
            s = re.sub(r"^\s*\.file\s+\d+.*$", "", s, flags=re.M)
        parts.append("\t.text\n" + s)
    out_path.write_text("\n".join(parts))


def split_s(in_path: Path, func_name: str, out_before: Path, out_after: Path):
    lines = in_path.read_text().splitlines(keepends=True)
    if func_name.startswith("AFTER:"):
        # Split immediately after `.end <target>`
        target = func_name[len("AFTER:"):]
        end_idx = None
        for i, l in enumerate(lines):
            if re.match(rf"^\s*\.end\s+{re.escape(target)}\b", l):
                end_idx = i + 1
                break
        assert end_idx is not None, f"Could not find .end {target} in {in_path}"
        # Skip trailing .size directive belonging to target
        while end_idx < len(lines) and re.match(r"^\s*(\.size\b|\s*$)", lines[end_idx]):
            end_idx += 1
        cut = end_idx
    else:
        # Find the function header (typically .align/.globl/.ent <func_name>)
        ent_idx = None
        for i, l in enumerate(lines):
            if re.match(rf"^\s*\.ent\s+{re.escape(func_name)}\b", l):
                ent_idx = i
                break
        assert ent_idx is not None, f"Could not find .ent {func_name} in {in_path}"
        # Walk back over immediately preceding .align / .globl / .type / .text / .section .text.* directives
        cut = ent_idx
        while cut > 0 and re.match(
            r"^\s*(\.align\b|\.globl\b|\.global\b|\.type\b|\.text\b|\.section\s+\.text\b|\s*$)", lines[cut - 1]
        ):
            cut -= 1

    # Also check if any .rdata/.rodata section appears AFTER cut that belongs to before or vice versa.
    # For GCC 3.3 MIPS without -ffunction-sections, rodata is emitted inline before/within functions,
    # so cutting right before the function's .align/.globl/.ent keeps each function with its own rodata!
    before = "".join(lines[:cut])
    after = "\t.text\n" + "".join(lines[cut:])
    # Keep header directives (.set, .include, .abicalls) and .weak declarations
    # (GCC 3.3 emits .weak directives at the end of the assembly file).
    hdr = []
    for l in lines[:cut]:
        if re.match(r"^\s*(\.include\b|\.set\b|\.abicalls\b)", l):
            hdr.append(l)
        if re.match(r"^\s*\.ent\b", l):
            break
    if hdr:
        after = "".join(hdr) + "\t.text\n" + "".join(lines[cut:])
    weaks = [l for l in lines if re.match(r"^\s*\.weak\b", l)]
    if weaks:
        before = before + "\n" + "".join(weaks)

    out_before.write_text(before)
    out_after.write_text(after)


def unmerge_cst(obj_path: Path):
    """Clear SHF_MERGE (0x10) on .rodata.cst4/.rodata.cst8 sections for `/* cst: unmerged */` units."""
    import struct

    b = bytearray(obj_path.read_bytes())
    shoff, = struct.unpack_from("<I", b, 32)
    shnum, shstrndx = struct.unpack_from("<HH", b, 48)
    so, ss = struct.unpack_from("<II", b, shoff + shstrndx * 40 + 16)
    st = bytes(b[so : so + ss])
    for i in range(shnum):
        off = shoff + i * 40
        sh_name, _, sh_flags = struct.unpack_from("<III", b, off)
        nm = st[sh_name : st.index(0, sh_name)].decode()
        if nm in (".rodata.cst4", ".rodata.cst8") and (sh_flags & 0x10):
            struct.pack_into("<I", b, off + 8, sh_flags & ~0x10)
    obj_path.write_bytes(b)


def flatten_s(in_path: Path, out_path: Path, args):
    """Drop unused C++ ctor/dtor .text.<d> sections, flatten remaining .section .text.<fn>
    into plain .text (unless --keep-sections is passed), optionally split into a separate
    .section .text.pN before named functions (--section-break=FUNC), and ensure .rodata
    is declared before .rodata.cst4 when needed."""
    keep_secs = False
    sec_breaks = set()
    drop_set = set()
    for a in args:
        if a == "--keep-sections":
            keep_secs = True
        elif a.startswith("--section-break="):
            sec_breaks.add(a[len("--section-break="):])
        else:
            drop_set.add(a)

    lines = in_path.read_text().splitlines(keepends=True)
    out = []
    skipping = False
    cur_text_sec = "\t.text\n"
    break_idx = 0
    for l in lines:
        m_sec = re.match(r"^\s*\.section\s+([^\s,]+)", l)
        if m_sec:
            sn = m_sec.group(1)
            if sn in drop_set:
                skipping = True
                continue
            skipping = False
            if not keep_secs and sn.startswith(".text."):
                fn = sn[len(".text."):]
                if fn in sec_breaks:
                    break_idx += 1
                    cur_text_sec = f'\t.section .text.p{break_idx}, "ax", @progbits\n'
                out.append(cur_text_sec)
                continue
        elif re.match(r"^\s*\.(text|rdata|data|sdata|bss|sbss)\b", l):
            skipping = False
            if not keep_secs and break_idx > 0 and re.match(r"^\s*\.text\b", l):
                out.append(cur_text_sec)
                continue
        if not skipping:
            out.append(l)

    text = "".join(out)
    # If .rodata.cst4 appears before .rodata/.rdata, declare .rodata first so ld keeps .rodata before .rodata.cst4
    m_cst4 = re.search(r"^\s*\.section\s+\.rodata\.cst4\b", text, re.M)
    m_ro = re.search(r"^\s*(?:\.rdata\b|\.section\s+\.rodata\b(?![.]))", text, re.M)
    if m_cst4 and (m_ro is None or m_cst4.start() < m_ro.start()):
        text = '\t.section .rodata, "a", @progbits\n\t.text\n' + text

    out_path.write_text(text)


def main():
    cmd = sys.argv[1]
    if cmd == "merge":
        merge_s(Path(sys.argv[2]), sys.argv[3:])
    elif cmd == "split":
        split_s(Path(sys.argv[2]), sys.argv[3], Path(sys.argv[4]), Path(sys.argv[5]))
    elif cmd == "flatten":
        flatten_s(Path(sys.argv[2]), Path(sys.argv[3]), sys.argv[4:])
    elif cmd == "unmerge":
        unmerge_cst(Path(sys.argv[2]))
    else:
        raise SystemExit(f"Unknown command: {cmd}")


if __name__ == "__main__":
    main()
