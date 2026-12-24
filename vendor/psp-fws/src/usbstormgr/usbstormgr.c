/*
 * Source: psp-fws/src/usbstormgr/usbstormgr.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[340]: 1.9.2 */
/* cflags[340]: -O2 -mext */
/* cflags[102,103]: -Os */
/* cflags[100]: -Os -g */
/* cflags[151,152]: -Os */
#include "common.h"
#include "usbstormgr_decls.h"
#include "usbstormgr_hand.h"

#if FW_VERSION == 100
s32 func_00000000(s32 err, u8 *sense){

    switch (err) {
    default:
        sense[1] = 2;
        sense[2] = 0xFF;
        sense[3] = 0xFF;
        break;
    case (s32)0x80501001:
        sense[1] = 2;
        sense[2] = 0xFF;
        sense[3] = 0xFF;
        break;
    case (s32)0x80501002:
        sense[1] = 2;
        sense[2] = 0xFF;
        sense[3] = 0xFF;
        break;
    case (s32)0x80501003:
        sense[1] = 2;
        sense[2] = 0xFF;
        sense[3] = 0xFF;
        break;
    case (s32)0x80501004:
        sense[1] = 2;
        sense[2] = 0xFF;
        sense[3] = 0xFF;
        break;
    case (s32)0x80502000:
    case (s32)0x80502001:
    case (s32)0x80502002:
        sense[1] = 2;
        sense[2] = 0xFF;
        sense[3] = 0xFF;
        break;
    case (s32)0x80503001:
        sense[1] = 2;
        sense[2] = 0xFF;
        sense[3] = 0xFF;
        break;
    case (s32)0x80504000:
    case (s32)0x80504001:
    case (s32)0x80504002:
        sense[1] = 2;
        sense[2] = 0xFF;
        sense[3] = 0xFF;
        break;
    case (s32)0x80505000:
    case (s32)0x80505004:
    case (s32)0x80505005:
    case (s32)0x80505009:
        sense[1] = 2;
        sense[2] = 0x30;
        sense[3] = 0;
        break;
    case (s32)0x80505006:
    case (s32)0x80505007:
        sense[1] = 7;
        sense[2] = 0x27;
        sense[3] = 0;
        break;
    case (s32)0x80503003:
    case (s32)0x80505003:
    case (s32)0x80504003:
    case (s32)0x80505008:
        sense[1] = 5;
        sense[2] = 0x30;
        sense[3] = 2;
        break;
    case (s32)0x80505001:
        sense[1] = 2;
        sense[2] = 0x3A;
        sense[3] = 0;
        break;
    case (s32)0x80503002:
    case (s32)0x80505002:
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 0;
        break;
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000000);
#endif

s32 func_00000170(struct Unk_func_00000170_0 *arg0, struct Unk_func_00000170_1 *arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (arg0->unk7 != arg2) {
        arg1->unk1 = 5;
        var_v1 = -1;
        arg1->unk2 = 0x24;
        arg1->unk3 = 0;
    }
    return var_v1;
}

s32 func_0000019C(struct Unk_func_0000019C_0 *arg0, struct Unk_func_0000019C_1 *arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (((u8) arg0->unkA >> 6) != arg2) {
        arg1->unk1 = 5;
        var_v1 = -1;
        arg1->unk2 = 0x6F;
        arg1->unk3 = 0;
    }
    return var_v1;
}

s32 func_000001CC(struct Unk_func_000001CC_0 *arg0, struct Unk_func_000001CC_1 *arg1, s32 arg2) {
    s32 var_v1;

    var_v1 = 0;
    if (((arg0->unk8 << 8) | arg0->unk9) != arg2) {
        arg1->unk1 = 5;
        var_v1 = -1;
        arg1->unk2 = 0x24;
        arg1->unk3 = 0;
    }
    return var_v1;
}

#if FW_VERSION < 201
s32 func_00000204(void *arg)
{
    UsbstormgrState *s;
    u8 id[16];
    s32 ret;

    if (((UsbstormgrState *)&D_00004B00)->ms >= 0) {
        ret = sceMgrMSGetMediaID(((UsbstormgrState *)&D_00004B00)->ms, id);
        if (ret < 0) {
            if (ret != 0x80505002)
                goto fail;
            ret = func_000002F8(arg, 0);
            if (ret < 0)
                goto out;
        }
    }
    s = (UsbstormgrState *)&D_00004B00;
    ret = 0;
    if (s->ms >= 0)
        goto out;
    ret = sceMgrMSAuth(s);
    if (ret < 0)
        goto fail;
    s->ms = ret;
    ret = sceMgrMSGetMediaType(ret);
    if (ret < 0)
        goto fail;
    s->mode = ret;
    if (!(ret & 8))
        goto ok;
    if (ret & 4)
        goto ok;
    ret = func_00003D88(s->ms, s->page, s->pool, s);
    if (ret >= 0)
        goto ok;
fail:
    ret = func_00000000(ret, (s32)arg);
    goto out;
ok:
    ret = 0;
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000204);
#endif

#if FW_VERSION == 100
s32 func_000002F8(void *buf, s32 n)
{

    s32 ret = 0;

    if (((UsbstormgrState *)&D_00004B00)->ms >= 0) {
        if (((UsbstormgrState *)&D_00004B00)->keyreg >= 0) {
            ret = sceMgrFreeKeyReg(((UsbstormgrState *)&D_00004B00)->keyreg);
            if (ret < 0)
                ret = func_00000000(ret, (s32)buf);
        }
        if (n != 0) {
            ret = sceMgrMSDeauth(((UsbstormgrState *)&D_00004B00)->ms);
            if (ret < 0)
                ret = func_00000000(ret, (s32)buf);
        }
    }
    func_00003610();
    ((UsbstormgrState *)&D_00004B00)->flags &= ~7;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_000002F8);
#endif

#if FW_VERSION == 100
s32 func_000003C8(s32 arg)
{
    s32 retry = 0;
    s32 ret;

    if ((((UsbstormgrState *)&D_00004B00)->mode & 3) && (((UsbstormgrState *)&D_00004B00)->flags & 4))
        retry = 1;
    ret = sceMgrMSReadPoolPage(((UsbstormgrState *)&D_00004B00)->ms, ((UsbstormgrState *)&D_00004B00)->pool, retry);
    if (ret < 0) {
        if (retry) {
            ret = func_00000000(ret, arg);
        } else {
            ret = sceMgrMSReadPoolPage(((UsbstormgrState *)&D_00004B00)->ms, ((UsbstormgrState *)&D_00004B00)->pool, 1);
            if (ret < 0)
                ret = func_00000000(ret, arg);
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_000003C8);
#endif

#if FW_VERSION == 100
s32 func_00000468(s32 arg)
{
    UsbstormgrState *s = (UsbstormgrState *)&D_00004B00;
    s32 ret = sceMgrMSReadSeqPage(s->ms, s->page, 0);

    if (ret < 0) {
        ret = sceMgrMSReadSeqPage(s->ms, s->page, 1);
        if (ret < 0)
            ret = func_00000000(ret, arg);
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000468);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_000003C4);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00000480);
#endif

#if FW_VERSION == 152 || FW_VERSION >= 250
s32 func_000004E0(s32 arg0, s32 arg1) {
    return (sceUsbstorSendData(arg0, arg1, 0xF4240) >= 0) ? 0 : -1;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_000004E0);
#endif

#if FW_VERSION < 152
s32 func_000004E0(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceUsbstorSendData(arg0, arg1, 0xF4240) < 0) {
        var_v1 = -1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152 || FW_VERSION >= 250
s32 func_0000050C(s32 arg0, s32 arg1) {
    return (sceUsbstorRecvData(arg0, arg1, 0xF4240) >= 0) ? 0 : -1;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_0000050C);
#endif

#if FW_VERSION < 152
s32 func_0000050C(s32 arg0, s32 arg1) {
    s32 var_v1;

    var_v1 = 0;
    if (sceUsbstorRecvData(arg0, arg1, 0xF4240) < 0) {
        var_v1 = -1;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 201
s32 func_00000538(s32 a, u8 *p, s32 c)
{
    switch (*p) {
    case 0xA3:
    case 0xA4:
    case 0xAD:
    case 0xBF:
    case 0xFA:
        return func_000005A0(a, p, c);
    }
    return -3;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000538);
#endif

#if FW_VERSION == 100
extern u8 D_00004AE2;

typedef struct {
    u8 pad0[0x3C];
    s32 unk3C;
    u8 pad40[0x18];
    u32 unk58;
    u8 pad5C[0x8];
    u32 unk64;
} UsbStorState;

s32 func_000005A0(s32 arg0, u8 *cmd, u8 *sense){
    UsbStorState *st = (UsbStorState *)&D_00004B00;
    u32 tmp;
    s32 ret;
    u8 stackBuf[0x10];

    {
        u32 lo = cmd[0xA] & 0x3F;
        tmp = (cmd[0] << 8) | lo;
    }
    st->unk3C = 0;
    sceKernelPowerLock(0);
    if (arg0 != 0) {
        sense[1] = 5;
        sense[2] = 0x25;
        sense[3] = 0;
        ret = -1;
    } else if (st->unk58 & 8) {
        ret = -3;
    } else {
        D_00004AE2 = 1;
        switch (cmd[0]) {
        case 0xA4:
            ret = func_0000085C(cmd, sense);
            break;
        case 0xA3:
            ret = func_00000968(cmd, sense);
            break;
        case 0xAD:
            ret = func_00000A78(cmd, sense);
            break;
        case 0xBF:
            ret = func_00000C30(cmd, sense);
            break;
        case 0xFA:
            func_00000764(cmd, stackBuf);
            ret = -3;
            break;
        default:
            ret = -3;
            break;
        }
    }
    sceKernelPowerUnlock(0);
    ((UsbStorState *)&D_00004B00)->unk64 = tmp;
    D_00005130[2] &= ~1;
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_000005A0);
#endif

#if FW_VERSION < 201
s32 func_00000730(u32 ev)
{
    switch (ev) { case 1: break; case 2: case 4: D_000051A0 = 1; break; } return 0;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000730);
#endif

#if FW_VERSION < 201
s32 func_00000764(u8 *cdb, u8 *sense)
{
    UsbstormgrState *s;
    s32 ret;

    if (cdb[2] != 0xA0 || cdb[3] != 'M' || cdb[4] != 'G' || cdb[5] != 'f' || cdb[6] != 'm' || cdb[7] != 't') {
        sense[1] = 5;
        sense[2] = 0x24;
        sense[3] = 0;
        ret = -1;
        goto out;
    }
    ret = func_00000204(sense);
    if (ret < 0)
        goto out;
    s = (UsbstormgrState *)&D_00004B00;
    if (s->mode & 8) {
        s->mode &= ~8;
        ret = 0;
        goto out;
    }
    ret = -3;
    if (s->mode & 4)
        goto out;
    ret = func_00003D88(s->ms, s->page, s->pool, s);
    if (ret >= 0)
        goto ok;
    ret = func_00000000(ret, (s32)sense);
    goto out;
ok:
    ret = 0;
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000764);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 152) || FW_VERSION == 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000888);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004DFC);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004E00);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004E18);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004E30);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004E48);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004E5C);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004E74);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004E84);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004E9C);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004EA8);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004EB4);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004F54);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004F6C);

