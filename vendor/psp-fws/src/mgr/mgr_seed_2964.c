/*
 * Source: psp-fws/src/mgr/mgr_seed_2964.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* asflags[100]: -g */
/* cflags: -Os */
/* compiler[340]: 1.9.2 */
#include "common.h"
#include "mgr_decls.h"

#if FW_VERSION == 100
s32 sceMgrEncryptKicv(u64 *out, void *arg1, s32 arg2) {
    u64 buf;
    s32 ret;

    ret = sceMgrLock();
    if (ret < 0) {
        return ret;
    }
    ret = func_00000424(arg1, arg2, -1);
    if (ret >= 0) {
        func_000002C8((u32 *)&D_0000AEE0);
        ret = func_00000754(0x1320, 0x1301, 0x1310);
        if (ret >= 0) {
            func_00000310((u32 *)&buf);
            func_000002C8((u32 *)&D_0000AEE0);
            ret = func_00000754(0x1321, 0x1301, 0x1310);
            if (ret >= 0) {
                *out = buf;
                func_00000310((u32 *)(out + 1));
            }
        }
    }
    sceMgrUnLock();
    return ret;
}
#endif
