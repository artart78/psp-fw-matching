/*
 * Source: psp-fws/src/sircs/sircs.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "sircs_decls.h"

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/sircs", func_00000000);
#endif

#if FW_VERSION == 100
s32 sceSircsSend(u8 *data, s32 count) {
    u32 buf[44];
    u32 outBits;
    volatile u32 *hw;
    s32 intr;
    s32 i = 0;
    u32 oldK1 = shiftK1Noreorder();

    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && (s32)((u32)data | ((u32)data + 4)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    intr = sceKernelCpuSuspendIntr();
    if (func_00001394() != 0) {
        sceKernelCpuResumeIntr(intr);
        setK1(oldK1);
        return -1;
    }
    D_00002148.unk18 = 1;
    sceKernelCpuResumeIntr(intr);
    if (data[0] != 12 && data[0] != 15 && data[0] != 20) {
        D_00002148.unk18 = 0;
        setK1(oldK1);
        return -1;
    }
    if (sceKernelWaitSema(D_00002148.sema, 1, NULL) != 0) {
        D_00002148.unk18 = 0;
        setK1(oldK1);
        return -1;
    }
    hw = (volatile u32 *)0xBE340000;
    func_000004D8();
    sceSysregSircsClkEnable();
    sceSysregSircsIoEnable();
    sceGpioPortClear(4);
    func_00000BA4(data, buf);
    *(volatile u32 *)0xBE340000 = 0xA0;
    hw[1] = 0x14;
    hw[3] = 7;
    sceKernelEnableIntr(0xE);
    for (; i < count; i++) {
        u32 t;
        D_00002148.unk4 = data[0] * 2 + 2;
        D_00002148.unkC = buf;
        D_00002148.unk8 = 0;
        sceKernelClearEventFlag(D_00002148.evf, -1);
        while (!(*(volatile u32 *)0xBE340010 & 0x20)) {
            hw[5] = *(volatile u32 *)D_00002148.unkC++;
            (*(volatile s32 *)&D_00002148.unk8)++;
        }
        t = sceKernelGetSystemTimeLow();
        *(volatile u32 *)0xBE340000 |= 0x1200;
        sceKernelWaitEventFlag(D_00002148.evf, 1, 0x11, &outBits, NULL);
        func_00000294(t);
    }
    sceKernelDisableIntr(0xE);
    sceGpioPortSet(4);
    sceSysregSircsClkDisable();
    sceSysregSircsIoDisable();
    D_00002148.unk18 = 0;
    func_00000518();
    sceKernelSignalSema(D_00002148.sema, 1);
    setK1(oldK1);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sircs", sceSircsSend);
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/sircs", sceSircsReceive);
#else
s32 func_00000294(u32 start) {
    SceKernelSysClock clock;
    s32 sec;
    s32 usec;

    clock.low = sceKernelGetSystemTimeLow() - start;
    clock.hi = 0;
    sceKernelSysClock2USec(&clock, &sec, &usec);
    sceKernelDelayThread(45000 - usec);
    return 0;
}

#if FW_VERSION == 100
s32 func_000002E8(void) {
    volatile u32 *regs = (volatile u32 *)0xBE340000;

    if ((u32)((volatile SceSircsCtx *)&D_00002148)->unk8 < (u32)((volatile SceSircsCtx *)&D_00002148)->unk4) {
        while ((*(volatile u32 *)0xBE340010 & 0x20) == 0 &&
               (u32)((volatile SceSircsCtx *)&D_00002148)->unk8 < (u32)((volatile SceSircsCtx *)&D_00002148)->unk4) {
            u32 *p = D_00002148.unkC;
            u32 val = *p;
            D_00002148.unkC = p + 1;
            regs[5] = val;
            ((volatile SceSircsCtx *)&D_00002148)->unk8++;
        }
        if ((u32)((volatile SceSircsCtx *)&D_00002148)->unk8 >= (u32)((volatile SceSircsCtx *)&D_00002148)->unk4) {
            *(volatile u32 *)0xBE340000 |= 0x800;
        }
    } else {
        *(volatile u32 *)0xBE340000 &= ~0x1A00;
        sceKernelSetEventFlag(D_00002148.evf, 1);
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_000002E8);
#endif
#endif

#if FW_VERSION >= 282
void func_00000894(void) {
    if (D_00002770.unk0 == 0) {
        sceKernelPowerLock(0);
        D_00002770.unk0 = 1;
    }
}

void func_000008D4(void) {
    if (D_00002770.unk0 != 0) {
        sceKernelPowerUnlock(0);
        D_00002770.unk0 = 0;
    }
}

s32 func_00000910(void) {
    return D_00002794;
}

INCLUDE_ASM("nonmatchings/sircs", module_start);

s32 func_000009F4(void) {
    sceKernelReleaseIntrHandler(0xE);
    sceKernelDeleteSema(D_00002770.unk1C);
    sceKernelDeleteEventFlag(D_00002770.unk20);
    func_00001AB0();
    func_000008D4();
    return 0;
}

s32 module_reboot_before(void) {
    sceGpioPortSet(4);
    sceSysregSircsClkDisable();
    sceSysregSircsIoDisable();
    return 0;
}

INCLUDE_ASM("nonmatchings/sircs", sceSircsInit);

s32 sceSircsEnd(void) {
    sceKernelReleaseIntrHandler(0xE);
    sceKernelDeleteSema(D_00002770.unk1C);
    sceKernelDeleteEventFlag(D_00002770.unk20);
    func_00001AB0();
    func_000008D4();
    return 0;
}
#endif

#if FW_VERSION != 271
s32 func_00000BA4(u8 *cmd, u32 *out) {
    s32 t = 3000;
    s32 bit;
    u8 lo = cmd[1];
    u16 hi = *(u16 *)(cmd + 2);

    *out++ = 0x10060;
    *out++ = 0x18;
    for (bit = 1; bit < 0x80; bit <<= 1) {
        if (lo & bit) {
            t += 1200;
            *out++ = 0x10030;
        } else {
            t += 600;
            *out++ = 0x10018;
        }
        *out++ = 0x18;
        t += 600;
    }
    for (bit = 1; bit < (1 << (cmd[0] - 7)); bit <<= 1) {
        if (hi & bit) {
            t += 1200;
            *out++ = 0x10030;
        } else {
            t += 600;
            *out++ = 0x10018;
        }
        *out++ = 0x18;
        t += 600;
    }
    return t;
}
#endif

#if FW_VERSION < 282
void func_000004D8(void) {
    if (D_00002148.powerLocked == 0) {
        sceKernelPowerLock(0);
        D_00002148.powerLocked = 1;
    }
}

void func_00000518(void) {
    if (D_00002148.powerLocked != 0) {
        sceKernelPowerUnlock(0);
        D_00002148.powerLocked = 0;
    }
}

s32 func_00000554(void) {
    return D_00002160;
}
#endif

#if FW_VERSION < 250
s32 module_start(void) {
    D_00002148.powerLocked = 0;
    D_00002148.unk4 = 0;
    D_00002148.unk8 = 0;
    D_00002148.unkC = 0;
    D_00002148.sema = 0;
    D_00002148.evf = 0;
    D_00002148.unk18 = 0;
    if (sceKernelRegisterIntrHandler(0xE, 1, func_000002E8, NULL, NULL) == 0) {
        D_00002148.sema = sceKernelCreateSema(D_0000263C, 1, 1, 1, NULL);
        D_00002148.evf = sceKernelCreateEventFlag(D_0000263C, 1, 0, NULL);
        D_00002148.unk18 = 0;
        D_00002148.powerLocked = 0;
        func_000013A0();
    }
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sircs", module_start);
#endif

#if FW_VERSION < 250
s32 func_00000628(void) {
    sceKernelReleaseIntrHandler(0xE);
    sceKernelDeleteSema(M2C_VFIELD(&D_00002148, s32, 0x10));
    sceKernelDeleteEventFlag(M2C_VFIELD(&D_00002148, s32, 0x14));
    func_00001AB0();
    func_00000518();
    return 0;
}
#endif

#if FW_VERSION == 271
s32 func_00000634(void) {
    sceKernelReleaseIntrHandler(0xE);
    sceKernelDeleteSema(M2C_VFIELD(&D_00002148, s32, 0x1C));
    sceKernelDeleteEventFlag(M2C_VFIELD(&D_00002148, s32, 0x20));
    func_00001AB0();
    func_00000518();
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 func_00000634(void) {
    sceKernelReleaseIntrHandler(0xE);
    sceKernelDeleteSema(M2C_VFIELD(&D_00002148, s32, 0x10));
    sceKernelDeleteEventFlag(M2C_VFIELD(&D_00002148, s32, 0x14));
    func_00001AB0();
    func_00000518();
    return 0;
}
#endif

#if FW_VERSION < 282
s32 module_reboot_before(void) {
    sceGpioPortSet(4);
    sceSysregSircsClkDisable();
    sceSysregSircsIoDisable();
    return 0;
}
#endif

#if FW_VERSION < 250
s32 sceSircsInit(void) {
    D_00002148.powerLocked = 0;
    D_00002148.unk4 = 0;
    D_00002148.unk8 = 0;
    D_00002148.unkC = 0;
    D_00002148.sema = 0;
    D_00002148.evf = 0;
    D_00002148.unk18 = 0;
    if (sceKernelRegisterIntrHandler(0xE, 1, func_000002E8, NULL, NULL) != 0)
        return -1;
    D_00002148.sema = sceKernelCreateSema(D_0000263C, 1, 1, 1, NULL);
    D_00002148.evf = sceKernelCreateEventFlag(D_0000263C, 1, 0, NULL);
    D_00002148.unk18 = 0;
    D_00002148.powerLocked = 0;
    func_000013A0();
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sircs", sceSircsInit);
#endif

#if FW_VERSION == 271
s32 sceSircsEnd(void) {
    sceKernelReleaseIntrHandler(0xE);
    sceKernelDeleteSema(M2C_VFIELD(&D_00002148, s32, 0x1C));
    sceKernelDeleteEventFlag(M2C_VFIELD(&D_00002148, s32, 0x20));
    func_00001AB0();
    func_00000518();
    return 0;
}
#endif

#if FW_VERSION < 271
s32 sceSircsEnd(void) {
    sceKernelReleaseIntrHandler(0xE);
    sceKernelDeleteSema(M2C_VFIELD(&D_00002148, s32, 0x10));
    sceKernelDeleteEventFlag(M2C_VFIELD(&D_00002148, s32, 0x14));
    func_00001AB0();
    func_00000518();
    return 0;
}
#endif

#if FW_VERSION == 271
s32 func_00000BA4(u8 *cmd, u32 *out) {
    s32 t = 3000;
    s32 bit;
    u8 lo = cmd[1];
    u16 hi = *(u16 *)(cmd + 2);

    *out++ = 0x10060;
    *out++ = 0x18;
    for (bit = 1; bit < 0x80; bit <<= 1) {
        if (lo & bit) {
            t += 1200;
            *out++ = 0x10030;
        } else {
            t += 600;
            *out++ = 0x10018;
        }
        *out++ = 0x18;
        t += 600;
    }
    for (bit = 1; bit < (1 << (cmd[0] - 7)); bit <<= 1) {
        if (hi & bit) {
            t += 1200;
            *out++ = 0x10030;
        } else {
            t += 600;
            *out++ = 0x10018;
        }
        *out++ = 0x18;
        t += 600;
    }
    return t;
}
#endif

#if FW_VERSION >= 271
INCLUDE_ASM("nonmatchings/sircs", func_00000C98);
#endif

s32 func_00000EC8(SceIoIob *iob, s32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen) {
    s32 ret;

    switch (cmd) {
    case 0x05000004:
    case 0x05000008:
        ret = func_00001428();
        break;
    case 0x05000007:
        ret = func_00001590();
        break;
    case 0x05000009:
        ret = 0;
        break;
    case 0x05001003:
        ret = func_000013F0();
        break;
    case 0x05001006:
        ret = func_000014DC();
        break;
    case 0x05010001:
        if (indata == NULL || inlen != 4)
            return 0x80020324;
        ret = func_000011E4(*(s32 *)indata);
        break;
    case 0x05020002:
        if (outdata == NULL || outlen != 4)
            ret = 0x80020324;
        else
            ret = func_00001390(outdata);
        break;
    case 0x05020005:
        if (outdata == NULL || outlen != 4)
            ret = 0x80020324;
        else
            ret = func_00001528(outdata);
        break;
    default:
        ret = 0x80020325;
        break;
    }
    return ret;
}

#if FW_VERSION == 100
s32 func_00001050(SceIoIob *iob, char *dev, s32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen) {
    s32 ret = 0;

    switch (cmd) {
    case 0x05110001:
        if (D_00002720.inited != 0) {
            ret = 0x802A0007;
            break;
        }
        if (indata == NULL || inlen != 4) {
            ret = 0x80020324;
            break;
        }
        D_00002720.unk10 = *(s32 *)indata;
        break;
    case 0x05120002:
        if (outdata == NULL || outlen != 4) {
            ret = 0x80020324;
            break;
        }
        *(s32 *)outdata = D_00002720.unk10;
        break;
    case 0x05110003:
        if (D_00002720.inited != 0) {
            ret = 0x802A0007;
            break;
        }
        if (indata == NULL || inlen != 4) {
            ret = 0x80020324;
            break;
        }
        D_00002720.unk34 = *(s32 *)indata;
        break;
    case 0x05120004:
        if (outdata == NULL || outlen != 4) {
            ret = 0x80020324;
            break;
        }
        *(s32 *)outdata = D_00002720.unk34;
        break;
    case 0x05110005:
        if (D_00002720.inited != 0) {
            ret = 0x802A0007;
            break;
        }
        if (indata == NULL || inlen != 4) {
            ret = 0x80020324;
            break;
        }
        D_00002720.unk38 = *(s32 *)indata;
        break;
    case 0x05120006:
        if (outdata == NULL || outlen != 4) {
            ret = 0x80020324;
            break;
        }
        *(s32 *)outdata = D_00002720.unk38;
        break;
    default:
        ret = 0x80020325;
        break;
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_00001050);
#endif

#if FW_VERSION == 100
s32 func_000011E4(s32 baud) {
    volatile u32 tmp;
    s32 intr;
    s32 v;

    if (D_00002720.inited == 0) {
        return 0x80020323;
    }
    if (baud != 9600 && baud != 14400 && baud != 19200 && baud != 38400 && baud != 57600 && baud != 115200) {
        return 0x802A0002;
    }
    {
        volatile u32 *hw = (volatile u32 *)0xBE540000;
        intr = sceKernelCpuSuspendIntr();
        tmp = hw[12];
        tmp &= ~1;
        hw[12] = tmp;
        tmp = hw[11];
        hw[9] = 24000000 / (baud * 16);
        if (D_00002720.unk10 == 0) {
            v = 1536000000 / (s32)(D_00002720.unk8[0] * 16);
            hw[10] = v - (v / 64) * 64;
        } else {
            hw[10] = 0;
        }
        hw[11] = tmp;
        hw[8] = 24000000 / (baud * 16);
        tmp = hw[12];
        tmp |= 1;
        hw[12] = tmp;
        D_00002720.unk8[0] = baud;
        D_00002720.unk8[1] = (1000000 / baud) << 7;
        sceKernelCpuResumeIntr(intr);
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_000011E4);
#endif

#if FW_VERSION < 271
s32 func_00001390(s32 *out) {
    s32 intr;

    if (D_00002720.inited == 0)
        return 0x80020323;
    intr = sceKernelCpuSuspendIntr();
    *out = D_00002720.unk24;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_00001390);
#endif

#if FW_VERSION < 282
s32 func_000013F0(void) {
    void *sp0;
    return __builtin_allegrex_min(sceKernelWaitEventFlag(D_00002140, 0x10U, 1, &sp0, NULL), 0);
}
#else
s32 func_000013F0(void) {
    void *sp0;
    return __builtin_allegrex_min(sceKernelWaitEventFlag(D_00002768, 0x10U, 1, &sp0, NULL), 0);
}
#endif

#if FW_VERSION < 271
s32 func_00001428(void) {
    s32 intr;
    volatile u32 *hw;

    if (D_00002720.inited == 0)
        return 0x80020323;
    intr = sceKernelCpuSuspendIntr();
    D_00002720.unk2C = 0;
    D_00002720.unk24 = 0;
    D_00002720.unk28 = 0;
    while (!(*(volatile u32 *)0xBE540018 & 0x10))
        (void)*(volatile u32 *)0xBE540000;
    hw = (volatile u32 *)0xBE540000;
    hw[1] = 0xFFFF;
    sceKernelClearEventFlag(D_00002720.evfId, ~0x10);
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_00001428);
#endif

#if FW_VERSION < 282
s32 func_000014DC(void) {
    void *sp0;
    s32 temp_v0;
    s32 var_s0;

    var_s0 = 0;
    temp_v0 = sceKernelWaitEventFlag(D_00002140, 0x20U, 0x20, &sp0, NULL);
    if (temp_v0 < 0) {
        var_s0 = temp_v0;
    }
    func_00001980();
    return var_s0;
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_000014DC);
#endif

#if FW_VERSION < 271
s32 func_00001528(s32 *out) {
    s32 intr;

    if (D_00002720.inited == 0)
        return 0x80020323;
    intr = sceKernelCpuSuspendIntr();
    *out = D_00002720.unk34 - D_00002720.unk18;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_00001528);
#endif

#if FW_VERSION < 271
s32 func_00001590(void) {
    s32 intr;

    if (D_00002720.inited == 0)
        return 0x80020323;
    intr = sceKernelCpuSuspendIntr();
    D_00002720.unk20 = 0;
    D_00002720.unk18 = 0;
    D_00002720.unk1C = 0;
    while ((*(volatile u32 *)0xBE540018 & 8) != 0)
        ;
    sceKernelClearEventFlag(D_00002720.evfId, ~0x20);
    sceKernelCpuResumeIntr(intr);
    func_00001980();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_00001590);
#endif

#if FW_VERSION == 100
s32 func_00001624(void) {
    volatile u32 *hw = (volatile u32 *)0xBE540000;
    u32 v;

    sceGpioPortClear(4);
    sceSysregUartIoEnable(5);
    sceSysregUartClkEnable(5);
    hw[12] = 0x300;
    hw[9] = 24000000 / (s32)(D_00002720.unk8[0] * 16);
    if (D_00002720.unk10 == 0) {
        v = 1536000000 / (s32)(D_00002720.unk8[0] * 16);
        hw[10] = v - (v / 64) * 64;
    } else
        hw[10] = 0;
    hw[8] = 24000000 / (s32)(D_00002720.unk8[0] * 16);
    hw[11] = 0x70;
    hw[7] = 0x280;
    hw[13] = 0;
    hw[14] = 0x50;
    hw[1] = 0xFFFF;
    if (D_00002720.unk10 == 0)
        hw[12] = 0x303;
    else
        hw[12] = 0x307;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_00001624);
#endif

s32 func_00001718(void) {
    sceSysregUartIoDisable(5);
    sceSysregUartClkEnable(5);
    sceGpioPortSet(4);
    return 0;
}

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/sircs", D_00002484);

INCLUDE_RODATA("nonmatchings/sircs", D_00002488);

INCLUDE_RODATA("nonmatchings/sircs", D_000024A4);

INCLUDE_RODATA("nonmatchings/sircs", D_000024BC);

INCLUDE_RODATA("nonmatchings/sircs", D_000024DC);

INCLUDE_RODATA("nonmatchings/sircs", D_000024F4);

INCLUDE_RODATA("nonmatchings/sircs", D_0000250C);

INCLUDE_RODATA("nonmatchings/sircs", D_00002524);

INCLUDE_RODATA("nonmatchings/sircs", D_00002534);

INCLUDE_RODATA("nonmatchings/sircs", D_00002554);

INCLUDE_RODATA("nonmatchings/sircs", D_00002560);

INCLUDE_RODATA("nonmatchings/sircs", D_00002570);

INCLUDE_RODATA("nonmatchings/sircs", D_00002580);

INCLUDE_RODATA("nonmatchings/sircs", D_000025A0);

INCLUDE_RODATA("nonmatchings/sircs", D_000025BC);

INCLUDE_RODATA("nonmatchings/sircs", D_000025C4);

INCLUDE_RODATA("nonmatchings/sircs", D_0000260C);

INCLUDE_RODATA("nonmatchings/sircs", D_00002618);

INCLUDE_RODATA("nonmatchings/sircs", D_00002620);

INCLUDE_RODATA("nonmatchings/sircs", D_00002628);
#endif

INCLUDE_RODATA("nonmatchings/sircs", D_0000263C);

#if FW_VERSION >= 271
INCLUDE_RODATA("nonmatchings/sircs", D_00002648);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_RODATA("nonmatchings/sircs", D_00001F38);
#endif

INCLUDE_RODATA("nonmatchings/sircs", D_000026A0);

#if FW_VERSION >= 250
INCLUDE_RODATA("nonmatchings/sircs", D_000026A8);
#endif

INCLUDE_RODATA("nonmatchings/sircs", D_000026BC);

#if FW_VERSION < 152
s32 func_00001068(void) {
    s32 ret;

    ret = 0;
    D_00002720.fplId = sceKernelCreateFpl("SceIrdaDriver", 1, 1, D_00002720.unk38, 2, NULL);
    if (D_00002720.fplId < 0)
        goto fail;
    if (sceKernelTryAllocateFpl(D_00002720.fplId, &D_00002720.buf2) < 0)
        goto fail;
    if (sceKernelTryAllocateFpl(D_00002720.fplId, &D_00002720.buf1) < 0)
        goto fail;
    sceKernelRegisterIntrHandler(0x25, 1, func_00002018, &D_00002720, 0);
    sceKernelEnableIntr(0x25);
    D_00002720.evfId = sceKernelCreateEventFlag("SceIrdaDriver", 0x201, 0, 0);
    if (D_00002720.evfId < 0)
        goto fail;
end:
    return ret;
fail:
    ret = 0x802A0006;
    goto end;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
s32 func_00001068(void) {
    D_00002720.fplId = sceKernelCreateFpl("SceIrdaDriver", 1, 1, D_00002720.unk38, 2, NULL);
    if (D_00002720.fplId < 0)
        return 0x802A0006;
    if (sceKernelTryAllocateFpl(D_00002720.fplId, &D_00002720.buf2) < 0)
        return 0x802A0006;
    if (sceKernelTryAllocateFpl(D_00002720.fplId, &D_00002720.buf1) < 0)
        return 0x802A0006;
    sceKernelRegisterIntrHandler(0x25, 1, func_00002018, &D_00002720, 0);
    sceKernelEnableIntr(0x25);
    D_00002720.evfId = sceKernelCreateEventFlag("SceIrdaDriver", 0x201, 0, 0);
    if (D_00002720.evfId < 0)
        return 0x802A0006;
    return 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/sircs", func_00001068);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/sircs", func_00001748);
#endif

#if FW_VERSION < 271
void func_00001830(void) {
    sceKernelDisableIntr(0x25);
    sceKernelReleaseIntrHandler(0x25);
    if (D_00002720.alarmId > 0) {
        sceKernelCancelAlarm(D_00002720.alarmId);
        D_00002720.alarmId = 0;
    }
    if (D_00002720.evfId > 0) {
        sceKernelDeleteEventFlag(D_00002720.evfId);
        D_00002720.evfId = 0;
    }
    if (D_00002720.buf1 != NULL) {
        sceKernelFreeFpl(D_00002720.fplId, D_00002720.buf1);
        D_00002720.buf1 = NULL;
    }
    if (D_00002720.buf2 != NULL) {
        sceKernelFreeFpl(D_00002720.fplId, D_00002720.buf2);
        D_00002720.buf2 = NULL;
    }
    if (D_00002720.fplId > 0) {
        sceKernelDeleteFpl(D_00002720.fplId);
        D_00002720.fplId = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_00001830);
#endif

#if FW_VERSION == 271
s32 func_000011F8(void *arg0) {
    s32 temp_v0;

    if (((SircsCtx *)arg0)->unk4C == 0) {
        func_000019C0();
        temp_v0 = sceKernelSetAlarm(0x64U, (s32) &func_00002044, arg0);
        ((SircsCtx *)arg0)->unk4C = temp_v0;
        if (temp_v0 < 0) {
            ((SircsCtx *)arg0)->unk4C = 0;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 271
s32 func_000011F8(void *arg0) {
    s32 temp_v0;

    if (((SircsCtx *)arg0)->unk48 == 0) {
        func_000019C0();
        temp_v0 = sceKernelSetAlarm(0x64U, (s32) &func_00002044, arg0);
        ((SircsCtx *)arg0)->unk48 = temp_v0;
        if (temp_v0 < 0) {
            ((SircsCtx *)arg0)->unk48 = 0;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_000018E4(struct Unk_func_000018E4_0 *arg0) {
    s32 temp_v0;

    if (arg0->unk4C == 0) {
        func_000019C0();
        temp_v0 = sceKernelSetAlarm(0x64U, (s32) &func_00002044, arg0);
        arg0->unk4C = temp_v0;
        if (temp_v0 < 0) {
            arg0->unk4C = 0;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 271
void func_0000193C(void) {
    if (D_00002720.powerLocked == 0) {
        sceKernelPowerLock(0);
        D_00002720.powerLocked = 1;
    }
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_0000193C);
#endif

#if FW_VERSION < 271
void func_00001980(void) {
    if (D_00002720.powerLocked != 0) {
        sceKernelPowerUnlock(0);
        D_00002720.powerLocked = 0;
    }
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_00001980);
#endif

void func_000019C0(void) {
    volatile u32 v;

    v = SIRCS_UART->unk30;
    if ((v & 0x20) == 0) {
        v &= ~1;
        SIRCS_UART->unk30 = v;
        v |= 0x21;
        SIRCS_UART->unk30 = v;
    }
}

void func_00001A14(void) {
    volatile u32 v;

    v = SIRCS_UART->unk30;
    if (v & 0x20) {
        v &= ~1;
        SIRCS_UART->unk30 = v;
        v &= ~0x20;
        v |= 1;
        SIRCS_UART->unk30 = v;
    }
}

#if FW_VERSION < 282
s32 func_00001394(void) {
    return D_00002100;
}
#endif

#if FW_VERSION == 271
void func_00001A80(s32 arg0) {
    D_00002728 = arg0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/sircs", func_0000139C);
#endif

#if FW_VERSION < 250
s32 func_000013A0(void) {
    bzero(&D_000026A8, sizeof(SceIoDeviceTable));
    bzero(&D_000020A4, sizeof(SceIoDeviceFunction));
    D_000026A8.dt_string = D_000026A0;
    D_000026A8.dt_type = 1;
    D_000026A8.dt_size = 0;
    D_000026A8.dt_func = &D_000020A4;
    D_000020A4.df_init = func_00001AD8;
    D_000020A4.df_exit = func_000014F8;
    D_000020A4.df_open = func_00001524;
    D_000020A4.df_close = func_00001540;
    D_000020A4.df_read = func_00001B88;
    D_000020A4.df_write = func_00001BA8;
    D_000020A4.df_ioctl = func_00000EC8;
    D_000020A4.df_devctl = func_00001050;
    sceIoAddDrv(&D_000026A8);
    return 0;
}
#endif

#if FW_VERSION >= 282
s32 func_00001A74(void) {
    return D_00002724;
}

void func_00001A80(s32 arg0) {
    D_00002728 = arg0;
}

s32 func_00001A8C(void) {
    sceIoAddDrv(&D_000026A8);
    return 0;
}
#endif

s32 func_00001AB0(void) {
    sceIoDelDrv(D_000026A8.dt_string);
    return 0;
}

#if FW_VERSION < 271
s32 func_00001AD8(void) {
    D_00002720.unk38 = 0x400;
    D_00002720.unk34 = 0x400;
    D_00002720.unk10 = 1;
    sceGpioSetPortMode(2, 0);
    sceKernelRegisterSysEventHandler(&D_00002050);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_00001AD8);
#endif

#if FW_VERSION < 282
s32 func_000014F8(void) {
    func_00001D5C();
    sceKernelUnregisterSysEventHandler(&D_00002050);
    return 0;
}

void func_00001524(void) {
    func_00001C34();
}

void func_00001540(void) {
    func_00001D5C();
}
#else
s32 func_00001B24(void) {
    func_00001D5C();
    sceKernelUnregisterSysEventHandler(&D_000026E0);
    return 0;
}

void func_00001B50(void) {
    func_00001C34();
}

void func_00001B6C(void) {
    func_00001D5C();
}
#endif

s32 func_00001B88(s32 unused, s32 a, s32 b) {
    return func_00001DDC(a, b);
}

s32 func_00001BA8(s32 unused, s32 a, s32 b) {
    return func_00001EEC(a, b);
}

s32 func_00001BC8(s32 ev) {
    if (ev == 0x400C) {
        if (D_00002720.inited != 0)
            func_00001718();
    } else if (ev == 0x1000C) {
        if (D_00002720.inited != 0)
            func_00001624();
    }
    return 0;
}

#if FW_VERSION == 100
s32 func_00001C34(void) {
    s32 ret = 0;

    if (D_00002720.inited > 0)
        return 0x802A0004;

    func_0000193C();
    if (D_00002720.inited == 0) {
        s32 intr;
        s32 baud = 9600;
        D_00002720.unk8[0] = baud;
        D_00002720.unk8[1] = (1000000 / baud) << 7;
        intr = sceKernelCpuSuspendIntr();
        if (func_00000554() != 0) {
            sceKernelCpuResumeIntr(intr);
            ret = 0x802A0007;
        } else {
            D_00002720.unk4 = 1;
            sceKernelCpuResumeIntr(intr);
            func_00001624();
            if (func_00001068() < 0)
                ret = 0x802A0006;
        }
    }
    if (ret == 0) {
        D_00002720.inited++;
    } else if (ret != 0x802A0007) {
        func_00001718();
        func_00001830();
        D_00002720.unk4 = 0;
    }
    func_00001980();
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_00001C34);
#endif

#if FW_VERSION < 271
s32 func_00001D5C(void) {
    func_0000193C();
    if (D_00002720.inited == 0) {
        func_00001980();
        return 0x802A0003;
    }
    if (--D_00002720.inited <= 0) {
        func_00001718();
        func_00001830();
        D_00002720.inited = 0;
        D_00002720.unk4 = 0;
    }
    func_00001980();
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_00001D5C);
#endif

#if FW_VERSION < 271
s32 func_00001DDC(u8 *out, u32 size) {
    u32 n = 0;
    s32 intr;

    if (D_00002720.inited == 0)
        return 0x80020323;
    if (out == NULL)
        return 0x80020324;
    intr = sceKernelCpuSuspendIntr();
    while (*(volatile s32 *)&D_00002720.unk24 != 0 && n < size) {
        out[n++] = ((u8 *)D_00002720.buf2)[*(volatile s32 *)&D_00002720.unk28];
        *(volatile s32 *)&D_00002720.unk28 = (*(volatile s32 *)&D_00002720.unk28 + 1) % D_00002720.unk38;
        (*(volatile s32 *)&D_00002720.unk24)--;
    }
    sceKernelClearEventFlag(D_00002720.evfId, ~0x10);
    sceKernelCpuResumeIntr(intr);
    return n;
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_00001DDC);
#endif

#if FW_VERSION < 271
s32 func_00001EEC(const u8 *in, u32 len) {
    u32 n = 0;
    s32 intr;

    if (D_00002720.inited == 0)
        return 0x80020323;
    if (in == NULL)
        return 0x80020324;
    func_0000193C();
    intr = sceKernelCpuSuspendIntr();
    sceKernelClearEventFlag(D_00002720.evfId, ~0x20);
    while (*(volatile s32 *)&D_00002720.unk18 < D_00002720.unk34 && n < len) {
        ((u8 *)D_00002720.buf1)[*(volatile s32 *)&D_00002720.unk20] = *in++;
        n++;
        *(volatile s32 *)&D_00002720.unk20 = (*(volatile s32 *)&D_00002720.unk20 + 1) % D_00002720.unk34;
        (*(volatile s32 *)&D_00002720.unk18)++;
    }
    func_000011F8(&D_00002720);
    sceKernelCpuResumeIntr(intr);
    return n;
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_00001EEC);
#endif

s32 func_00002018(s32 unused, s32 arg) {
    volatile u32 *hw = (volatile u32 *)0xBE540000;

    hw[17] = hw[16];
    func_00002140(arg);
    return -1;
}

#if FW_VERSION < 271
s32 func_00002044(SceSircs *arg) {
    volatile SceSircs *s = arg;
    s32 ret;

    ret = arg->unk8[1];
    if ((*(volatile u32 *)0xBE540018 & 0x20) == 0) {
        while ((*(volatile u32 *)0xBE540018 & 0x20) == 0 && s->unk18 != 0) {
            *(volatile u32 *)0xBE540000 = ((u8 *)arg->buf1)[s->unk1C];
            s->unk1C = (s->unk1C + 1) % s->unk34;
            s->unk18--;
        }
        if (s->unk18 == 0 && (*(volatile u32 *)0xBE540018 & 8) == 0) {
            func_00001A14();
            sceKernelSetEventFlag(s->evfId, 0x20);
            s->alarmId = 0;
            ret = 0;
        }
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_00002044);
#endif

#if FW_VERSION < 271
s32 func_00002140(SceSircs *arg) {
    volatile SceSircs *s = arg;
    volatile u32 *hw = (volatile u32 *)0xBE540000;
    s32 got = 0;
    u16 v;

    while ((*(volatile u32 *)0xBE540018 & 0x10) == 0 && s->unk24 < s->unk38) {
        v = *(volatile u32 *)0xBE540000;
        if ((v & 0xF00) != 0)
            hw[1] = *(volatile u32 *)0xBE540004;
        else {
            ((u8 *)arg->buf2)[s->unk2C] = v;
            got = 1;
            s->unk2C = (s->unk2C + 1) % s->unk38;
            s->unk24++;
        }
    }
    if (got)
        sceKernelSetEventFlag(arg->evfId, 0x10);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/sircs", func_00002140);
#endif