INCLUDE_RODATA("nonmatchings/usbstormgr", D_00004F74);
#endif

#if FW_VERSION == 152 || (FW_VERSION >= 250 && FW_VERSION < 340)
INCLUDE_ASM("nonmatchings/usbstormgr", func_0000087C);
#endif

#if FW_VERSION == 100
s32 func_00000E74(void *arg0, u8 *sense);
void func_00000FD4(void *arg0, void *arg1);
s32 func_00000F68(struct Unk_func_0000019C_0 *arg0, struct Unk_func_0000019C_1 *arg1);
s32 func_00002FA0(u8 *arg0, u8 *sense);
s32 func_00001444(void *arg0, u8 *sense);
s32 func_00002948(void *arg0, u8 *sense);
s32 func_00002644(void *arg0, u8 *sense);
s32 func_000029D8(void *arg0, u8 *sense);
s32 func_00002F1C(void *arg0, u8 *sense);

s32 func_0000085C(u8 *cmd, u8 *sense)
{
    switch (cmd[0xA] & 0x3F) {
    case 0x00:
        return func_00000E74(cmd, sense);
    case 0x21:
        /* func_00000FD4 is void; the original returned its (undefined) v0 */
        return ((s32 (*)(void *, u8 *))func_00000FD4)(cmd, sense);
    case 0x25:
        return func_00001444(cmd, sense);
    case 0x27:
        return func_00002948(cmd, sense);
    case 0x29:
        return func_00002644(cmd, sense);
    case 0x3F:
        return func_00000F68((void *)cmd, (void *)sense);
    case 0x32:
        return func_000029D8(cmd, sense);
    case 0x34:
        return func_00002F1C(cmd, sense);
    case 0x36:
        return func_00002FA0(cmd, sense);
    }
    sense[1] = 5;
    sense[2] = 0x24;
    sense[3] = 0;
    return -3;
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_0000086C);
#endif

#if FW_VERSION == 100
s32 func_0000105C(void *arg0, u8 *sense);
s32 func_000012E8(void *arg0, u8 *sense);
s32 func_00002038(void *arg0, u8 *sense);
s32 func_00002370(void *arg0, u8 *sense);
s32 func_00002638(void *arg0, u8 *sense);
s32 func_00000F68(struct Unk_func_0000019C_0 *arg0, struct Unk_func_0000019C_1 *arg1);
s32 func_000028E8(void *arg0, u8 *sense);
s32 func_00002BF0(void *arg0, u8 *sense);
s32 func_00002E74(void *arg0, u8 *sense);
s32 func_0000318C(u8 *arg0, u8 *sense);

s32 func_00000968(u8 *cmd, u8 *sense)
{
    s32 ret;

    switch (cmd[0xA] & 0x3F) {
    case 0x22:
        ret = func_0000105C(cmd, sense);
        break;
    case 0x23:
        return func_000012E8(cmd, sense);
    case 0x24:
        return func_00002038(cmd, sense);
    case 0x26:
        return func_00002370(cmd, sense);
    case 0x28:
        return func_00002638(cmd, sense);
    case 0x3F:
        return func_00000F68((void *)cmd, (void *)sense);
    case 0x31:
        return func_000028E8(cmd, sense);
    case 0x33:
        return func_00002BF0(cmd, sense);
    case 0x35:
        return func_00002E74(cmd, sense);
    case 0x37:
        return func_0000318C(cmd, sense);
    default:
        sense[1] = 5;
        sense[2] = 0x24;
        ret = -1;
        sense[3] = 0;
        break;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000968);
#endif

#if FW_VERSION < 201
s32 func_00000A78(void *arg0, u8 *sense)
{
    UsbstormgrState *s = (UsbstormgrState *)&D_00004B00;
    u8 *buf = *(u8 **)&s->unk3C[8];
    u8 id[0x10];
    s32 ret;

    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xFE0);
    if (ret < 0)
        goto out;
    if (s->ms < 0)
        goto err;
    ret = sceMgrMSGetMediaID(s->ms, id);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto out;
    }
    if (!(s->flags & 2)) {
err:
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x6F;
        sense[3] = 0;
        goto out;
    }
    if (*(s32 *)&s->unk50[0] != 0 || s->keyreg < 0) {
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x6F;
        sense[3] = 2;
        goto out;
    }
    ret = func_00000468(sense);
    if (ret < 0)
        goto out;
    __builtin_memcpy(buf, (u8 *)s->page + 0x20, 0xFE0);
    ret = func_000004E0((s32)buf, 0xFE0);
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000A78);
#endif

