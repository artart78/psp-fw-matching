/*
 * Source: psp-fws/src/led/led.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "led_decls.h"

#if FW_VERSION < 271
s32 func_00000000(void) {
    SceLed *l;
    s32 i;

    for (i = 0; i < 2; i++) {
        if (D_000008E0[i].mode == 3)
            func_00000118(&D_000008E0[i]);
    }
    for (i = 0; i < 2; i++) {
        l = &D_000008E0[i];
        if (l->blinkTime > 0) {
            l->blinkTime--;
        } else if (l->blinkTime == 0) {
            l->counter = 0;
            l->onTime = 0;
            l->offTime = 0;
            if (l->endBlinkState == 0)
                l->offTime = 1;
            else
                l->onTime = 1;
        }
        if (++l->counter >= l->onTime + l->offTime)
            l->counter = 0;
        if (l->counter < l->onTime)
            sceGpioPortSet(1 << (i + 6));
        else
            sceGpioPortClear(1 << (i + 6));
    }
    return -1;
}
#else
INCLUDE_ASM("nonmatchings/led", func_00000000);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/led", D_0000099C);

INCLUDE_RODATA("nonmatchings/led", D_000009A0);

INCLUDE_RODATA("nonmatchings/led", D_000009BC);

INCLUDE_RODATA("nonmatchings/led", D_000009DC);

INCLUDE_RODATA("nonmatchings/led", D_000009F4);

INCLUDE_RODATA("nonmatchings/led", D_00000A0C);

INCLUDE_RODATA("nonmatchings/led", D_00000A1C);

INCLUDE_RODATA("nonmatchings/led", D_00000A3C);

INCLUDE_RODATA("nonmatchings/led", D_00000A4C);

INCLUDE_RODATA("nonmatchings/led", D_00000A74);

INCLUDE_RODATA("nonmatchings/led", D_00000A84);

INCLUDE_RODATA("nonmatchings/led", D_00000A88);

INCLUDE_RODATA("nonmatchings/led", D_00000A94);

INCLUDE_RODATA("nonmatchings/led", D_00000A9C);
#endif

INCLUDE_RODATA("nonmatchings/led", D_00000A90);

#if FW_VERSION < 250
s32 func_00000118(SceLed *led) {
    u8 *ptr;
    u8 cmd;

    if (led->waitCount > 0 && --led->waitCount > 0)
        return 0;
    ptr = led->config;
    while (ptr != NULL) {
        cmd = *ptr++;
        if ((s8)cmd >= 0) { /* sic: 1.00 treats bytes < 0x80 as wait counts */
            led->waitCount = cmd & 0x7F;
            goto out;
        }
        switch (cmd) {
        case 0:
            ptr = NULL;
            goto out;
        case 1:
            led->savedConfig = ptr;
            break;
        case 2:
            ptr = led->savedConfig;
            break;
        case 3:
            if (led->index >= 4) {
                ptr = NULL;
                goto out;
            }
            led->controlCmds[led->index].numExecs = *ptr++;
            led->controlCmds[led->index].customLedCmd = ptr;
            led->index++;
            break;
        case 4:
            if (led->index <= 0) {
                ptr = NULL;
                goto out;
            }
            led->controlCmds[led->index - 1].numExecs--;
            if (led->controlCmds[led->index - 1].numExecs <= 0)
                led->index--;
            else
                ptr = led->controlCmds[led->index].customLedCmd;
            break;
        case 0x10:
            led->curLedMode = 1;
            break;
        case 0x11:
            led->curLedMode = 0;
            break;
        case 0x12:
            if (led->curLedMode == 1)
                led->curLedMode = 0;
            else
                led->curLedMode = 1;
            break;
        case 0x13:
            led->curLedMode = 2;
            led->onTime = *ptr++;
            led->offTime = *ptr++;
            break;
        default:
            ptr = NULL;
            break;
        }
    }
