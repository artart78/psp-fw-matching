/*
 * Source: psp-fws/src/dlgsample_plugin/dlgsample_plugin.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* lang: c++ */
/* crtbegin (gcc 3.3 crtstuff.c) */
/* cflags[100,102]: -O2 */
#include "common.h"
#include "dlgsample_plugin_decls.h"

void func_00000024(void) {
    func_ptr f;

    if (D_00000520) {
        return;
    }
    while ((f = *D_000004E4)) {
        D_000004E4++;
        f();
    }
    if (__deregister_frame_info) {
        __deregister_frame_info(D_000004C8);
    }
    D_00000520 = 1;
}

void func_000000AC(void) {
    if (__register_frame_info) {
        __register_frame_info(D_000004C8, D_00000524);
    }
    if (D_000004C4[0]) {
        if (_Jv_RegisterClasses) {
            _Jv_RegisterClasses(D_000004C4);
        }
    }
}
