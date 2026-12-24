/*
 * Source: psp-fws/src/usbstorboot/usbstorboot_tail.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -frename-registers */
/* compiler[282,302,303,311,340,352]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "usbstorboot_decls.h"

#if FW_VERSION == 100
s32 sceUsbstorBootGetDataSize(u32 *size)
{
    u32 k1 = shiftK1();
    s32 ret;

    if (size == NULL || (k1IsUserMode() && (s32)size < 0)) {
        ret = 0x80243103;
    } else if (D_00001F20.unk0[0] == 0) {
        Kprintf("%serror - cannot get data size: no connection\n", D_00001B60);
        ret = 0x8024310C;
    } else if (D_00001F20.unk0[3] == 0) {
        Kprintf("%serror - cannot get data size: not received\n", D_00001B60);
        ret = 0x8024310C;
    } else {
        *size = D_00001F20.unk0[3];
        ret = 0;
    }
    setK1(k1);
    return ret;
}

s32 sceUsbstorBootSetStatus(s32 status)
{
    u32 k1 = shiftK1();
    s32 intr = sceKernelCpuSuspendIntr();
    s32 ret;

    if (D_00001F20.unk0[0] != 0) {
        D_00001F20.status = status;
        if (status == 1) {
            D_00001F20.flags |= 0x10;
        }
        ret = 0;
    } else {
        Kprintf("%serror - cannot set status: no connection\n", D_00001B60);
        ret = 0x8024310C;
    }
    sceKernelCpuResumeIntr(intr);
    setK1(k1);
    return ret;
}

s32 sceUsbstorBootRegisterNotify(SceUID evf)
{
    u32 k1 = shiftK1();
    s32 ret;

    if (evf == 0) {
        Kprintf("%serror - cannot register event flag: invalid ID %d\n", D_00001B60, 0);
        ret = 0x80243103;
    } else if (D_00001F20.notifyEvf == evf) {
        Kprintf("%serror - cannot register event flag: same event flag\n", D_00001B60);
        ret = 0x80243102;
    } else if (D_00001F20.notifyEvf > 0) {
        Kprintf("%serror - cannot register event flag: already registered\n", D_00001B60);
        ret = 0x80243104;
    } else {
        D_00001F20.notifyEvf = evf;
        ret = 0;
    }
    setK1(k1);
    return ret;
}

s32 sceUsbstorBootUnregisterNotify(SceUID evf)
{
    u32 k1 = shiftK1();
    s32 ret;

    if (evf == 0) {
        Kprintf("%serror - cannot unregister event flag: ivalid ID %d\n", D_00001B60, 0);
        ret = 0x80243103;
    } else if (D_00001F20.notifyEvf != evf) {
        Kprintf("%serror - cannot unregister event flag: unknown event flag\n", D_00001B60);
        ret = 0x80243105;
    } else {
        D_00001F20.notifyEvf = 0;
        ret = 0;
    }
    setK1(k1);
    return ret;
}

s32 func_00000BD8(u32 *out)
{
    u32 k1 = shiftK1Noreorder();
    s32 ret;

    if (out == NULL || (k1IsUserMode() && (s32)out < 0)) {
        ret = 0x80243103;
    } else {
        *out = D_00001F20.unk0[4];
        ret = 0;
    }
    setK1(k1);
    return ret;
}

s32 module_start(void) {
    s32 var_v1;

    memset(&D_00001F20, 0, 0x104);
    var_v1 = 0;
    if (sceUsbstor_internal_489E6BF1(&D_00001F00) < 0) {
        Kprintf("%serror - cannot register handler\n", &D_00001B60);
        var_v1 = 1;
    }
    return var_v1;
}

s32 module_stop(void) {
    s32 var_v1;

    var_v1 = 0;
    if (sceUsbstor_internal_2CAFEFF1(&D_00001F00) < 0) {
        Kprintf("%serror - cannot unregister handler\n", &D_00001B60);
        var_v1 = 1;
    }
    return var_v1;
}

s32 func_00000CC8(u8 *cdb, u8 *sense) {
    u32 mode = cdb[0xA];
    u32 len = ((u32)cdb[7] << 8) | cdb[8];
    u8 *buf = (u8 *)D_00001F20.unk18[1];
    s32 ret;

    if ((mode != 1 && mode != 2) || (mode == 1 && len != 0x20) || (mode == 2 && len != 0x20)) {
        sense[1] = 5;
        sense[2] = 0x24;
        sense[3] = 0;
        return -1;
    }
    if (sceUsbstorRecvData(buf, len, 1000000) < 0) {
        return -1;
    }
    if (mode == 1) {
        __builtin_memcpy(D_00001F20.unk44 + 0x40, buf, 0x20);
        ret = func_00000000();
        if (ret == 0) {
            ret = sceSemawm_4C268535(D_00001F20.unk44, D_00001F20.unk44 + 0x40, D_00001F20.unk44 + 0x60);
            if (ret == 0) {
                __builtin_memcpy((void *)D_00001F20.unk18[0], D_00001F20.unk44 + 0x60, 0x20);
                D_00001F20.flags |= 2;
            }
        }
    } else if (mode != 2) {
    err_80:
        sense[1] = 9;
        sense[2] = 0x80;
        sense[3] = 0;
        return -1;
    } else {
        if (__builtin_expect(!(D_00001F20.flags & 2), 1)) {
            sense[1] = 9;
            sense[2] = 0x80;
            sense[3] = 0;
            return -1;
        }
        __builtin_memcpy(D_00001F20.unk44 + 0x80, buf, 0x20);
        ret = sceSemawm_5B6C204D(D_00001F20.unk44, D_00001F20.unk44 + 0x80, D_00001F20.unk44 + 0xA0);
        if (ret == 0) {
            __builtin_memcpy((void *)D_00001F20.unk18[0], D_00001F20.unk44 + 0xA0, 0x20);
            D_00001F20.flags |= 4;
        }
    }
    if (ret < 0) {
        goto err_80;
    }
    D_00001F20.status = 0;
    return 0;
}

s32 func_00001068(u8 *cdb, u8 *sense) {
    SceUsbstorBoot *sb = &D_00001F20;
    u32 len = (cdb[7] << 8) | cdb[8];
    void *buf = (void *)sb->unk18[0];

    if (!(sb->flags & 6)) {
        sense[1] = 9;
        sense[2] = 0x83;
        sense[3] = 0;
        return -1;
    }
    if ((sb->flags & 6) && len != 0x20) {
        sense[1] = 5;
        sense[2] = 0x24;
        sense[3] = 0;
        return -1;
    }
    if (sceUsbstorSendData(buf, len, 1000000) < 0)
        return -1;
    if (sb->flags & 4)
        sb->flags |= 8;
    return 0;
}

s32 func_00001128(u8 *cdb, u8 *sense) {
    SceUsbstorBoot *sb = &D_00001F20;
    u32 size;
    s32 intr;

    if (!(sb->flags & 8)) {
        sense[1] = 9;
        sense[2] = 0x81;
        sense[3] = 0;
        return -1;
    }
    __builtin_memcpy(&size, &cdb[8], 4);
    size = __builtin_allegrex_wsbw(size);
    if (size & 0x1FF) {
        sense[1] = 5;
        sense[2] = 0x24;
        sense[3] = 0;
        return -1;
    }
    if (sb->unk0[2] < size) {
        sense[1] = 9;
        sense[2] = 0x82;
        sense[3] = 0;
        return -1;
    }
    sb->unk0[3] = size;
    sb->unk0[4] = 0;
    intr = sceKernelCpuSuspendIntr();
    if (sb->notifyEvf > 0 && (s32)sb->unk0[0] > 0)
        sceKernelSetEventFlag(sb->notifyEvf, 1);
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 func_00001234(u8 *cdb, u8 *sense) {
    SceUsbstorBoot *sb = &D_00001F20;
    u32 *buf = (u32 *)sb->unk18[1];
    if (!(sb->flags & 8)) {
        sense[1] = 9;
        sense[2] = 0x81;
        sense[3] = 0;
        return -1;
    }
    buf[0] = __builtin_allegrex_wsbw(sb->status);
    buf[1] = 0;
    if (sceUsbstorSendData(buf, 8, 1000000) < 0)
        return -1;
    return 0;
}

s32 func_000012B4(u8 *sense) {
    SceUsbstorBoot *sb = &D_00001F20;
    s32 intr;

    if (!(sb->flags & 8)) {
        sense[1] = 9;
        sense[2] = 0x81;
        sense[3] = 0;
        return -1;
    }
    if (!(sb->flags & 0x10)) {
        sense[1] = 9;
        sense[2] = 0x83;
        sense[3] = 0;
        return -1;
    }
    sb->status = 2;
    sb->flags = 0;
    sb->unk0[3] = 0;
    sb->unk0[4] = 0;
    intr = sceKernelCpuSuspendIntr();
    if (sb->notifyEvf > 0 && (s32)sb->unk0[0] > 0)
        sceKernelSetEventFlag(sb->notifyEvf, 8);
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 func_0000137C(u8 *sense) {
    SceUsbstorBoot *sb = &D_00001F20;
    s32 intr;

    if (!(sb->flags & 8)) {
        sense[1] = 9;
        sense[2] = 0x81;
        sense[3] = 0;
        return -1;
    }
    if (!(sb->flags & 0x20)) {
        sense[1] = 9;
        sense[2] = 0x83;
        sense[3] = 0;
        return -1;
    }
    sb->status = 2;
    sb->flags = 0;
    sb->unk0[3] = 0;
    sb->unk0[4] = 0;
    intr = sceKernelCpuSuspendIntr();
    if (sb->notifyEvf > 0 && (s32)sb->unk0[0] > 0)
        sceKernelSetEventFlag(sb->notifyEvf, 0x10);
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 func_000013F0(u8 *cdb, u8 *sense) {
    u8 *buf = (u8 *)D_00001F20.unk18[1];
    u32 pc = cdb[2] >> 6;
    u32 page = cdb[2] & 0x3F;
    u32 len = (cdb[7] << 8) | cdb[8];
    s32 ret;
    u32 size;

    buf[0] = 0;
    buf[1] = 6;
    buf[2] = 0;
    buf[3] = 0;
    buf[4] = 0;
    buf[5] = 0;
    buf[6] = 0;
    if (len < 8)
        size = len;
    else
        size = 8;
    ret = sceUsbstorSendData(buf, size, 1000000);
    if (ret < 0)
        return -1;
    if ((pc != 0 && pc != 2) || page != 0x3F) {
        sense[1] = 5;
        sense[2] = 0x24;
        sense[3] = 0;
        return -1;
    }
    return 0;
}

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
} Usb1F00;

s32 func_000014CC(u8 *cdb, u8 *sense) {
    unsigned long lba;
    u32 count;
    u32 off;
    u32 sz;
    u8 *base;
    u8 *dst;
    s32 intr;

    __builtin_memcpy(&lba, &cdb[2], 4);
    count = (cdb[7] << 8) | cdb[8];
    lba = __builtin_allegrex_wsbw(lba);
    off = lba << 9;
    sz = count << 9;

    base = (u8 *)D_00001F20.unk0[1];
    if ((D_00001F20.status & 1) == 0) {
        sense[1] = 9;
        sense[2] = 0x83;
        sense[3] = 0;
        return -1;
    }
    if (__builtin_expect((D_00001F20.status & 4) != 0, 0)) {
        sense[1] = 9;
        sense[2] = 0x85;
        sense[3] = 0;
        return -1;
    }
    if (D_00001F20.unk0[3] == 0 || D_00001F20.unk0[2] == 0) {
        sense[1] = 9;
        sense[2] = 0x83;
        sense[3] = 0;
        goto err_evf;
    }
    if (base == NULL) {
        sense[1] = 9;
        sense[2] = 0x83;
        sense[3] = 0;
        goto err_evf;
    }
    {
        if (off + sz > D_00001F20.unk0[3]) {
            sense[1] = 5;
            sense[2] = 0x21;
            sense[3] = 0;
            func_00000108();
            goto err_evf;
        }
        dst = base + off;
        ((Usb1F00 *)&D_00001F00)->unk2 = 2;
        if (sceUsbstorRecvData(dst, sz, 1000000) < 0) {
            func_00000108();
            goto err_evf;
        }
        D_00001F20.unk0[4] += sz;
        if (func_00000108() < 0) {
            goto err_90;
        }
        func_000000B4(dst, sz);
        if (D_00001F20.unk0[4] == D_00001F20.unk0[3]) {
            if (func_00000108() < 0) {
                goto err_90;
            }
            func_0000005C();
            D_00001F20.flags = (D_00001F20.flags & ~0x10) | 0x20;
            D_00001F20.status = 2;
            intr = sceKernelCpuSuspendIntr();
            if (D_00001F20.notifyEvf > 0 && (s32)D_00001F20.unk0[0] > 0) {
                sceKernelSetEventFlag(D_00001F20.notifyEvf, 2);
            }
            sceKernelCpuResumeIntr(intr);
        }
        ((Usb1F00 *)&D_00001F00)->unk2 = 0;
        return 0;
    }

err_90:
    sense[1] = 0x90;
    sense[2] = 0x84;
    sense[3] = 0;
err_evf:
    intr = sceKernelCpuSuspendIntr();
    if ((D_00001F20.flags & 0x10) != 0 && (s32)D_00001F20.unk0[0] > 0) {
        sceKernelSetEventFlag(D_00001F20.evf, 4);
    }
    sceKernelCpuResumeIntr(intr);
    ((Usb1F00 *)&D_00001F00)->unk2 = 0;
    return -1;
}

s32 func_00001754(void) {
    SceUsbstorBoot *sb = &D_00001F20;
    u32 bits;

    while (1) {
        if (sceKernelWaitEventFlag(sb->evf, 5, 1, &bits, NULL) < 0)
            return 1;
        if (bits & 1) {
            sb->state = sceSemawm_6FEA0A45(sb->unk44, sb->arg0, sb->arg1);
            sceKernelClearEventFlag(sb->evf, ~1);
            sceKernelSetEventFlag(sb->evf, 2);
        } else if (bits & 4) {
            if (sb->notifyEvf > 0)
                sceKernelSetEventFlag(sb->notifyEvf, 4);
            func_0000005C();
            sb->flags &= ~0x10;
            sceKernelClearEventFlag(sb->evf, ~4);
        }
    }
}
#endif