#if FW_VERSION < 201
typedef struct { u8 b[4]; } UsSeq4;

s32 func_00000C30(void *arg0, u8 *sense)
{
    UsbstormgrState *s = (UsbstormgrState *)&D_00004B00;
    u8 *buf = *(u8 **)&s->unk3C[8];
    u8 id[0x10];
    UsSeq4 v;
    u32 seq;
    s32 ret;

    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xFE0);
    if (ret < 0)
        goto out;
    if (s->ms >= 0) {
        ret = sceMgrMSGetMediaID(s->ms, id);
        if (ret >= 0)
            goto checks;
        ret = func_00000000(ret, (s32)sense);
    } else {
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x6F;
        sense[3] = 0;
    }
    goto out;
checks:
    if (s->mode & 3) {
        sense[1] = 7;
        sense[2] = 0x27;
        sense[3] = 0;
        return -1;
    }
    if (*(s32 *)&s->unk50[0] != 0 || s->keyreg < 0) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 2;
        return -1;
    }
    if (!(s->flags & 2)) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 0;
        return -1;
    }
    ret = func_00000468(sense);
    if (ret < 0)
        goto out;
    seq = __builtin_allegrex_wsbw(*(u32 *)((u8 *)s->page + 0xFFC));
    ret = func_0000050C((s32)buf, 0xFE0);
    if (ret < 0)
        goto out;
    v = *(UsSeq4 *)(buf + 0xFDC);
    *(u32 *)&v = __builtin_allegrex_wsbw(*(u32 *)&v);
    if (*(u32 *)&v != seq + 1) {
        sense[1] = 5;
        sense[2] = 0x30;
        sense[3] = 5;
        return -1;
    }
    __builtin_memcpy((u8 *)s->page + 0x20, buf, 0xFE0);
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000C30);
#endif

#if FW_VERSION < 201
s32 func_00000E74(void *arg0, u8 *sense)
{
    UsbstormgrState *s = (UsbstormgrState *)&D_00004B00;
    u8 *buf = *(u8 **)&s->unk3C[8];
    s32 ret;

    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        return ret;
    ret = func_000001CC(arg0, (void *)sense, 8);
    if (ret < 0)
        return ret;
    if (s->flags & 1) {
        sense[1] = 5;
        sense[2] = 0x55;
        sense[3] = 0;
        return -1;
    }
    s->flags |= 1;
    buf[0] = 0;
    buf[1] = 6;
    memset(buf + 2, 0, 5);
    buf[7] = (u8)s->unk5C << 6;
    ret = func_000004E0((s32)buf, 8);
    if (ret < 0)
        return ret;
    return func_00000204(sense);
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000E74);
#endif

#if FW_VERSION < 201
s32 func_00000F68(struct Unk_func_0000019C_0 *arg0, struct Unk_func_0000019C_1 *arg1)
{
    UsbstormgrState *s = (UsbstormgrState *)&D_00004B00;
    s32 ret = 0;

    if (func_0000019C(arg0, arg1, s->unk5C) >= 0 && (s->flags & 1))
        ret = func_000002F8(arg1, 1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000F68);
#endif

#if FW_VERSION < 152
void func_00000FD4(void *arg0, void *arg1)
{
    u8 *buf = D_00004B44;
    u8 leaf[16];
    s32 ret;

    if (func_00000170(arg0, arg1, 0xBF) < 0)
        return;
    if (func_000001CC(arg0, arg1, 0xC) < 0)
        return;
    buf[0] = 0;
    buf[1] = 0xA;
    buf[2] = 0;
    buf[3] = 0;
    ret = sceMgrGetLeafID(leaf);
    if (ret < 0) {
        func_00000000(ret, (s32)arg1);
        return;
    }
    *(u16 *)&leaf[8] = 0;
    __builtin_memcpy(buf + 4, &leaf[8], 8);
    func_000004E0((s32)buf, 0xC);
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00000FD4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001088);

INCLUDE_ASM("nonmatchings/usbstormgr", func_000012B4);
#endif

#if FW_VERSION == 100
typedef struct {
    u8 unk0[0x34];
    s32 ms;         /* 0x34 */
    u8 unk38[0xC];
    u8 *buf;        /* 0x44 */
    s32 pool;       /* 0x48 */
    s32 page;       /* 0x4C */
    s32 unk50;      /* 0x50 */
    s32 keyreg;     /* 0x54 */
    u32 flags;      /* 0x58 */
    s32 unk5C;      /* 0x5C */
    u32 unk60;      /* 0x60 */
} UsbstormgrCtx100;

s32 func_0000105C(void *arg0, u8 *sense) {
    u8 *buf = ((UsbstormgrCtx100 *)&D_00004B00)->buf;
    u8 *ekb = buf + 0x420;
    s32 retry = 0;
    s32 ret;

    ret = func_0000019C(arg0, (void *)sense, ((UsbstormgrCtx100 *)&D_00004B00)->unk5C);
    if (ret < 0) {
        goto done;
    }
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0) {
        goto done;
    }
    ret = func_000001CC(arg0, (void *)sense, 0x41C);
    if (ret < 0) {
        goto done;
    }
    ret = func_0000050C((s32)buf, 0x41C);
    if (ret < 0) {
        goto done;
    }
    if (((UsbstormgrCtx100 *)&D_00004B00)->keyreg < 0) {
        ret = sceMgrAllocKeyReg(0);
        if (ret < 0) {
            ret = func_00000000(ret, (s32)sense);
            goto done;
        }
        ((UsbstormgrCtx100 *)&D_00004B00)->keyreg = ret;
    }
    __builtin_memcpy(ekb, buf + 4, 0x418);
    ret = sceMgrDecryptLocalEKB(((UsbstormgrCtx100 *)&D_00004B00)->keyreg, ekb);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto done;
    }
    ((UsbstormgrCtx100 *)&D_00004B00)->unk60 = *(u32 *)(ekb + 8);
    if (((UsbstormgrCtx100 *)&D_00004B00)->keyreg < 0) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 2;
        ret = -1;
        goto done;
    }
    if (((UsbstormgrCtx100 *)&D_00004B00)->unk50 != 0) {
        return 0;
    }
    if (((UsbstormgrCtx100 *)&D_00004B00)->ms < 0) {
        sense[1] = 2;
        sense[2] = 0x30;
        sense[3] = 0;
        return -1;
    }
    while (1) {
        s32 canRetry;
        u32 *p;
        ret = func_00004A1C(((UsbstormgrCtx100 *)&D_00004B00)->ms, ((UsbstormgrCtx100 *)&D_00004B00)->page, ((UsbstormgrCtx100 *)&D_00004B00)->pool, (s32)&D_00004B00, ((UsbstormgrCtx100 *)&D_00004B00)->keyreg, ((UsbstormgrCtx100 *)&D_00004B00)->unk60);
        canRetry = (retry++ < 2);
        if (ret >= 0) {
            ((UsbstormgrCtx100 *)&D_00004B00)->flags |= 2;
            if (ret == 1) {
                ((UsbstormgrCtx100 *)&D_00004B00)->flags |= 4;
            }
            ret = 0;
            goto done;
        }
        if (!canRetry) {
            break;
        }
        ret = func_000003C8((s32)sense);
        p = &((UsbstormgrCtx100 *)&D_00004B00)->unk60;
        if (ret < 0) {
            goto done;
        }
        if (memcmp(p, (void *)((UsbstormgrCtx100 *)&D_00004B00)->pool, 4) != 0) {
            break;
        }
    }
