/*
 * Source: psp-fws/src/gpio/gpio.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "gpio_decls.h"

#if FW_VERSION < 150
static inline s32 gpio_get_mode(u32 port) {
    if (D_00000E80.portMode & (1 << port))
        return 0;
    if (D_00000E80.portMode2 & (1 << port))
        return 1;
    return 2;
}

s32 sceGpioSetPortMode(u32 port, s32 mode) {
    s32 intr;
    u32 a, b;
    s32 old;
    u32 m;

    if (port >= 32)
        return 0x80000102;
    switch (mode) {
    case 0:
        a = 1;
        b = 0;
        break;
    case 1:
        a = 0;
        b = 1;
        break;
    case 2:
        a = 0;
        b = 0;
        break;
    default:
        return 0x80000107;
    }
    intr = sceKernelCpuSuspendIntr();
    old = gpio_get_mode(port);
    m = ~(1 << port);
    D_00000E80.portMode = (D_00000E80.portMode & m) | (a << port);
    *(volatile u32 *)0xBE240000 = D_00000E80.portMode;
    D_00000E80.portMode2 = (D_00000E80.portMode2 & m) | (b << port);
    *(volatile u32 *)0xBE240040 = D_00000E80.portMode2;
    if (mode == 2)
        sceSysregGpioIoDisable(port);
    else
        sceSysregGpioIoEnable(port);
    sceKernelCpuResumeIntr(intr);
    return old;
}
#else
INCLUDE_ASM("nonmatchings/gpio", sceGpioSetPortMode);
#endif

#if FW_VERSION < 150
s32 sceGpioGetPortMode(u32 port) {
    if (port >= 32)
        return 0x80000102;
    return gpio_get_mode(port);
}
#else
INCLUDE_ASM("nonmatchings/gpio", sceGpioGetPortMode);
#endif

INCLUDE_RODATA("nonmatchings/gpio", D_00000DE4);

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/gpio", D_00000DC8);

INCLUDE_RODATA("nonmatchings/gpio", D_00000E3C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/gpio", D_00000DEC);

INCLUDE_RODATA("nonmatchings/gpio", D_00000E18);
#endif

s32 sceGpioSetIntrMode(u32 port, u32 mode) {
    s32 intr;
    u32 a, b, c;
    u32 m;

    if (port >= 32)
        return 0x80000102;
    if (mode >= 5)
        return 0x80000107;
    switch (mode) {
    case 0:
        a = 1;
        b = 1;
        c = 0;
        break;
    case 1:
        a = 1;
        b = 0;
        c = 1;
        break;
    case 2:
        a = 0;
        b = 1;
        c = 0;
        break;
    case 3:
        a = 0;
        b = 0;
        c = 1;
        break;
    case 4:
        a = 0;
        b = 1;
        c = 1;
        break;
    }
    intr = sceKernelCpuSuspendIntr();
    m = ~(1 << port);
    D_00000E80.intrMode0 = (D_00000E80.intrMode0 & m) | (a << port);
    D_00000E80.intrMode1 = (D_00000E80.intrMode1 & m) | (b << port);
    D_00000E80.intrMode2 = (D_00000E80.intrMode2 & m) | (c << port);
    while (*(volatile u32 *)0xBE240048 & 3)
        ;
    *(volatile u32 *)0xBE240010 = D_00000E80.intrMode0;
    *(volatile u32 *)0xBE240014 = D_00000E80.intrMode1;
    *(volatile u32 *)0xBE240018 = D_00000E80.intrMode2;
    *(volatile u32 *)0xBE240024 = 1 << port;
    sceKernelCpuResumeIntrWithSync(intr);
    return 0;
}

s32 sceGpioGetIntrMode(u32 port) {
    u32 m0 = (D_00000E80.intrMode0 >> port) & 1;
    u32 m1 = (D_00000E80.intrMode1 >> port) & 1;
    u32 m2 = (D_00000E80.intrMode2 >> port) & 1;

    if (m0) {
        if (m1)
            return 0;
        return 1;
    }
    if (m1 && m2)
        return 4;
    if (m1)
        return 2;
    return 3;
}

#if FW_VERSION < 150
s32 module_start(void) {
    sceSysregGpioClkEnable();
    D_00000E80.unk1C = 0;
    D_00000E80.portMode = *(volatile u32 *)0xBE240000;
    D_00000E80.portMode2 = *(volatile u32 *)0xBE240040;
    D_00000E80.intrEnable = 0;
    *(volatile u32 *)0xBE24001C = 0;
    sceKernelRegisterIntrHandler(4, 1, func_000009F8, NULL, &D_00000D1C);
    sceKernelEnableIntr(4);
    sceKernelRegisterSysEventHandler(&D_00000CB0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/gpio", module_start);
#endif

#if FW_VERSION < 282
s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_00000CB0);
    sceKernelReleaseIntrHandler(4);
    return 0;
}
#endif

#if FW_VERSION < 150
s32 sceGpioInit(void) {
    sceSysregGpioClkEnable();
    D_00000E80.unk1C = 0;
    D_00000E80.portMode = *(volatile u32 *)0xBE240000;
    D_00000E80.portMode2 = *(volatile u32 *)0xBE240040;
    D_00000E80.intrEnable = 0;
    *(volatile u32 *)0xBE24001C = 0;
    sceKernelRegisterIntrHandler(4, 1, func_000009F8, NULL, &D_00000D1C);
    sceKernelEnableIntr(4);
    sceKernelRegisterSysEventHandler(&D_00000CB0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/gpio", sceGpioInit);
#endif

#if FW_VERSION < 282
s32 sceGpioEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_00000CB0);
    sceKernelReleaseIntrHandler(4);
    return 0;
}
#else
s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_00000E40);
    sceKernelReleaseIntrHandler(4);
    return 0;
}

INCLUDE_ASM("nonmatchings/gpio", sceGpioInit);

s32 sceGpioEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_00000E40);
    sceKernelReleaseIntrHandler(4);
    return 0;
}
#endif

s32 sceGpioSuspend(void) {
    return 0;
}

#if FW_VERSION == 100
s32 sceGpioResume(void) {
    sceSysregGpioClkEnable();
    D_00000E80.portMode = *(volatile u32 *)0xBE240000;
    D_00000E80.portMode2 = *(volatile u32 *)0xBE240040;
    D_00000E80.intrEnable = *(volatile u32 *)0xBE24001C;
    D_00000E80.intrMode0 = *(volatile u32 *)0xBE240010;
    D_00000E80.intrMode1 = *(volatile u32 *)0xBE240014;
    D_00000E80.intrMode2 = *(volatile u32 *)0xBE240018;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/gpio", sceGpioResume);
#endif

u32 sceGpioPortRead(void) {
    return *(volatile u32 *)0xBE240004;
}

void sceGpioPortSet(u32 mask) {
    *(volatile u32 *)0xBE240008 = mask;
    asm volatile("sync");
}

void sceGpioPortClear(u32 mask) {
    *(volatile u32 *)0xBE24000C = mask;
    asm volatile("sync");
}

u32 sceGpioPortInvert(u32 mask) {
    s32 intr = sceKernelCpuSuspendIntr();
    u32 val = *(volatile u32 *)0xBE240004;

    *(volatile u32 *)0xBE24000C = val & mask;
    *(volatile u32 *)0xBE240008 = ~val & mask;
    sceKernelCpuResumeIntr(intr);
    return val;
}

s32 sceGpioEnableIntr(u32 port) {
    s32 intr;
    u32 old;
    u32 v;
    s32 ret;

    if (port >= 32)
        return 0x80000102;
    intr = sceKernelCpuSuspendIntr();
    old = D_00000E80.intrEnable;
    v = old | (1 << port);
    D_00000E80.intrEnable = v;
    ret = (old >> port) & 1;
    *(volatile u32 *)0xBE24001C = v;
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 sceGpioDisableIntr(u32 port) {
    s32 intr;
    u32 old;
    u32 v;
    s32 ret;

    if (port >= 32)
        return 0x80000102;
    intr = sceKernelCpuSuspendIntr();
    old = D_00000E80.intrEnable;
    ret = (old >> port) & 1;
    v = old & ~(1 << port);
    D_00000E80.intrEnable = v;
    *(volatile u32 *)0xBE24001C = v;
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 sceGpioQueryIntr(u32 port) {
    if (port >= 32)
        return 0x80000102;
    return (*(volatile u32 *)0xBE240020 >> port) & 1;
}

s32 sceGpioAcquireIntr(u32 port) {
    s32 intr;
    s32 ret;

    ret = 0x80000102;
    if (port >= 32)
        goto end;
    intr = sceKernelCpuSuspendIntr();
    ret = *(volatile u32 *)0xBE240020 >> port;
    ret &= 1;
    *(volatile u32 *)0xBE240024 = ret << port;
    sceKernelCpuResumeIntrWithSync(intr);
end:
    return ret;
}

#if FW_VERSION < 282
s32 sceGpioGetCapturePort(u32 arg0) {
    s32 var_v0;

    var_v0 = 0x80000102;
    if (arg0 < 4U) {
        var_v0 = ((u32) D_00000D44 >> (arg0 * 8)) & 0x1F;
    }
    return var_v0;
}
#else
s32 sceGpioGetCapturePort(u32 arg0) {
    s32 var_v0;

    var_v0 = 0x80000102;
    if (arg0 < 4U) {
        var_v0 = ((u32) D_00000E94 >> (arg0 * 8)) & 0x1F;
    }
    return var_v0;
}
#endif

#if FW_VERSION == 100
s32 sceGpioSetCapturePort(u32 idx, s32 port) {
    s32 intr;
    u32 val;
    u32 shift;

    if (idx >= 4 || port < 0 || port >= 32) {
        return 0x80000102;
    }
    intr = sceKernelCpuSuspendIntr();
    val = D_00000E80.capturePort;
    shift = idx * 8;
    port = (val >> shift) & 0x1F;
    val &= (u32)~0x1F << shift;
    val |= port << shift;
    D_00000E80.capturePort = val;
    *(volatile u32 *)0xBE240030 = val;
    sceKernelCpuResumeIntr(intr);
    return port;
}
#else
INCLUDE_ASM("nonmatchings/gpio", sceGpioSetCapturePort);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/gpio", sceGpioEnableTimerCapture);

INCLUDE_ASM("nonmatchings/gpio", sceGpioDisableTimerCapture);
#endif

#if FW_VERSION == 100
s32 func_00000978(s32 ev) {
    switch (ev) {
    case 0x4002:
        break;
    case 0x10002:
        sceSysregGpioClkEnable();
        D_00000E80.portMode = *(volatile u32 *)0xBE240000;
        D_00000E80.portMode2 = *(volatile u32 *)0xBE240040;
        D_00000E80.intrEnable = *(volatile u32 *)0xBE24001C;
        D_00000E80.intrMode0 = *(volatile u32 *)0xBE240010;
        D_00000E80.intrMode1 = *(volatile u32 *)0xBE240014;
        D_00000E80.intrMode2 = *(volatile u32 *)0xBE240018;
        break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/gpio", func_00000978);
#endif

#if FW_VERSION == 100
s32 func_000009F8(s32 intr, s32 unused, s32 arg) {
    u32 stat = *(volatile u32 *)0xBE24001C & *(volatile u32 *)0xBE240020;

    if (stat != 0) {
        u32 idx = D_00000E80.unk1C;
        u32 bit;

        __asm__ volatile("rotrv %0, %1, %2\n\tclz %0, %0" : "=&r"(bit) : "r"(stat), "r"(idx));
        bit = (idx - bit + 31) & 0x1F;
        *(volatile u32 *)0xBE240024 = 1 << bit;
        D_00000E80.unk1C = (idx + 1) & 0x1F;
        sceKernelCallSubIntrHandler(intr, bit, bit, arg);
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/gpio", func_000009F8);
#endif

s32 func_00000A7C(s32 unused, u32 port) {
    u32 v = D_00000E80.intrEnable | (1 << port);

    D_00000E80.intrEnable = v;
    *(volatile u32 *)0xBE24001C = v;
    return 0;
}

s32 func_00000AAC(s32 unused, u32 port) {
    u32 v = D_00000E80.intrEnable & ~(1 << port);

    D_00000E80.intrEnable = v;
    *(volatile u32 *)0xBE24001C = v;
    return 0;
}

s32 func_00000AE0(s32 unused, u32 port, u32 *old) {
    u32 v;

    if (old != NULL)
        *old = (D_00000E80.intrEnable >> port) & 1;
    v = D_00000E80.intrEnable & ~(1 << port);
    D_00000E80.intrEnable = v;
    *(volatile u32 *)0xBE24001C = v;
    return 0;
}

s32 func_00000B28(s32 unused, u32 port, u32 en) {
    u32 v = D_00000E80.intrEnable | (en << port);

    D_00000E80.intrEnable = v;
    *(volatile u32 *)0xBE24001C = v;
    return 0;
}

u32 func_00000B54(s32 unused, u32 port) {
    return (*(volatile u32 *)0xBE240020 >> port) & 1;
}
