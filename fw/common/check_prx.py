#!/usr/bin/env python3
"""Verify built PRX binaries against original decrypted PSP firmware PRXs.

Usage:
  check_prx.py <rel_prx_path> <build_pattern> <fw1> [fw2 ...]
Example:
  check_prx.py F0/kd/dmacman.prx build/{fw}/dmacman.prx 100 150 151 ...
  check_prx.py F0/kd/sm1.prx sm1.prx 100
"""
import os
import struct
import sys

COMMON_DIR = os.path.dirname(os.path.abspath(__file__))
PKG_ROOT = os.path.abspath(os.path.join(COMMON_DIR, "..", ".."))
ORIG_DIR = os.environ.get(
    "ORIG_FW_DIR",
    os.path.abspath(os.path.join(PKG_ROOT, "..", "original-psp-fw-decrypted")),
)


def find_comment_range(data):
    e_shoff, _, _, _, _, _, e_shnum, e_shstrndx = struct.unpack_from("<IIHHHHHH", data, 32)
    if e_shnum == 0 or e_shstrndx >= e_shnum:
        return None
    shdrs = [struct.unpack_from("<IIIIIIIIII", data, e_shoff + 40 * i) for i in range(e_shnum)]
    shstr = data[shdrs[e_shstrndx][4]:shdrs[e_shstrndx][4] + shdrs[e_shstrndx][5]]
    for i, s in enumerate(shdrs):
        end = shstr.find(b"\x00", s[0])
        if shstr[s[0]:end] == b".comment":
            return (i, s[4], s[5], e_shoff, e_shnum)
    return None


def strip_comment_diff(built, orig):
    """Return True if built and orig differ ONLY in .comment bytes (and dependent offsets/sizes)."""
    cb = find_comment_range(built)
    co = find_comment_range(orig)
    if cb is None or co is None:
        return False
    ib, ob, sb, shoff_b, shnum_b = cb
    io, oo, so, shoff_o, shnum_o = co
    if ib != io or shnum_b != shnum_o:
        return False
    if built[ob:ob + sb] == orig[oo:oo + so]:
        return False
    shb = [struct.unpack_from("<IIIIIIIIII", built, shoff_b + 40 * i) for i in range(shnum_b)]
    sho = [struct.unpack_from("<IIIIIIIIII", orig, shoff_o + 40 * i) for i in range(shnum_o)]
    for i in range(shnum_b):
        if i == ib:
            continue
        if shb[i][1] == 8:  # SHT_NOBITS
            if shb[i][3] != sho[i][3] or shb[i][5] != sho[i][5]:
                return False
            continue
        if shb[i][5] != sho[i][5]:
            return False
        if built[shb[i][4]:shb[i][4] + shb[i][5]] != orig[sho[i][4]:sho[i][4] + sho[i][5]]:
            return False
    e_phnum_b = struct.unpack_from("<H", built, 44)[0]
    e_phnum_o = struct.unpack_from("<H", orig, 44)[0]
    if e_phnum_b != e_phnum_o:
        return False
    if built[0:32] != orig[0:32] or built[36:52 + 32 * e_phnum_b] != orig[36:52 + 32 * e_phnum_o]:
        return False
    return True


def main():
    if len(sys.argv) < 4:
        print("Usage: check_prx.py <rel_prx_path> <build_pattern> <fw1> [fw2 ...]", file=sys.stderr)
        sys.exit(2)
    rel_prx = sys.argv[1]
    build_pat = sys.argv[2]
    fws = sys.argv[3:]
    exact = 0
    comment_only = 0
    mismatch = 0
    for fw in fws:
        built_path = build_pat.format(fw=fw)
        orig_path = os.path.join(ORIG_DIR, f"{fw}.PBP", rel_prx)
        if not os.path.exists(built_path):
            print(f"  MISSING      {fw:12s} ({built_path})")
            mismatch += 1
            continue
        if not os.path.exists(orig_path):
            print(f"  NO-ORIG      {fw:12s} ({orig_path})")
            mismatch += 1
            continue
        b = open(built_path, "rb").read()
        o = open(orig_path, "rb").read()
        if b == o:
            print(f"  MATCH        {fw:12s} ({len(b)} bytes)")
            exact += 1
        elif strip_comment_diff(b, o):
            cb = find_comment_range(b)
            co = find_comment_range(o)
            sb = b[cb[1]:cb[1] + cb[2]].strip(b"\x00").decode("ascii", "replace")
            so = o[co[1]:co[1] + co[2]].strip(b"\x00").decode("ascii", "replace")
            print(f"  COMMENT-ONLY {fw:12s} (code/data/relocs 100% identical; built='{sb}' vs orig='{so}')")
            comment_only += 1
        else:
            first = next((i for i in range(min(len(b), len(o))) if b[i] != o[i]), min(len(b), len(o)))
            print(f"  MISMATCH     {fw:12s} (built={len(b):#x} orig={len(o):#x}, first diff @ {first:#x})")
            mismatch += 1
    total = len(fws)
    if total > 1:
        print("")
        print(
            f"Summary ({os.path.basename(rel_prx)}): {exact}/{total} exact full-PRX byte-match, "
            f"{comment_only}/{total} .comment-only diff (100% code/data/reloc match), "
            f"{mismatch}/{total} mismatch"
        )
    sys.exit(0 if mismatch == 0 else 1)


if __name__ == "__main__":
    main()
