/*
 * Source: psp-fws/src/mgr/mgr_seed_6288.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[340]: 1.9.2 */
/* cflags[340]: -Os -mext */
/* cflags: -Os */
/* asflags[100]: -g */
#include "common.h"
#include "mgr_decls.h"

#if FW_VERSION == 100
void func_00006288(MgrMsAuthInfo *out, u64 *a, u64 *b, u64 *c) {
    if (a != NULL)
        out->a = *a;
    else
        __builtin_memset(&out->a, 0, 8);
    if (b != NULL)
        out->b = *b;
    else
        __builtin_memset(&out->b, 0, 8);
    if (c != NULL)
        out->c = *c;
    else
        __builtin_memset(&out->c, 0, 8);
    out->unk18 = 0;
    out->unk19 = 0;
}
#endif