out:
    led->config = ptr;
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 func_00000118(SceLed *led) {
    u8 *ptr;
    u8 cmd;

    if (led->waitCount > 0 && --led->waitCount > 0)
        return 0;
    ptr = led->config;
    while (ptr != NULL) {
        cmd = *ptr++;
        if ((s8)cmd < 0) {
            led->waitCount = cmd & 0x7F;
            goto out;
        }
        switch (cmd) {
        case 0:
            ptr = NULL;
            goto out;
        case 1:
            led->savedConfig = ptr;
            break;
        case 2:
            ptr = led->savedConfig;
            break;
        case 3:
            if (led->index >= 4) {
                ptr = NULL;
                goto out;
            }
            led->controlCmds[led->index].numExecs = *ptr++;
            led->controlCmds[led->index].customLedCmd = ptr;
            led->index++;
            break;
        case 4:
            if (led->index <= 0) {
                ptr = NULL;
                goto out;
            }
            led->controlCmds[led->index - 1].numExecs--;
            if (led->controlCmds[led->index - 1].numExecs <= 0)
                led->index--;
            else
                ptr = led->controlCmds[led->index].customLedCmd;
            break;
        case 0x10:
            led->curLedMode = 1;
            led->onTime = 1;
            led->offTime = 0;
            break;
        case 0x11:
            led->offTime = 1;
            led->curLedMode = 0;
            led->onTime = 0;
            break;
        case 0x12:
            if (led->curLedMode == 1) {
                led->onTime = 1;
                led->curLedMode = 0;
                led->offTime = 0;
            } else {
                led->curLedMode = 1;
                led->offTime = 1;
                led->onTime = 0;
            }
            break;
        case 0x13:
            led->curLedMode = 2;
            led->onTime = *ptr++;
            led->offTime = *ptr++;
            break;
        default:
            ptr = NULL;
            break;
        }
    }
out:
    led->config = ptr;
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/led", func_00000144);
#endif

#if FW_VERSION < 271
s32 sceLedSetMode(s32 led, s32 mode, SceLedConfiguration *cfg) {
    SceLed *l;
    s32 prev;

    if (led >= 2)
        return 0x80000102;
    if ((u32)mode >= 4)
        return 0x80000107;
    l = &D_000008E0[led];
    l->blinkTime = -1;
    l->config = NULL;
    prev = l->mode;
    l->mode = mode;
    switch (mode) {
    case 0:
        l->offTime = 1;
        l->onTime = 0;
        l->counter = 0;
        break;
    case 2:
        if (prev != mode)
            l->counter = 0;
        l->onTime = cfg->onTime;
        l->offTime = cfg->offTime;
        l->blinkTime = cfg->blinkTime;
        l->endBlinkState = cfg->endBlinkState;
        break;
    case 3:
        if (prev != mode)
            l->curLedMode = prev;
        l->waitCount = 1;
        l->config = (u8 *)cfg;
        l->counter = 0;
        l->savedConfig = NULL;
        l->index = 0;
        break;
    case 1:
        l->onTime = mode;
        l->counter = 0;
        l->offTime = 0;
        break;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/led", sceLedSetMode);

INCLUDE_ASM("nonmatchings/led", module_start);
#endif

#if FW_VERSION < 271
s32 module_start(void) {
    sceSysconCtrlLED(0, 1);
    sceSysconCtrlLED(1, 1);
    sceGpioSetPortMode(6, 0);
    sceGpioSetPortMode(7, 0);
    sceKernelRegisterSubIntrHandler(0x1E, 0x19, &func_00000000, 0);
    sceKernelEnableSubIntr(0x1E, 0x19);
    sceKernelRegisterSysEventHandler(&D_000008A0);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_000008A0);
    sceKernelReleaseSubIntrHandler(0x1E, 0x19);
    sceGpioPortClear(0xC0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/led", module_reboot_before);
#endif

#if FW_VERSION < 271
s32 sceLedInit(void) {
    sceSysconCtrlLED(0, 1);
    sceSysconCtrlLED(1, 1);
    sceGpioSetPortMode(6, 0);
    sceGpioSetPortMode(7, 0);
    sceKernelRegisterSubIntrHandler(0x1E, 0x19, &func_00000000, 0);
    sceKernelEnableSubIntr(0x1E, 0x19);
    sceKernelRegisterSysEventHandler(&D_000008A0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/led", sceLedInit);
#endif

#if FW_VERSION < 282
s32 sceLedEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_000008A0);
    sceKernelReleaseSubIntrHandler(0x1E, 0x19);
    sceGpioPortClear(0xC0);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/led", sceLedEnd);
#endif

#if FW_VERSION < 282
s32 sceLedSuspend(void) {
    sceKernelDisableSubIntr(0x1E, 0x19);
    sceGpioSetPortMode(6, 2);
    if (sceSysconGetWlanPowerCtrl() != 0) {
        sceGpioPortSet(0x80);
    } else {
        sceGpioPortClear(0x80);
    }
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/led", sceLedSuspend);
#endif

#if FW_VERSION >= 330
s32 sceLedSuspend(void) {
    sceKernelDisableSubIntr(0x1E, 0x19);
    sceGpioPortClear(0x40);
    sceGpioSetPortMode(6, 2);
    sceSysconCtrlLED(1, 0);
    if (sceSysconGetWlanPowerCtrl() != 0) {
        if ((D_00000BA0 ^ 1) != 0) {
            sceGpioPortSet(0x80);
        } else {
            sceGpioPortClear(0x80);
        }
    } else {
        sceGpioPortClear(0x80);
        sceGpioSetPortMode(6, 2);
    }
    return 0;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
s32 sceLedSuspend(void) {
    s32 var_a2;

    sceKernelDisableSubIntr(0x1E, 0x19);
    sceGpioSetPortMode(6, 2);
    var_a2 = 0;
    if (sceSysconGetWlanPowerCtrl() != 0) {
        sceSysconCtrlLED(1, 0);
        var_a2 = 1;
    }
    if (var_a2 != D_00000B80) {
        sceGpioPortSet(0x80);
    } else {
        sceGpioPortClear(0x80);
    }
    return 0;
}
#endif

#if FW_VERSION < 282
s32 sceLedResume(void) {
    sceGpioPortClear(0xC0);
    sceGpioSetPortMode(6, 0);
    sceGpioSetPortMode(7, 0);
    sceSysconCtrlLED(0, 1);
    sceSysconCtrlLED(1, 1);
    sceKernelEnableSubIntr(0x1E, 0x19);
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/led", sceLedResume);
#endif

#if FW_VERSION >= 300
s32 sceLedResume(void) {
    if (M2C_VFIELD(&D_00000B30, s32, 0) != 0) {
        sceGpioPortSet(0x40);
    } else {
        sceGpioPortClear(0x40);
    }
    if (M2C_VFIELD(&D_00000B30, s32, 0x50) != 0) {
        sceGpioPortSet(0x80);
    } else {
        sceGpioPortClear(0x80);
    }
    sceGpioSetPortMode(6, 0);
    sceGpioSetPortMode(7, 0);
    sceSysconCtrlLED(0, 1);
    sceSysconCtrlLED(1, 1);
    sceKernelEnableSubIntr(0x1E, 0x19);
    return 0;
}
#endif

#if FW_VERSION < 282
s32 func_00000590(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0x100000:
        sceGpioPortClear(0xC0);
        sceGpioSetPortMode(6, 0);
        sceGpioSetPortMode(7, 0);
        sceSysconCtrlLED(0, 1);
        sceSysconCtrlLED(1, 1);
        sceKernelEnableSubIntr(0x1E, 0x19);
        break;
    case 0x400A:
        sceKernelDisableSubIntr(0x1E, 0x19);
        sceGpioSetPortMode(6, 2);
        if (sceSysconGetWlanPowerCtrl() != 0) {
            sceGpioPortSet(0x80);
        } else {
            sceGpioPortClear(0x80);
        }
        break;
    }
    return 0;
}
#else
s32 func_00000800(s32 arg0) {
    switch (arg0) {                                 /* irregular */
    case 0x100000:
        sceLedResume();
        break;
    case 0x400A:
        sceLedSuspend();
        break;
    }
    return 0;
}
#endif