done:
    return ret;
}

s32 func_000012E8(void *arg0, u8 *sense)
{
    UsbstormgrState *s = (UsbstormgrState *)&D_00004B00;
    u8 *buf = *(u8 **)&s->unk3C[8];
    s32 ret;
    s32 n;

    ret = func_0000019C(arg0, (void *)sense, s->unk5C);
    if (ret < 0)
        goto out;
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xE);
    if (ret < 0)
        goto out;
    ret = func_0000050C((s32)buf, 0xE);
    if (ret < 0)
        goto out;
    __builtin_memcpy(&s->unk0[0x8], buf + 6, 8);
    n = buf[4];
    *(s32 *)&s->unk50[0] = n;
    if (n >= 0x10) {
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x21;
        sense[3] = 0;
    }
out:
    return ret;
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_0000109C);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00001304);
#endif

#if FW_VERSION == 100
s32 func_000013FC(s32 a, s32 b, s32 c, s32 d)
{
    s32 ret = sceMgrGenerateICV(a, b, 0, c, D_00004B54);

    if (ret < 0)
        ret = func_00000000(ret, d);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_000013FC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001460);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001420);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001440);
#endif

#if FW_VERSION == 100
typedef struct {
    u8 unk0[0x44];
    u8 *buf;     /* 0x44 */
    u8 *pool;    /* 0x48 */
    u8 *page;    /* 0x4C */
    s32 idx;     /* 0x50 */
    s32 keyreg;  /* 0x54 */
    u32 flags;   /* 0x58 */
    s32 unk5C;   /* 0x5C */
} UsbstormgrCtx1444;

#define S1444 ((UsbstormgrCtx1444 *)&D_00004B00)

s32 func_000018B8(u8 *sense);
s32 func_00001D04(u8 *sense);
extern u64 D_00004B08;

s32 func_00001444(void *arg0, u8 *sense)
{
    u64 rnd;
    u64 mac;
    u8 *buf = S1444->buf;
    s32 ret;

    buf[0] = 0;
    buf[1] = 0x4A;
    buf[2] = 0;
    buf[3] = 0;
    ret = func_0000019C(arg0, (void *)sense, S1444->unk5C);
    if (ret < 0)
        goto out;
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0x4C);
    if (ret < 0)
        goto out;
    if (S1444->idx == 0) {
        if (S1444->keyreg >= 0 && (S1444->flags & 2))
            return func_000018B8(sense);
        return func_00001D04(sense);
    }
    ret = func_000003C8((s32)sense);
    if (ret < 0)
        goto out;
    ret = func_00000468((s32)sense);
    if (ret < 0)
        goto out;
    __builtin_memcpy(buf + 4, S1444->page + 0x10, 0x10);
    ret = sceMgrRandom(&rnd, S1444);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto out;
    }
    __builtin_memcpy(buf + 0x44, &rnd, 8);
    {
        s32 off = S1444->idx * 0x20;
        __builtin_memcpy(buf + 0x14, S1444->pool + off + 4, 4);
        __builtin_memcpy(buf + 0x18, S1444->pool + off + 8, 0x10);
        __builtin_memcpy(buf + 0x28, S1444->pool + off + 0x18, 8);
    }
    memset(buf + 0x30, 0, 0xC);
    if (S1444->keyreg >= 0) {
        u8 *macIn = buf + 0x50;
        *(u64 *)(buf + 0x50) = D_00004B08;
        __builtin_memcpy(buf + 0x58, buf + 4, 0x38);
        ret = func_000013FC((s32)&mac, (s32)macIn, 0x40, (s32)sense);
        if (ret < 0)
            goto out;
        __builtin_memcpy(buf + 0x3C, &mac, 8);
    } else {
        memset(buf + 0x3C, 0, 8);
    }
    ret = func_000004E0((s32)buf, 0x4C);
out:
    return ret;
}
#undef S1444
#elif FW_VERSION < 152
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001444);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 340
s32 func_00001840(void) {
    return -1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_000017DC);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00001B98);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001848);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00001CA8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/usbstormgr", func_000017BC);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00001B78);
#endif

