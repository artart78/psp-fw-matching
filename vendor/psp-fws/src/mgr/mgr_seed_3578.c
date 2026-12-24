/*
 * Source: psp-fws/src/mgr/mgr_seed_3578.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -Os */
/* asflags[100]: -g */
/* compiler[340]: 1.9.2 */
#include "common.h"
#include "mgr_decls.h"

#if FW_VERSION == 100
s32 func_00003578(u8 *mac, MgrId16 *key, u64 *a, u64 *b, u8 *ekb) {
    u64 buf[4];
    u32 ekbKey[4];
    u64 tmpMac;
    s32 *id;
    s32 keyReg;
    s32 n;
    u32 *ekbKeyPtr;
    u32 *ekbMacPtr;
    s32 ret;

    id = func_000013E8();
    if (id == NULL) {
        return 0x80501001;
    }
    buf[0] = ((u64 *)key)[0];
    buf[1] = ((u64 *)key)[1];
    keyReg = func_00002788(0);
    n = (ekb[0] << 24) | (ekb[1] << 16) | (ekb[2] << 8) | ekb[3];
    if (n < 0) {
        return 0x80503002;
    }
    ekbKeyPtr = (u32 *)((u32)(n << 4) + (u32)ekb + 0x10);
    ekbMacPtr = (u32 *)((u32)(n << 4) + (u32)ekb + 0x20);
    ekbKey[0] = ekbKeyPtr[0];
    ekbKey[1] = ekbKeyPtr[1];
    ekbKey[2] = ekbKeyPtr[2];
    ekbKey[3] = ekbKeyPtr[3];
    ret = sceMgrLock();
    if (ret < 0) {
        return ret;
    }
    ret = func_00003BFC(keyReg, (MgrId16 *)id, ekb, (MgrId16 *)ekbKey, ekbMacPtr);
    if (ret >= 0) {
        buf[2] = *a;
        ret = func_00002F84((u32 *)&tmpMac, buf, NULL, 0x18, keyReg);
        if (ret >= 0) {
            if (memcmp(&tmpMac, mac, 8) != 0) {
                ret = 0x80503002;
            } else {
                buf[2] = *b;
                ret = func_00002F84((u32 *)mac, buf, NULL, 0x18, keyReg);
                if (ret >= 0) {
                    buf[2] = *a;
                    buf[3] = *b;
                    ret = func_00002F84(NULL, buf, NULL, 0x20, keyReg);
                }
            }
        }
    }
    sceMgrUnLock();
    return ret;
}
#endif
