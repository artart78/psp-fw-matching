/*
 * Source: psp-fws/src/opening_plugin/opening_plugin_crtend.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "opening_plugin_decls.h"

void func_00001024(void) {
    func_ptr *p;

    for (p = D_000013D4 - 1; *p != (func_ptr)-1; p--) {
        (*p)();
    }
}

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/opening_plugin_crtend", func_0000107C);
#endif

#if FW_VERSION < 250
#if FW_VERSION == 100
/* the vtables are 16-byte aligned (psp-gcc aligns 16-byte objects to 16); the build forces .rodata to
   4-byte alignment, so the padding before them is explicit */
__asm__(".section .rodata\n.space 4\n.previous");

INCLUDE_RODATA("nonmatchings/opening_plugin_crtend", _ZTVN3paf13MovieResourceE);

INCLUDE_RODATA("nonmatchings/opening_plugin_crtend", _ZTVN3paf12MiconPointeeE);
#else
INCLUDE_RODATA("nonmatchings/opening_plugin_crtend", D_00001638);

INCLUDE_RODATA("nonmatchings/opening_plugin_crtend", D_00001648);

#endif
#endif