#if FW_VERSION == 100
s32 func_00001868(void)
{
    u32 *p;
    s32 i, j;
    s32 ret;

    p = D_00004B48;
    for (i = 0; i < 16; i++) {
        p++;
        for (j = 0; j < 7; j++, p++) {
            ret = -1;
            if (*p != 0)
                goto end;
        }
    }
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION == 100
typedef struct {
    u8 unk0[0x10];
    u8 unk10[8];    /* 0x10 */
    u8 kc[8];       /* 0x18 */
    u8 kse[8];      /* 0x20 */
    u32 leaf0;      /* 0x28 */
    u32 leaf1;      /* 0x2C */
    u32 unk30;
    s32 ms;         /* 0x34 */
    u8 unk38[0xC];
    u8 *buf;        /* 0x44 */
    u8 *unk48;      /* 0x48 */
    u8 *unk4C;      /* 0x4C */
    s32 unk50;      /* 0x50 */
    s32 keyreg;     /* 0x54 */
    u32 flags;      /* 0x58 */
    s32 unk5C;      /* 0x5C */
    u32 unk60;      /* 0x60 */
    u32 unk64;      /* 0x64 */
} UsbstormgrCtx18B8;

extern u64 D_00004B08;
extern u8 D_00004B10[8];
extern u8 *D_00004B4C;
s32 sceMgrDecryptKicv(s32, void *, s32);

#define S18B8 ((UsbstormgrCtx18B8 *)&D_00004B00)

s32 func_000018B8(u8 *sense) {
    u8 rand16[16];
    u64 icv;
    u64 macBuf;
    s32 keyreg = -1;
    u8 *buf = S18B8->buf;
    s32 ret;

    ret = func_000003C8(sense);
    if (ret < 0)
        goto out;
    ret = func_00000468(sense);
    if (ret < 0)
        goto out;

    if (func_00001868() < 0) {
        s32 kr;
        __builtin_memcpy(buf + 0x14, &S18B8->unk60, 4);
        if (sceMgrRandom(rand16, &D_00004B00) < 0) {
            ret = func_00000000(ret, (s32)sense);
            goto out;
        }
        if (sceMgrRandom(rand16 + 8, &D_00004B00) < 0) {
            ret = func_00000000(ret, (s32)sense);
            goto out;
        }
        __builtin_memcpy(buf + 0x18, rand16, 0x10);
        ret = sceMgrAllocKeyReg(0);
        kr = ret;
        if (ret < 0) {
            ret = func_00000000(ret, (s32)sense);
            goto out;
        }
        keyreg = kr;
        ret = sceMgrDecryptKicv(kr, rand16, S18B8->keyreg);
        if (ret < 0)
            goto err_mgr;
        ret = sceMgrGenerateICV(&icv, S18B8->unk4C + 0x20, 0, 0xFE0, kr);
        if (ret < 0)
            goto err_mgr;
        __builtin_memcpy(buf + 0x28, &icv, 8);
        memset(buf + 0x30, 0, 0xC);
    } else {
        memset(buf + 0x14, 0, 4);
        memset(buf + 0x18, 0, 0x10);
        memset(buf + 0x28, 0, 0x14);
    }

    __builtin_memcpy(buf + 4, D_00004B4C + 0x10, 0x10);
    ret = sceMgrRandom(D_00004B10, D_00004B10 - 0x10);
    if (ret < 0) {
    err_mgr:
        ret = func_00000000(ret, (s32)sense);
        goto free_kr;
    }
    __builtin_memcpy(buf + 0x44, D_00004B10, 8);
    {
        u8 *macIn = buf + 0x50;
        *(u64 *)(buf + 0x50) = D_00004B08;
        __builtin_memcpy(buf + 0x58, buf + 4, 0x38);
        ret = func_000013FC(&macBuf, macIn, 0x40, sense);
    }
    if (ret >= 0) {
        __builtin_memcpy(buf + 0x3C, &macBuf, 8);
        ret = func_000004E0((s32)buf, 0x4C);
    }
free_kr:
    if (keyreg >= 0) {
        ret = sceMgrFreeKeyReg(keyreg);
        ret = (ret < -1) ? -1 : ret;
    }
out:
    return ret;
}
#undef S18B8
#elif FW_VERSION < 152
INCLUDE_ASM("nonmatchings/usbstormgr", func_000018B8);
#endif

#if FW_VERSION == 100
typedef struct { u8 b[4]; } UsB4;
typedef struct { u8 b[8]; } UsB8;

s32 func_00001D04(u8 *sense)
{
    UsbstormgrState *s = (UsbstormgrState *)&D_00004B00;
    u8 *buf = *(u8 **)&s->unk3C[8];
    s32 ret;
    u8 *pool;

    ret = func_000003C8(sense);
    if (ret < 0)
        return ret;
    ret = func_00000468(sense);
    if (ret < 0)
        return ret;
    __builtin_memcpy(buf + 4, (u8 *)s->page + 0x10, 0x10);
    pool = (u8 *)((UsbstormgrState *)&D_00004B00)->pool;
    ret = *(s32 *)&((UsbstormgrState *)&D_00004B00)->unk50[0] * 32;
    *(UsB4 *)(buf + 0x14) = *(UsB4 *)(pool + ret + 4);
    __builtin_memcpy(buf + 0x18, (u8 *)((UsbstormgrState *)&D_00004B00)->pool + ret + 8, 0x10);
    *(UsB8 *)(buf + 0x28) = *(UsB8 *)((u8 *)((UsbstormgrState *)&D_00004B00)->pool + ret + 0x18);
    memset(buf + 0x30, 0, 0xC);
    ret = sceMgrRandom(&((UsbstormgrState *)&D_00004B00)->unk0[0x10], (s32)&D_00004B00);
    if (ret < 0)
        return func_00000000(ret, (s32)sense);
    *(UsB8 *)(buf + 0x44) = *(UsB8 *)&((UsbstormgrState *)&D_00004B00)->unk0[0x10];
    memset(buf + 0x3C, 0, 8);
    return func_000004E0((s32)buf, 0x4C);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001D04);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001F0C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001E68);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002064);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001E48);
#endif

#if FW_VERSION == 100
s32 func_00001F6C(s32 idx, s32 arg1) {
    s32 ret;
    u8 *base;

    ret = func_00000468(arg1);
    if (ret >= 0) {
        ret = func_000003C8(arg1);
        if (ret >= 0) {
            base = (u8 *)&D_00004B00;
            memset(*(u8 **)(base + 0x48) + idx * 0x20, 0, 0x20);
            if (idx == 0)
                **(u32 **)(base + 0x48) = *(u32 *)(*(u8 **)(base + 0x4C) + 0xFFC);
            ret = sceMgrMSInvalidateICV(*(s32 *)(base + 0x34));
            if (ret < 0)
                return func_00000000(ret, arg1);
            ret = sceMgrMSWriteSeqPage(*(s32 *)(base + 0x34), *(void **)(base + 0x4C));
            if (ret < 0)
                return func_00000000(ret, arg1);
            ret = sceMgrMSWritePoolPage(*(s32 *)(base + 0x34), *(void **)(base + 0x48));
            if (ret < 0)
                return func_00000000(ret, arg1);
        }
    }
    return ret;
}
#endif

#if FW_VERSION == 100
typedef struct {
    u8 unk0[8];
    u8 unk8[8];     /* 0x08 */
    u8 unk10[8];    /* 0x10 */
    u8 kc[8];       /* 0x18 */
    u8 kse[8];      /* 0x20 */
    u32 leaf0;      /* 0x28 */
    u32 leaf1;      /* 0x2C */
    u32 unk30;
    s32 ms;         /* 0x34 */
    u32 unk38;      /* 0x38 */
    u8 unk3C[8];
    u8 *buf;        /* 0x44 */
    u8 *unk48;      /* 0x48 */
    u32 unk4C;      /* 0x4C */
    s32 unk50;      /* 0x50 */
    s32 keyreg;     /* 0x54 */
    u32 flags;      /* 0x58 */
    s32 unk5C;      /* 0x5C */
    u32 unk60;      /* 0x60 */
    u32 unk64;      /* 0x64 */
} UsbstormgrCtx2038;

#define S2038 ((UsbstormgrCtx2038 *)&D_00004B00)

s32 func_00002038(void *arg0, u8 *sense) {
    u64 mac1;
    u64 mac2;
    u64 icv;
    u8 *buf = S2038->buf;
    s32 ret;

    ret = func_0000019C(arg0, sense, S2038->unk5C);
    if (ret < 0)
        goto out;
    ret = func_00000170(arg0, sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, sense, 0x3E);
    if (ret < 0)
        goto out;
    if (S2038->unk38 & 3) {
        sense[1] = 7;
        sense[2] = 0x27;
        sense[3] = 0;
        ret = -1;
        goto out;
    }
    ret = func_0000050C((s32)buf, 0x3E);
    if (ret < 0)
        goto out;
    {
        u8 *q;
        s32 idx;
        s32 i;
        __builtin_memcpy(S2038->unk8, buf + 0x36, 8);
        idx = buf[4];
        if (idx >= 0x10) {
            sense[1] = 5;
            sense[2] = 0x21;
            sense[3] = 2;
            ret = -1;
            goto out;
        }
        q = buf + 6;
        for (i = 0; i < 0x38; i++, q++) {
            if (*q != 0)
                goto non_zero;
        }
        ret = func_00001F6C(idx, (s32)sense);
        goto out;
    non_zero:
        if (S2038->keyreg < 0 || __builtin_expect(S2038->unk50 != idx, 0)) {
            sense[1] = 5;
            sense[2] = 0x6F;
            sense[3] = 2;
            ret = -1;
            goto out;
        }
    }
    {
        u8 *macIn = buf + 0x40;
        *(u64 *)macIn = *(u64 *)D_00004B10;
        __builtin_memcpy(buf + 0x48, buf + 6, 0x28);
        ret = func_000013FC(&mac1, macIn, 0x30, sense);
    }
    if (ret < 0)
        goto out;
    if (memcmp(&mac1, buf + 0x2E, 8) != 0) {
        sense[1] = 5;
        sense[2] = 0x30;
        sense[3] = 5;
        ret = -1;
        goto out;
    }
    ret = sceMgrMSInvalidateICV(S2038->ms);
    if (ret < 0)
        goto err_mgr;
    if (S2038->unk50 == 0) {
        __builtin_memcpy(S2038->unk48 + 8, buf + 0xA, 0x10);
        ret = func_00004220(&mac2, (void *)S2038->unk4C, S2038->unk48, &D_00004B00, S2038->keyreg, 0);
        if (ret < 0)
            goto out;
        if (memcmp(&mac2, buf + 0x1A, 8) != 0) {
            sense[1] = 5;
            sense[2] = 0x30;
            sense[3] = 5;
            ret = -1;
            goto out;
        }
        ret = func_000040A0(S2038->ms, &icv, (void *)S2038->unk4C, &D_00004B00, 1);
        if (ret < 0)
            goto out;
        ret = sceMgrMSWriteSeqPage(S2038->ms, (void *)S2038->unk4C);
        if (ret < 0)
            goto err_mgr;
        ret = sceMgrMSWriteICV(S2038->ms, &icv, 1);
    } else {
        ret = func_00000468(sense);
        if (ret < 0)
            goto out;
        {
            u32 *seq = (u32 *)((u8 *)S2038->unk4C + 0xFFC);
            *seq = __builtin_allegrex_wsbw(__builtin_allegrex_wsbw(*seq) + 1);
        }
        ret = sceMgrMSWriteSeqPage(S2038->ms, (void *)S2038->unk4C);
    }
    if (ret < 0)
        goto err_mgr;
    {
        s32 off = S2038->unk50 << 5;
        __builtin_memcpy(S2038->unk48 + off, (u8 *)S2038->unk4C + 0xFFC, 4);
        __builtin_memcpy(S2038->unk48 + off + 4, buf + 6, 0x1C);
    }
    ret = sceMgrMSWritePoolPage(S2038->ms, S2038->unk48);
    if (ret < 0) {
    err_mgr:
        ret = func_00000000(ret, (s32)sense);
    }
out:
    return ret;
}
#undef S2038
#elif FW_VERSION < 152
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002038);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00001450);

