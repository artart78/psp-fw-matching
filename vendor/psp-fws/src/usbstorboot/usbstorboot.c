/*
 * Source: psp-fws/src/usbstorboot/usbstorboot.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[282,302,303,311,340,352]: 1.9.2 */
/* cflags[282,302,303,311,340,352]: -O2 -frename-registers -mext */
/* cflags[152,250]: -O2 -frename-registers */
/* cflags[100,102,103]: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "usbstorboot_decls.h"

s32 func_00000000(void) {
    s32 ret;

    func_0000005C();
    ret = 0;
    if (!(D_00001F20.flags & 1)) {
        ret = sceSemawm_77C42467();
        D_00001F20.flags |= 1;
    }
    return ret;
}

#if FW_VERSION != 282
s32 func_0000005C(void) {
    s32 ret = 0;

    if (D_00001F20.flags & 1) {
        ret = sceSemawm_51E51869();
        D_00001F20.flags &= ~1;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstorboot", func_0000005C);
#endif

void func_000000B4(s32 a, s32 b) {
    D_00001F20.state = 1;
    D_00001F20.arg1 = b;
    D_00001F20.arg0 = a;
    sceKernelClearEventFlag(D_00001F20.evf, ~2);
    sceKernelSetEventFlag(D_00001F20.evf, 1);
}

s32 func_00000108(void)
{
    if (D_00001F20.state > 0) {
        if (sceKernelWaitEventFlag(D_00001F20.evf, 2, 0x21, NULL, NULL) < 0)
            return 0x80243101;
        if (D_00001F20.state < 0)
            return 0x80243101;
    }
    D_00001F20.state = 0;
    return 0;
}

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/usbstorboot", D_00003380);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00003384);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_0000339C);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_000033BC);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_000033D4);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_000033EC);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00003400);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00003418);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_0000342C);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00003444);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00003454);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00003464);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00003484);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00003494);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_000034CC);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_000034D4);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_000034EC);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_000034F0);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_000034FC);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_0000352C);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00003534);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00003540);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_0000354C);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00003560);
#endif

#if FW_VERSION == 100
extern s32 sceUsbstorGetString(s32 id, void *buf, s32 len);
extern s32 sceUsbstorSendData(void *buf, s32 len, s32 timeout);
extern s32 func_00000CC8(u8 *cmd, void *arg2);
extern s32 func_00001068(u8 *cmd, void *arg2);
extern s32 func_00001128(u8 *cmd, void *arg2);
extern s32 func_00001234(u8 *cmd, void *arg2);
extern s32 func_000012B4(void *arg2);
extern s32 func_0000137C(void *arg2);
extern s32 func_000013F0(u8 *cmd, void *arg2);
extern s32 func_000014CC(u8 *cmd, void *arg2);
extern s32 sceKernelCpuSuspendIntr(void);
extern void sceKernelCpuResumeIntr(s32 intr);

static inline s32 cmd_read10(u8 *cmd) {
    u8 *buf = (u8 *)D_00001F20.unk18[1];
    u32 n = ((u32)cmd[7] << 8) | cmd[8];
    u32 i;
    memset(buf, 0, 0x200);
    for (i = 0; i < n; i++) {
        if (sceUsbstorSendData(buf, 0x200, 1000000) < 0) {
            return -1;
        }
    }
    return 0;
}

s32 func_00000180(s32 arg0, u8 *cmd, void *arg2) {
    s32 ret;
    u8 *buf;

    if (arg0 != 7) {
        return -3;
    }

    switch (cmd[0]) {
    case 0x00:
        return 0;
    case 0x1B:
        return 0;
    case 0x12: {
        u8 len = cmd[4];
        buf = (u8 *)D_00001F20.unk18[1];
        buf[0] = 0;
        buf[1] = 0x80;
        buf[2] = 0;
        buf[3] = 1;
        buf[4] = 0x1F;
        buf[5] = 0;
        buf[6] = 0;
        buf[7] = 0;
        memset(buf + 8, 0x20, 0x1C);
        sceUsbstorGetString(0, buf + 8, 8);
        sceUsbstorGetString(1, buf + 16, 16);
        sceUsbstorGetString(2, buf + 32, 4);
        return (sceUsbstorSendData(buf, len < 0x24 ? len : 0x24, 1000000) < 0) ? -1 : 0;
    }
    case 0x28:
        return cmd_read10(cmd);
    case 0x25: {
        u32 *p = (u32 *)D_00001F20.unk18[1];
        p[0] = __builtin_allegrex_wsbw(0x03FFFFFF);
        p[1] = __builtin_allegrex_wsbw(0x200);
        return (sceUsbstorSendData(p, 8, 1000000) < 0) ? -1 : 0;
    }
    case 0x2A:
        return func_000014CC(cmd, arg2);
    case 0x5A:
        return func_000013F0(cmd, arg2);
    case 0xFC: {
        if (cmd[3] != 'P' || cmd[4] != 'S' || cmd[5] != 'u' || cmd[6] != 'b') {
            return -3;
        }
        switch (cmd[2]) {
        case 0x80:
            ret = func_00000CC8(cmd, arg2);
            break;
        case 0x81:
            ret = func_00001068(cmd, arg2);
            break;
        case 0x82: {
            u32 *p = (u32 *)D_00001F20.unk18[1];
            p[0] = __builtin_allegrex_wsbw(D_00001F20.unk0[2]);
            p[1] = 0;
            ret = (sceUsbstorSendData(p, 8, 1000000) < 0) ? -1 : 0;
            break;
        }
        case 0x83:
            ret = func_00001128(cmd, arg2);
            break;
        case 0x84:
            ret = func_00001234(cmd, arg2);
            break;
        case 0x85:
            ret = func_000012B4(arg2);
            break;
        case 0x86:
            ret = func_0000137C(arg2);
            break;
        default:
            ret = -3;
            break;
        }
        if (ret == -1) {
            s32 intr = sceKernelCpuSuspendIntr();
            if ((D_00001F20.flags & 0x10) && (s32)D_00001F20.unk0[0] > 0) {
                sceKernelSetEventFlag(D_00001F20.evf, 4);
            }
            D_00001F20.flags &= ~0x1E;
            D_00001F20.status = 2;
            sceKernelCpuResumeIntr(intr);
        }
        return ret;
    }
    default:
        return -3;
    }
}
#else
INCLUDE_ASM("nonmatchings/usbstorboot", func_00000180);
#endif

#if FW_VERSION < 282
s32 func_00000530(u32 ev)
{
    switch (ev) {
    case 1:
        D_00001F20.unk0[0] = 1;
        D_00001F20.status = 2;
        D_00001F20.flags = 0;
        D_00001F20.unk0[4] = 0;
        D_00001F20.unk0[3] = 0;
        break;
    case 2:
        if (D_00001F20.flags & 0x10)
            sceKernelSetEventFlag(D_00001F20.evf, 4);
        D_00001F20.unk0[0] = 0;
        break;
    case 3:
        break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/usbstorboot", func_00000530);
#endif

#if FW_VERSION == 100
extern char D_00001B70[];
extern char D_00001B90[];
extern char D_00001BB4[];
extern char D_00001BD8[];
extern u8 D_00001F02;
s32 func_00001754(void);

s32 func_000005B8(void)
{
    void *p;

    D_00001F20.flags = 0;
    D_00001F20.unk0[1] = 0;
    D_00001F20.unk0[2] = 0;
    D_00001F20.unk0[4] = 0;
    D_00001F20.unk0[3] = 0;
    D_00001F02 = 0;
    D_00001F20.unk0[0] = 0;
    D_00001F20.status = 2;
    D_00001F20.fpl = sceKernelCreateFpl("SceUsbstorBoot", 1, 0, 0x240, 1, NULL);
    if (D_00001F20.fpl < 0) {
        Kprintf(D_00001BD8, D_00001B60);
        return 0x8024310A;
    }
    if (sceKernelTryAllocateFpl(D_00001F20.fpl, &p) < 0) {
        Kprintf(D_00001BB4, D_00001B60);
        sceKernelDeleteFpl(D_00001F20.fpl);
        return 0x8024310A;
    }
    memset(p, 0, 0x240);
    p = (void *)((((u32)p - 1) | 0x3F) + 1);
    D_00001F20.unk18[1] = (u32)p;
    p = (u8 *)p + 0x200;
    D_00001F20.unk18[0] = (u32)p;
    D_00001F20.evf = sceKernelCreateEventFlag("SceUsbstorBoot", 0x200, 0, NULL);
    if (D_00001F20.evf <= 0) {
        Kprintf(D_00001B90, D_00001B60);
        goto delfpl;
    }
    D_00001F20.thread = sceKernelCreateThread("SceUsbstorBoot", (void *)func_00001754, 0x29, 0x400, 0x200000, NULL);
    if (D_00001F20.thread <= 0) {
        Kprintf(D_00001B70, D_00001B60);
        goto delevf;
    }
    if (sceKernelStartThread(D_00001F20.thread, 0, NULL) < 0) {
        Kprintf("%serror - cannot start thread\n", D_00001B60);
        sceKernelDeleteThread(D_00001F20.thread);
        goto delevf;
    }
    return 0;
delevf:
    sceKernelDeleteEventFlag(D_00001F20.evf);
delfpl:
    sceKernelDeleteFpl(D_00001F20.fpl);
    return 0x80243101;
}
#else
INCLUDE_ASM("nonmatchings/usbstorboot", func_000005B8);
#endif

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00001B60);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00001B70);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00001B90);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00001BB4);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00001BD8);

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/usbstorboot", func_000007B0);
#else
s32 func_000007B0(void) {
    static const char str1[] = "%serror - cannot delete thread\n";
    static const char str2[] = "%serror - cannot delete event flag\n";
    static const char str3[] = "%serror - cannot delete fpl\n";
    if (sceKernelTerminateDeleteThread(D_00001F20.thread) < 0) {
        Kprintf((s32 *) str1, &D_00001B60);
    }
    if (sceKernelDeleteEventFlag(D_00001F20.evf) < 0) {
        Kprintf((s32 *) str2, &D_00001B60);
    }
    if (sceKernelDeleteFpl(D_00001F20.fpl) >= 0) {

    } else {
        Kprintf((s32 *) str3, &D_00001B60);
    }
    return 0;
}
#endif

s32 sceUsbstorBootSetCapacity(u32 size)
{
    u32 k1 = shiftK1();

    if (size == 0)
        Kprintf("%serror - cannot set capacity: invalid capacity %d\n", D_00001B60, 0);
    else if (size & 0x1FF)
        Kprintf("%serror - cannot set capacity: not aligned to %d bytes boundary\n", D_00001B60, 0x200);
    else
        D_00001F20.unk0[2] = size;
    setK1(k1);
    return 0;
}

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/usbstorboot", sceUsbstorBootSetLoadAddr);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 302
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
#endif

#if FW_VERSION >= 302
INCLUDE_ASM("nonmatchings/usbstorboot", sceUsbstorBootGetDataSize);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/usbstorboot", sceUsbstorBootSetStatus);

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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_00000C00(u32 *out)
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
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/usbstorboot", module_start);

INCLUDE_ASM("nonmatchings/usbstorboot", module_stop);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usbstorboot", sceUsbstorBootGetDownloadSize);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 302
s32 module_start(void) {
    s32 var_v1;

    memset(&D_00001F20, 0, 0x100);
    var_v1 = 0;
    if (sceUsbstor_internal_489E6BF1(&D_00001F00) < 0) {
        Kprintf("%serror - cannot register handler\n", &D_00001B60);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 302 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/usbstorboot", module_start);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 302
s32 module_stop(void) {
    s32 var_v1;

    var_v1 = 0;
    if (sceUsbstor_internal_2CAFEFF1(&D_00001F00) < 0) {
        Kprintf("%serror - cannot unregister handler\n", &D_00001B60);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 302 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/usbstorboot", module_stop);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/usbstorboot", func_00000CE8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/usbstorboot", func_00000CC8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usbstorboot", func_00000CF0);
#endif

#if FW_VERSION >= 102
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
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
    if (sb->flags & 0x10) {
        sense[1] = 9;
        sense[2] = 0x83;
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
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usbstorboot", func_00001128);
#endif

#if FW_VERSION >= 102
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
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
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
    func_00000108();
    func_0000005C();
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
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usbstorboot", func_000012B4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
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
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usbstorboot", func_0000137C);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/usbstorboot", func_00001434);

INCLUDE_ASM("nonmatchings/usbstorboot", func_0000150C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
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

INCLUDE_ASM("nonmatchings/usbstorboot", func_000014CC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 282
s32 func_00001754(void) {
    SceUsbstorBoot *sb = &D_00001F20;
    u32 bits;

    while (1) {
        if (sceKernelWaitEventFlag(sb->evf, 5, 0x21, &bits, NULL) < 0)
            return 1;
        if (bits & 1) {
            sb->state = sceSemawm_6FEA0A45(sb->unk44, sb->arg0, sb->arg1);
            sceKernelSetEventFlag(sb->evf, 2);
        } else if (bits & 4) {
            if (sb->notifyEvf > 0)
                sceKernelSetEventFlag(sb->notifyEvf, 4);
            sb->flags &= ~0x10;
        }
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usbstorboot", func_00001754);
#endif

#if FW_VERSION >= 302
INCLUDE_ASM("nonmatchings/usbstorboot", func_00001834);

INCLUDE_ASM("nonmatchings/usbstorboot", func_000018A8);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00002D5C);

INCLUDE_ASM("nonmatchings/usbstorboot", func_0000191C);

INCLUDE_ASM("nonmatchings/usbstorboot", func_00001A54);

INCLUDE_ASM("nonmatchings/usbstorboot", func_00001AB0);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00002DCC);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00002DDC);

INCLUDE_ASM("nonmatchings/usbstorboot", func_00001B84);

INCLUDE_ASM("nonmatchings/usbstorboot", func_00001BD4);

INCLUDE_ASM("nonmatchings/usbstorboot", func_00001C24);

INCLUDE_ASM("nonmatchings/usbstorboot", func_00001D88);

INCLUDE_ASM("nonmatchings/usbstorboot", func_00001E5C);

INCLUDE_ASM("nonmatchings/usbstorboot", func_00001F14);

INCLUDE_ASM("nonmatchings/usbstorboot", func_000020A0);

INCLUDE_ASM("nonmatchings/usbstorboot", func_00002230);

INCLUDE_ASM("nonmatchings/usbstorboot", func_0000231C);
#endif

#if FW_VERSION == 352
INCLUDE_ASM("nonmatchings/usbstorboot", func_00002458);

INCLUDE_ASM("nonmatchings/usbstorboot", func_000024C8);

INCLUDE_ASM("nonmatchings/usbstorboot", func_0000258C);

INCLUDE_ASM("nonmatchings/usbstorboot", func_000025F8);

INCLUDE_ASM("nonmatchings/usbstorboot", func_0000266C);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00003A90);

INCLUDE_ASM("nonmatchings/usbstorboot", func_000026E0);

INCLUDE_ASM("nonmatchings/usbstorboot", func_000027D4);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00003AE0);

INCLUDE_RODATA("nonmatchings/usbstorboot", D_00003AEC);

INCLUDE_ASM("nonmatchings/usbstorboot", func_000028AC);

INCLUDE_ASM("nonmatchings/usbstorboot", func_00002914);

INCLUDE_ASM("nonmatchings/usbstorboot", func_00002964);

INCLUDE_ASM("nonmatchings/usbstorboot", func_00002B50);

INCLUDE_ASM("nonmatchings/usbstorboot", func_00002C5C);

INCLUDE_ASM("nonmatchings/usbstorboot", func_00002D3C);

INCLUDE_ASM("nonmatchings/usbstorboot", func_00002EC0);
#endif

#if FW_VERSION >= 302
INCLUDE_ASM("nonmatchings/usbstorboot", func_00002424);

void func_00002474(void) {
    sceSemawm_77C42467();
}

s32 func_00002490(void) {
    sceSemawm_51E51869();
    return 0;
}
#endif

#if FW_VERSION >= 302 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/usbstorboot", func_000024B0);
#endif

#if FW_VERSION == 352
void func_000024B0(s32 arg0, s32 arg1) {
    sceSemawm_4C268535(&D_00002FD0, arg0, arg1);
}
#endif

#if FW_VERSION >= 302 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/usbstorboot", func_000024DC);
#endif

#if FW_VERSION == 352
void func_000024DC(s32 arg0, s32 arg1) {
    sceSemawm_5B6C204D(&D_00002FD0, arg0, arg1);
}
#endif

#if FW_VERSION >= 302 && FW_VERSION < 352
INCLUDE_ASM("nonmatchings/usbstorboot", func_00002508);
#endif

#if FW_VERSION == 352
void func_00002508(s32 arg0, s32 arg1) {
    sceSemawm_6FEA0A45(&D_00002FD0, arg0, arg1);
}

INCLUDE_ASM("nonmatchings/usbstorboot", func_00003008);

void func_000030B4(s32 arg0) {
    scePcactAuth2BB(arg0, (s32) &D_00003D50, (s32) &D_00003D90);
}

void func_000030DC(s32 arg0) {
    sceNpDrmDecActivation(arg0, (s32) &D_00003D90);
}
#endif
