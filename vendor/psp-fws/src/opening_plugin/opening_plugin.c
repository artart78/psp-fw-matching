/*
 * Source: psp-fws/src/opening_plugin/opening_plugin.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "opening_plugin_decls.h"

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/opening_plugin", func_00000000);
#endif

void func_00000024(void) {
    func_ptr f;

    if (D_000017C0) {
        return;
    }
    while ((f = *D_000016C4)) {
        D_000016C4++;
        f();
    }
    if (__deregister_frame_info) {
        __deregister_frame_info(D_000013E4);
    }
    D_000017C0 = 1;
}

void func_000000AC(void) {
    if (__register_frame_info) {
        __register_frame_info(D_000013E4, D_000017C4);
    }
    if (D_000013E0[0]) {
        if (_Jv_RegisterClasses) {
            _Jv_RegisterClasses(D_000013E0);
        }
    }
}