s32 func_000017C4(void) {
    return -1;
}

INCLUDE_ASM("nonmatchings/usbstormgr", func_000017CC);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00001B88);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00001D30);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00001E58);
#endif

#if FW_VERSION < 152
s32 func_00002370(void *arg0, u8 *sense)
{
    UsbstormgrState *s = (UsbstormgrState *)&D_00004B00;
    u8 *buf = *(u8 **)&s->unk3C[8];
    s32 ret;

    ret = func_0000019C(arg0, (void *)sense, s->unk5C);
    if (ret < 0)
        goto out;
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xC);
    if (ret < 0)
        goto out;
    if (s->keyreg < 0) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 2;
        ret = -1;
        goto out;
    }
    ret = func_0000050C((s32)buf, 0xC);
    if (ret < 0)
        goto out;
    __builtin_memcpy(&s->unk0[0x18], buf + 4, 8);
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002370);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002700);
#endif

#if FW_VERSION == 100
s32 func_00002644(void *arg0, u8 *sense)
{
    UsbstormgrState *s = (UsbstormgrState *)&D_00004B00;
    u8 *buf = *(u8 **)&s->unk3C[8];
    s32 ret;
    s32 keyreg;
    s32 kr;
    u8 enc[16];

    ret = func_0000019C(arg0, (void *)sense, s->unk5C);
    if (ret < 0)
        goto out;
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xC);
    if (ret < 0)
        goto out;
    if (s->keyreg < 0) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 2;
        ret = -1;
        goto out;
    }
    if (*(u32 *)((u8 *)s + 0x64) != 0xA326) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 1;
        ret = -1;
        goto out;
    }
    if (s->ms < 0) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 0;
        ret = -1;
        goto out;
    }
    ret = sceMgrAllocKeyReg(1);
    kr = ret;
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto out;
    }
    keyreg = kr;
    ret = sceMgrDecryptKc(kr, &s->unk0[0x18], s->keyreg);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto free_kr;
    }
    ret = sceMgrEncryptKcWithKse(enc, kr);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto free_kr;
    }
    ret = sceMgr_driver_3EE1140B(s->ms, &s->unk0[0x20], enc);
    if (ret < 0) {
        ret = func_00000000(ret, (s32)sense);
        goto free_kr;
    }
    buf[0] = 0;
    buf[1] = 0xA;
    buf[2] = 0;
    buf[3] = 0;
    __builtin_memcpy(buf + 4, &s->unk0[0x20], 8);
    ret = func_000004E0((s32)buf, 0xC);
free_kr:
    if (keyreg >= 0) {
        ret = sceMgrFreeKeyReg(keyreg);
        ret = (ret < -1) ? -1 : ret;
    }
out:
    return ret;
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002464);
#endif

#if FW_VERSION < 201
s32 func_00002638(void *arg0, u8 *sense)
{
    UsbstormgrState *s = (UsbstormgrState *)&D_00004B00;
    u8 *buf = *(u8 **)&s->unk3C[8];
    s32 ret;

    ret = func_0000019C(arg0, (void *)sense, s->unk5C);
    if (ret < 0)
        goto out;
    ret = func_00000170(arg0, (void *)sense, 0xBF);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xC);
    if (ret < 0)
        goto out;
    if (s->keyreg < 0) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 2;
        ret = -1;
        goto out;
    }
    ret = func_0000050C((s32)buf, 0xC);
    if (ret < 0)
        goto out;
    __builtin_memcpy(&s->unk0[0x20], buf + 4, 8);
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002638);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002A08);
#endif

#if FW_VERSION == 100
typedef struct {
    u8 unk0[0x18];
    u8 kc[8];       /* 0x18 */
    u8 kse[8];      /* 0x20 */
    u32 leaf0;      /* 0x28 */
    u32 leaf1;      /* 0x2C */
    u32 unk30;
    s32 ms;         /* 0x34 */
    u8 unk38[0xC];
    u8 *buf;        /* 0x44 */
    u8 unk48[0xC];
    s32 keyreg;     /* 0x54 */
    u32 flags;      /* 0x58 */
    s32 unk5C;      /* 0x5C */
    u32 unk60;      /* 0x60 */
    u32 unk64;      /* 0x64 */
} UsbstormgrCtx2948;

s32 sceMgrAllocKeyReg(s32);
s32 sceMgrFreeKeyReg(s32);
s32 sceMgr_driver_016A843B(s32, void *, void *);
s32 sceMgrDecryptKcWithKse(s32, void *);
s32 sceMgrEncryptKc(void *, s32, s32);

