/*
 * Source: psp-fws/src/msaudio/msaudio_clearmac.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -Os -fno-cse-skip-blocks */
/* compiler[340]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "msaudio_decls.h"
#include "msaudio_hand.h"

#if FW_VERSION == 100
s32 sceMgrMSWriteSeqPage(s32 id, void *buf);
s32 sceMgrMSWriteICV(s32 id, void *icv, s32 flag);
s32 func_00005A98(s32 a0, s32 a1, u8 *buf, s32 a3, s32 a4);
s32 func_0000637C(s32 a0, u8 *page, u32 *out, s32 a3, s32 kicv, s32 rnd);

s32 sceMSAudioClearMACEntry(s32 *indices, s32 count, SceMSAudioEkb *ekb) {
    u8 icv[16];
    s32 keyreg = -1;
    s32 ret;
    u32 ekb0;
    s32 isPartial;
    s32 i;
    s32 seq;

    if (D_00003080.state < 3) {
        ret = (s32)0x80508005;
        goto check_err;
    }
    if ((D_00003080.flags >> 2) & 1) {
        ret = (s32)0x80508011;
        goto check_err;
    }
    if ((D_00003080.flags >> 1) & 1) {
        ret = (s32)0x8050800A;
        goto check_err;
    }
    if (D_00003080.flags & 1) {
        ret = (s32)0x8050800B;
        goto check_err;
    }
    if (count < 0) {
        ret = (s32)0x8050800D;
        goto check_err;
    }
    if (count == 0) {
        ret = 0;
        goto check_err;
    }
    isPartial = (count < 0x190);
    if (isPartial && indices == NULL) {
        ret = (s32)0x8050800D;
        goto check_err;
    }
    ekb0 = 0;
    if (ekb != NULL && ekb->ekb != NULL && ekb->size != 0) {
        ekb0 = *ekb->ekb;
    }
    ret = sceMgrMSReadSeqPage(D_00003080.slots[0].id, D_000031B8, 0);
    if (ret < 0) {
        ret = func_00000000(ret);
        goto check_err;
    }
    if (isPartial) {
        u8 *macBase = D_000031B8 + 0x20;
        for (i = 0; i < count; i++) {
            s32 idx = indices[i];
            if (idx < 1 || idx >= 0x191) {
                ret = (s32)0x8050800D;
                goto check_err;
            }
            memset(macBase + idx * 8, 0, 8);
        }
    } else {
        memset(D_000031B8 + 0x28, 0, 0xC80);
    }
    seq = func_000002D8(D_000031B8) + 1;
    {
        u8 *p = D_000031B8 + 0xFFC;
        p[0] = seq >> 24;
        p[1] = seq >> 16;
        p[2] = seq >> 8;
        p[3] = seq;
    }
    ret = func_000003A4(&D_00003080.slots[0].unk0);
    if (ret < 0) {
        goto check_err;
    }
    ret = func_00005A98(D_00003080.slots[0].id, (s32)icv, D_000031B8, (s32)&D_00003080, 1);
    func_00000424(&D_00003080.slots[0].unk0);
    if (ret < 0) {
        ret = func_00000000(ret);
        goto check_err;
    }
    if (ekb0 != 0) {
        ret = sceMgrMSReadPoolPage(D_00003080.slots[0].id, D_000031B8 + 0x1000, 0);
        if (ret < 0) {
            if (ret != (s32)0x80504003 && ret != (s32)0x80505003) {
                ret = func_00000000(ret);
                goto check_err;
            }
            ret = sceMgrMSReadPoolPage(D_00003080.slots[0].id, D_000031B8 + 0x1000, 1);
            if (ret < 0 && ret != (s32)0x80504003 && ret != (s32)0x80505003) {
                ret = func_00000000(ret);
                goto check_err;
            }
        }
        if (ret < 0) {
            memset(D_000041B8, 0, 0x200);
        }
        keyreg = sceMgrAllocKeyReg(0);
        if (keyreg < 0) {
            ret = func_00000000(keyreg);
            goto cleanup;
        }
        ret = sceMgrDecryptEKB(keyreg, ekb->ekb, ekb->size);
        if (ret < 0) {
            if (ret == (s32)0x80501004 || ret == (s32)0x80501002) {
                ret = (s32)0x80508013;
            } else {
                ret = func_00000000(ret);
            }
            goto cleanup;
        }
    }
    sceKernelPowerLock(0);
    ret = sceMgrMSWriteSeqPage(D_00003080.slots[0].id, D_000031B8);
    if (ret < 0) {
        goto unlock_err;
    }
    ret = sceMgrMSWriteICV(D_00003080.slots[0].id, icv, 1);
    if (ret < 0) {
        if (ekb0 == 0 || ret != (s32)0x80505003) {
            goto unlock_err;
        }
    }
    if (ekb0 != 0) {
        ret = func_0000637C(D_00003080.slots[0].id, D_000031B8, (u32 *)(D_000031B8 + 0x1000), (s32)&D_00003080, keyreg, ekb0);
        if (ret >= 0) {
            goto unlock_ok;
        }
    } else {
        goto unlock_ok;
    }
unlock_err:
    sceKernelPowerUnlock(0);
    ret = func_00000000(ret);
    goto cleanup;
unlock_ok:
    sceKernelPowerUnlock(0);
    ret = 0;
cleanup:
    if (keyreg >= 0) {
        s32 r = sceMgrFreeKeyReg(keyreg);
        if (r < 0) {
            if (ret >= 0) {
                ret = func_00000000(r);
            }
        }
    }
check_err:
    if (ret == (s32)0x80508007 || ret == (s32)0x80508008) {
        D_00003088 = 1;
    }
    return ret;
}
#endif
