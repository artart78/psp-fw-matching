/*
 * Source: psp-fws/src/dialogmain/dialogmain_fiprintf.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* lang: c++ */
/* cflags: -O2 */
#include "common.h"
#include "dialogmain_decls.h"

#if FW_VERSION < 201
s32 func_00001328(char *buf, const char *fmt, ...) {
    s32 ret;
    __builtin_va_list ap;

    __builtin_va_start(ap, fmt);
    ret = sce_paf_private_vsprintf(buf, fmt, ap);
    __builtin_va_end(ap);
    return ret;
}
#endif
