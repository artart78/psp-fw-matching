# psp-fw-matching

Standalone multi-firmware matching build package for PSP system modules:
- **60 FW 1.00 modules** (`fw/modules/*`, byte-identical PRX builds).
- **`dmacman`** (`fw/modules/dmacman/`): pure C decompilation across all **74** PSP firmware versions (`1.00` through `6.61go`).
- **`clockgen`** (`fw/modules/clockgen/`): pure C decompilation across all **74** PSP firmware versions (`1.00` through `6.61go`), with 100% code/data/reloc match across all 74 firmwares (`67/74` exact full-PRX byte-match + `7/74` `.comment`-only diff).

## Directory Structure

- `tools/` — Host PRX build utilities copied from `uofw/utils/` (`commit f7b06231`):
  - `common/` — Copied verbatim (`elftypes.h`, `prxtypes.h`, `sha1.c`, `sha1.h`, `types.h`).
  - `build-exports/psp-build-exports.c` — Modified: raised `MAX_LIB_NAME` from `27` to `63` for longer FW 1.00 library names.
  - `fixup-imports/psp-fixup-imports.c` — Modified: added `-V` / `--prebuilt-vstub` to wire pre-built `.rodata.sceVstub` variable import tables and append `R_MIPS_26` relocations.
  - `kprxgen/psp-kprxgen.c` — Modified: added `-o`/`--old-layout` and `-l`/`--layout=<100|250|270|350|370>` supporting all PSP PRX container eras (`1.00–2.01`, `2.50–2.60`, `2.70–3.40`, `3.50–3.60`, `3.70+`), plus `PRX_ZERO` relocation filtering.
- `vendor/uofw/` — Required headers copied verbatim from `uofw/include/` (`commit f7b06231`):
  - `include/pspmoduleexport.h`, `include/common/module.h`.
- `vendor/psp-fws/` — Required headers and 60 module sources copied from `psp-fws/` (`commit 7ab628dd`):
  - `include/` — Copied verbatim.
  - `src/<module>/` — Copied verbatim except 4 files adapted for C `data.c` definitions (documented in each file's header):
    - `src/i2c/i2c.c`
    - `src/msaudio/msaudio.c`
    - `src/netconf_plugin/netconf_plugin.c`
    - `src/netconf_plugin/netconf_plugin_decls.h`
- `fw/` — Unified multi-firmware build tree:
  - `common/` — Shared infrastructure used by all modules and firmware versions:
    - `rules.mk` — Shared tool/compiler paths (`1.5.1`–`1.11.0`), comment string macros, linker scripts, and `BUILD_SINGLE_TU_FW` template macro.
    - `fw_module.h` & `module.c` — Unified module metadata macros and generic parameterized `module.c` (`MOD_NAME`, `MOD_ATTR`, `MOD_VER_MAJOR/MINOR`, `SDK_VER`, `SDK_VER_RODATA`, `COMMENT_STR`).
    - `linkfile_100.prx` (`1.00–2.01`) & `linkfile_250.prx` (`2.50–6.61`).
    - `ro_align.S` (parameterized via `-DRO_ALIGN=4|8|16`), `text_align64.h`, `regroup_s.py`, `check_prx.py`.
  - `lib/` — Unified static stub libraries built into `lib/build/<era>/`:
    - `pspimport.s` — Shared stub macros (`IMPORT_START`, `IMPORT_FUNC`, `IMPORT_FUNC_ORD`, `IMPORT_FUNC_WITH_ALIAS`).
    - `src/100/*.S` — 80 FW 1.00 static stub libraries (`lib/build/100/`).
    - `src/era/stubs.S` — Multi-FW era stub libraries (`lib/build/{150,200,260,600}/`) and randomized NID overlays (`lib/build/{370,380,395,500,630,660}/`).
  - `modules/<name>/` — One directory per module (all 60 modules, including unified `dmacman/` and `clockgen/`). Every module supports `all`, `100`, `check`, `check-100`, and `clean`.

## Adding Newer FW Versions to Any Module

1. Add any new import stub entries needed for newer eras to `fw/lib/src/era/stubs.S` (and archive rule in `fw/lib/Makefile`).
2. In `fw/modules/<mod>/Makefile` (which already includes `../../common/rules.mk`), set `REL_PRX`, `MOD_BASE_INC`, `MOD_META_BASE`, `MOD_LIBS`, and add `$(eval $(call BUILD_SINGLE_TU_FW,...))` lines — see `fw/modules/dmacman/Makefile` for a full `1.00`–`6.61go` example.

## Usage

By default, `TOOLCHAIN_DIR` and `ORIG_FW_DIR` point to `../toolchains` and `../original-psp-fw-decrypted`, and can be overridden:

```bash
# Build host tools + static libs + all 60 modules (including all 74 dmacman and clockgen versions)
make -j8 all

# Build / verify FW 1.00 across all 60 modules (60/60 byte-identical)
make -j8 fw100
make check-fw100

# Build / verify all 74 clockgen versions (67/74 exact, 7/74 .comment-only)
make -j8 clockgen
make check-clockgen

# Build / verify all 74 dmacman versions (66/74 exact, 7/74 .comment-only, 1/74 1.50 gcc1.5.1_src diff)
make -j8 dmacman
make check-dmacman

# Build / check a single module directly
make -C fw/modules/sm1 check

# Clean all build artifacts
make clean
```
