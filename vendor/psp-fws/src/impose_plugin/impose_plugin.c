/*
 * Source: psp-fws/src/impose_plugin/impose_plugin.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* lang: c++ */
/* cflags[152]: -O2 */
/* cflags[150]: -O2 */
/* cflags[100,102,103]: -O2 */
#include "common.h"
#include "impose_plugin_decls.h"

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/impose_plugin", func_00000000);
#endif

void func_00000024(void) {
    func_ptr f;

    if (D_000014B0) {
        return;
    }
    while ((f = *D_00001494)) {
        D_00001494++;
        f();
    }
    if (__deregister_frame_info) {
        __deregister_frame_info(D_00001374);
    }
    D_000014B0 = 1;
}

void func_000000AC(void) {
    if (__register_frame_info) {
        __register_frame_info(D_00001374, D_000014B4);
    }
    if (D_00001370[0]) {
        if (_Jv_RegisterClasses) {
            _Jv_RegisterClasses(D_00001370);
        }
    }
}

#if FW_VERSION >= 102
s32 module_start(s32 arg0, s32 *arg1) {
    func_00000000();
    func_00001054(*arg1);
    return 0;
}
#endif
