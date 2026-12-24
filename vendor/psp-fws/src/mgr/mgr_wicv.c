/*
 * Source: psp-fws/src/mgr/mgr_wicv.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -Os -fforce-addr */
/* compiler[340]: 1.9.2 */
#include "common.h"
#include "mgr_decls.h"

#if FW_VERSION == 100
s32 sceMgrMSWriteICV(s32 arg0, u64 *icv, s32 flag) {
    u8 buf[0x20];
    s32 ret;
    s32 ctx;
    s32 n = (flag != 0) ? 4 : 3;

    func_00006288(buf, icv, 0, 0);
    ret = func_00006678(arg0, &ctx, 2, 1);
    if (ret < 0) {
        return ret;
    }
    ret = func_00006528(ctx, 0x78);
    if (ret >= 0) {
        ret = func_00006134(ctx, 0xC, buf, 0x1A);
        if (ret >= 0) {
            ret = func_000065FC(ctx, (void *)D_0000AFD8, n);
        }
    }
    func_0000684C(arg0);
    func_000067CC(arg0, 1);
    if (ret == (s32)0x80504000) {
        ret = 0x80505003;
    }
    return ret;
}

INCLUDE_RODATA("nonmatchings/mgr_wicv", D_0000AFD8);
#endif
