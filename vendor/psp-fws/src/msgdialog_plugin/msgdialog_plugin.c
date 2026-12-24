/*
 * Source: psp-fws/src/msgdialog_plugin/msgdialog_plugin.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "msgdialog_plugin_decls.h"

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/msgdialog_plugin", func_00000000);
#endif

void func_00000024(void) {
    func_ptr f;

    if (D_00001A40) {
        return;
    }
    while ((f = *D_000019F4)) {
        D_000019F4++;
        f();
    }
    if (__deregister_frame_info) {
        __deregister_frame_info(D_000012B8);
    }
    D_00001A40 = 1;
}

void func_000000AC(void) {
    if (__register_frame_info) {
        __register_frame_info(D_000012B8, D_00001A44);
    }
    if (D_000012B4[0]) {
        if (_Jv_RegisterClasses) {
            _Jv_RegisterClasses(D_000012B4);
        }
    }
}

#if FW_VERSION >= 102
s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_000003F0(*arg1);
    return 0;
}
#endif
