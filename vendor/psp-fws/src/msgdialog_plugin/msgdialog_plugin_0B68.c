/*
 * Source: psp-fws/src/msgdialog_plugin/msgdialog_plugin_0B68.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -Os -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "msgdialog_plugin_decls.h"

#if FW_VERSION < 282
s32 func_00000B68(s32 arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0;
    if (arg1 != 0) {
        var_v0 = sce_paf_private_wcslen(arg1);
    }
    return (s32) &((VWStr *) arg0)->Assign((const u16 *) arg1, var_v0);
}
#endif