s32 func_00002948(void *arg0, u8 *sense) {
    u64 tmp;
    UsbstormgrCtx2948 *st = (UsbstormgrCtx2948 *)&D_00004B00;
    u8 *buf = st->buf;
    s32 ret;

    ret = func_0000019C(arg0, sense, st->unk5C);
    if (ret >= 0) {
        ret = func_00000170(arg0, sense, 0xBF);
        if (ret >= 0) {
            ret = func_000001CC(arg0, sense, 0xC);
            if (ret >= 0) {
                if (st->keyreg < 0) {
                    ret = -1;
                    sense[1] = 5;
                    sense[2] = 0x6F;
                    sense[3] = 2;
                } else if (st->unk64 != 0xA328) {
                    ret = -1;
                    sense[1] = 5;
                    sense[2] = 0x6F;
                    sense[3] = 1;
                } else if (st->ms < 0) {
                    ret = -1;
                } else {
                    s32 kr;
                    s32 keyreg;
                    ret = sceMgrAllocKeyReg(1);
                    kr = ret;
                    keyreg = -1;
                    if (ret < 0) {
                        ret = func_00000000(ret, (s32)sense);
                    } else {
                        keyreg = kr;
                        ret = sceMgr_driver_016A843B(st->ms, &tmp, st->kse);
                        if (ret < 0 || (ret = sceMgrDecryptKcWithKse(kr, &tmp)) < 0 || (ret = sceMgrEncryptKc(st->kc, kr, st->keyreg)) < 0) {
                            ret = func_00000000(ret, (s32)sense);
                        } else {
                            buf[1] = 0xA;
                            buf[0] = 0;
                            buf[2] = 0;
                            buf[3] = 0;
                            __builtin_memcpy(buf + 4, st->kc, 8);
                            ret = func_000004E0((s32)buf, 0xC);
                        }
                    }
                    if (keyreg >= 0) {
                        ret = sceMgrFreeKeyReg(keyreg);
                        if (ret < 0) {
                            ret = func_00000000(ret, (s32)sense);
                        }
                    }
                }
            }
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_0000272C);
#endif

#if FW_VERSION < 201
s32 func_000028E8(void *arg0, u8 *sense)
{
    UsbstormgrState *s = (UsbstormgrState *)&D_00004B00;
    u8 *buf = *(u8 **)&s->unk3C[8];
    s32 ret;

    ret = func_00000170(arg0, (void *)sense, 0xBE);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xC);
    if (ret < 0)
        goto out;
    ret = func_0000050C((s32)buf, 0xC);
    if (ret < 0)
        goto out;
    ret = func_00000204(sense);
    if (ret < 0)
        goto out;
    if (!(s->mode & 4)) {
        sense[1] = 2;
        sense[2] = 0x30;
        sense[3] = 0;
        return -1;
    }
    __builtin_memcpy(&s->unk0[0x28], buf + 4, 8);
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_000028E8);
#endif

#if FW_VERSION == 100
extern u64 D_00004B28;
s32 sceMgrMSSetLeafID(s32 ms, void *leaf);
s32 sceMgrMSGetLocalEKB(s32 ms, void *buf, s32 size);

s32 func_000029D8(void *arg0, u8 *sense) {
    u32 leaf[4];
    UsbstormgrCtx2948 *st = (UsbstormgrCtx2948 *)&D_00004B00;
    u8 *buf = st->buf;
    u8 *ekb = buf + 0x420;
    s32 ret;

    ret = func_00000170(arg0, (void *)sense, 0xBE);
    if (ret >= 0) {
        ret = func_000001CC(arg0, (void *)sense, 0x41C);
        if (ret >= 0) {
            if (st->ms < 0 || (st->leaf0 | st->leaf1) == 0) {
                sense[1] = 5;
                sense[2] = 0x6F;
                sense[3] = 0;
                return -1;
            }
            leaf[0] = 0;
            leaf[1] = 0;
            *(u64 *)&leaf[2] = D_00004B28;
            ret = sceMgrMSSetLeafID(st->ms, leaf);
            if (ret < 0) {
                ret = func_00000000(ret, (s32)sense);
            } else {
                ret = sceMgrMSGetLocalEKB(st->ms, ekb, 0x418);
                if (ret < 0) {
                    if (ret == (s32)0x80504000 || ret == (s32)0x80504001) {
                        sense[1] = 5;
                        sense[2] = 0x6F;
                        sense[3] = 0;
                        ret = -1;
                    } else {
                        ret = func_00000000(ret, (s32)sense);
                    }
                } else {
                    buf[0] = 4;
                    buf[1] = 0x1A;
                    buf[2] = 0;
                    buf[3] = 0;
                    __builtin_memcpy(buf + 4, ekb, 0x418);
                    ret = func_000004E0((s32)buf, 0x41C);
                }
            }
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_000029D8);
#endif

#if FW_VERSION == 100
s32 func_00002BF0(void *arg0, u8 *sense)
{
    UsbstormgrState *s = (UsbstormgrState *)&D_00004B00;
    u8 *buf = *(u8 **)&s->unk3C[8];
    u8 rd[8];
    s32 ret;

    ret = func_00000170(arg0, (void *)sense, 0xBE);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xC);
    if (ret < 0)
        goto out;
    if (s->ms < 0) {
        sense[1] = 5;
        sense[2] = 0x6F;
        sense[3] = 0;
        return -1;
    }
    ret = func_0000050C((s32)buf, 0xC);
    if (ret < 0)
        goto out;
    __builtin_memcpy(rd, buf + 4, 8);
    ret = sceMgrMSSetRd(s->ms, rd);
    if (ret < 0)
        ret = func_00000000(ret, (s32)sense);
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002BF0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002CF8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002FE8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002CD8);
#endif

#if FW_VERSION == 100
s32 func_00002F1C(void *arg0, u8 *sense) {
    u8 mediaId[16];
    u64 buf1;
    u64 buf2;
    u8 *base = (u8 *)&D_00004B00;
    u8 *buf = *(u8 **)(base + 0x44);
    s32 ret;

    ret = func_00000170(arg0, (void *)sense, 0xBE);
    if (ret >= 0) {
        ret = func_000001CC(arg0, (void *)sense, 0x24);
        if (ret >= 0) {
            if (*(s32 *)(base + 0x34) < 0) {
                sense[1] = 5;
                sense[2] = 0x6F;
                sense[3] = 0;
                return -1;
            }
            ret = sceMgr_driver_D1023CC2(*(s32 *)(base + 0x34), &buf1, &buf2);
            if (ret < 0) {
                if (ret == (s32)0x80504000 || ret == (s32)0x80504001) {
                    sense[1] = 5;
                    sense[2] = 0x6F;
                    sense[3] = 0;
                    ret = -1;
                } else {
                    ret = func_00000000(ret, (s32)sense);
                }
            } else {
                ret = sceMgrMSGetMediaID(*(s32 *)(base + 0x34), mediaId);
                if (ret < 0) {
                    ret = func_00000000(ret, (s32)sense);
                } else {
                    buf[1] = 0x22;
                    buf[0] = 0;
                    buf[2] = 0;
                    buf[3] = 0;
                    __builtin_memcpy(buf + 4, mediaId, 16);
                    __builtin_memcpy(buf + 0x14, &buf1, 8);
                    __builtin_memcpy(buf + 0x1C, &buf2, 8);
                    ret = func_000004E0((s32)buf, 0x24);
                }
            }
        }
    }
    return ret;
}
#elif FW_VERSION < 152
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002F1C);
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002CE8);
#endif

#if FW_VERSION == 100
typedef struct { u8 b[8]; } UsMac8;

s32 func_00002E74(void *arg0, u8 *sense)
{
    UsbstormgrState *s = (UsbstormgrState *)&D_00004B00;
    u8 *buf = *(u8 **)&s->unk3C[8];
    UsMac8 mac;
    s32 ret;

    ret = func_00000170(arg0, (void *)sense, 0xBE);
    if (ret < 0)
        goto out;
    ret = func_000001CC(arg0, (void *)sense, 0xC);
    if (ret < 0)
        goto out;
    if (s->ms < 0)
        goto err;
    if (!(s->mode & 4)) {
        sense[1] = 2;
        ret = -1;
        sense[2] = 0x30;
        sense[3] = 0;
        goto out;
    }
    ret = func_0000050C((s32)buf, 0xC);
    if (ret < 0)
        goto out;
    mac = *(UsMac8 *)(buf + 4);
    ret = sceMgrMSSetMAC2d(s->ms, &mac);
    if (ret >= 0)
        goto out;
    if (ret == (s32)0x80504000 || ret == (s32)0x80504001) {
err:
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x6F;
        sense[3] = 0;
        goto out;
    }
    ret = func_00000000(ret, (s32)sense);
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002E74);
#endif

#if FW_VERSION < 201
s32 func_00002FA0(u8 *arg0, u8 *sense)
{
    UsbstormgrState *s = (UsbstormgrState *)&D_00004B00;
    u8 *buf = *(u8 **)&s->unk3C[8];
    u32 n;
    s32 ret;

    ret = func_00000170((void *)arg0, (void *)sense, 0xBE);
    if (ret < 0)
        goto out;
    ret = func_000001CC((void *)arg0, (void *)sense, 0x404);
    if (ret < 0)
        goto out;
    if (s->ms < 0) {
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x6F;
        sense[3] = 0;
        goto out;
    }
    n = (arg0[2] << 24) | (arg0[3] << 16) | (arg0[4] << 8) | arg0[5];
    if (n >= 0x20) {
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x24;
        sense[3] = 0;
        goto out;
    }
    ret = sceMgrMSReadIBD(s->ms, n, s->page, 0x400);
    if (ret < 0) {
        if (ret == (s32)0x80504000 || ret == (s32)0x80504001) {
            sense[1] = 3;
            ret = -1;
            sense[2] = 0x11;
            sense[3] = 0;
        } else
            ret = func_00000000(ret, (s32)sense);
        goto out;
    }
    buf[0] = 4;
    buf[1] = 2;
    buf[2] = 0;
    buf[3] = 0;
    __builtin_memcpy(buf + 4, (void *)s->page, 0x400);
    ret = func_000004E0((s32)buf, 0x404);
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_00002FA0);
#endif

#if FW_VERSION == 100
s32 func_0000318C(u8 *arg0, u8 *sense)
{
    UsbstormgrState *s = (UsbstormgrState *)&D_00004B00;
    u8 *buf = *(u8 **)&s->unk3C[8];
    u32 n;
    s32 ret;

    ret = func_00000170((void *)arg0, (void *)sense, 0xBE);
    if (ret < 0)
        goto out;
    ret = func_000001CC((void *)arg0, (void *)sense, 0x404);
    if (ret < 0)
        goto out;
    if (s->ms < 0) {
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x6F;
        sense[3] = 0;
        goto out;
    }
    if (s->mode & 3) {
        sense[1] = 7;
        ret = -1;
        sense[2] = 0x27;
        sense[3] = 0;
        goto out;
    }
    n = (arg0[2] << 24) | (arg0[3] << 16) | (arg0[4] << 8) | arg0[5];
    if (n >= 0x20) {
        sense[1] = 5;
        ret = -1;
        sense[2] = 0x24;
        sense[3] = 0;
        goto out;
    }
    ret = func_0000050C((s32)buf, 0x404);
    if (ret < 0)
        goto out;
    __builtin_memcpy((void *)s->page, buf + 4, 0x400);
    ret = sceMgrMSWriteIBD(((UsbstormgrState *)&D_00004B00)->ms, n, ((UsbstormgrState *)&D_00004B00)->page, 0x400);
    if (ret < 0) {
        if (ret == (s32)0x80504000 || ret == (s32)0x80504001) {
            sense[1] = 3;
            ret = -1;
            sense[2] = 0xC;
            sense[3] = 0;
        } else
            ret = func_00000000(ret, (s32)sense);
    }
out:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstormgr", func_0000318C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_000033A8);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00003604);

INCLUDE_ASM("nonmatchings/usbstormgr", func_0000363C);

INCLUDE_ASM("nonmatchings/usbstormgr", func_000036A4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 340
void func_00003610(void) {
    M2C_VFIELD(&D_00005170, s32, 0x74) = -1;
    M2C_VFIELD(&D_00005170, s32, 0x50) = 0;
    M2C_VFIELD(&D_00005170, s32, 0x68) = -1;
    M2C_VFIELD(&D_00005170, s32, 0x64) = -1;
    M2C_VFIELD(&D_00005170, s32, 0x48) = -1;
    M2C_VFIELD(&D_00005170, s32, 0x4C) = -1;
    M2C_VFIELD(&D_00005170, s32, 0x70) = 0;
}
#endif

#if FW_VERSION == 250
void func_00003610(void) {
    M2C_VFIELD(&D_000051A0_v250, s32, 0x74) = -1;
    M2C_VFIELD(&D_000051A0_v250, s32, 0x50) = 0;
    M2C_VFIELD(&D_000051A0_v250, s32, 0x68) = -1;
    M2C_VFIELD(&D_000051A0_v250, s32, 0x64) = -1;
    M2C_VFIELD(&D_000051A0_v250, s32, 0x48) = -1;
    M2C_VFIELD(&D_000051A0_v250, s32, 0x4C) = -1;
    M2C_VFIELD(&D_000051A0_v250, s32, 0x70) = 0;
}
#endif

#if FW_VERSION < 250
void func_00003610(void) {
    M2C_VFIELD(&D_00004B00, s32, 0x60) = -1;
    M2C_VFIELD(&D_00004B00, s32, 0x3C) = 0;
    M2C_VFIELD(&D_00004B00, s32, 0x54) = -1;
    M2C_VFIELD(&D_00004B00, s32, 0x50) = -1;
    M2C_VFIELD(&D_00004B00, s32, 0x34) = -1;
    M2C_VFIELD(&D_00004B00, s32, 0x38) = -1;
    M2C_VFIELD(&D_00004B00, s32, 0x5C) = 0;
}
#endif

#if FW_VERSION >= 340
INCLUDE_ASM("nonmatchings/usbstormgr", func_00003398);

INCLUDE_ASM("nonmatchings/usbstormgr", func_000035F4);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00003628);

INCLUDE_ASM("nonmatchings/usbstormgr", func_0000368C);

void func_00003B58(void) {
    D_00005150.unk74 = -1;
    D_00005150.unk50 = 0;
    D_00005150.unk68 = -1;
    D_00005150.unk64 = -1;
    D_00005150.unk48 = -1;
    D_00005150.unk4C = -1;
    D_00005150.unk70 = 0;
}
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/usbstormgr", func_00003B84);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00003C78(void)
{
    u8 buf[16];

    func_000002F8(buf, 1);
    sceMgrMSEnd();
    sceMgrEnd();
    sceKernelDeleteFpl(D_000051A4);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00003C78);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 module_start(void)
{
    memset(&D_00004B00, 0, 0x68);
    if (sceUsbstor_internal_489E6BF1(D_00005130) < 0)
        return 1;
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", module_start);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 module_stop(void)
{
    if (sceUsbstor_internal_2CAFEFF1(D_00005130) < 0)
        return 1;
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", module_stop);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/usbstormgr", func_00003D14);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00003D88);

INCLUDE_ASM("nonmatchings/usbstormgr", func_000040A0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00004220(s32 a0, u8 *a1, u8 *buf, s32 len, s32 kicv, s32 rnd)
{
    s32 kr;
    s32 ret;
    s32 r;

    kr = sceMgrAllocKeyReg(0);
    if (kr < 0) {
        ret = kr;
        goto out;
    }
    if (rnd) {
        ret = sceMgrRandom(buf + 8, len);
        if (ret < 0)
            goto out;
        ret = sceMgrRandom(buf + 0x10, len);
        if (ret < 0)
            goto out;
    }
    ret = sceMgrDecryptKicv(kr, buf + 8, kicv);
    if (ret < 0)
        goto out;
    ret = sceMgrGenerateICV(a0, (s32)(a1 + 0x20), 0, 0xFE0, kr);
    if (ret > 0)
        ret = 0;
out:
    if (kr >= 0) {
        r = sceMgrFreeKeyReg(kr);
        if (r < 0) {
            if (ret >= 0)
                ret = r;
        }
    }
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstormgr", func_00004220);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/usbstormgr", func_00004338);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00004554);

INCLUDE_ASM("nonmatchings/usbstormgr", func_000047EC);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00004984);

INCLUDE_ASM("nonmatchings/usbstormgr", func_00004A1C);
#endif
