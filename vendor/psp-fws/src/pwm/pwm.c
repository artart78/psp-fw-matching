/*
 * Source: psp-fws/src/pwm/pwm.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pwm_decls.h"

s32 scePwmInit(void) {
    s32 i;

    sceSysregPwmClkEnable();
    sceSysregPwmIoEnable();
    for (i = 0; i < 3; i++) {
        if (((volatile ScePwmHw *)0xBE300000)[i].unk4 & 1)
            D_00000590[i] = 1;
        else
            D_00000590[i] = 0;
    }
    sceKernelRegisterSysEventHandler(&D_00000550);
    return 0;
}

s32 scePwmStart(u32 id, u32 mode, u16 duty, u16 cycle) {
    volatile ScePwmHw *hw;
    s32 state;

    if (id >= 3)
        return 0x80000102;
    hw = &((volatile ScePwmHw *)0xBE300000)[id];
    while (hw->unk0 & 0x8000)
        ;
    state = D_00000590[id];
    if (state == 2) {
        if (hw->unk4 & 1)
            return 0x80000021;
        state = 0;
    }
    D_00000590[id] = 1;
    hw->unk0 = mode & 0x3F;
    hw->duty = duty;
    hw->cycle = cycle;
    hw->load = 1;
    hw->unk4 = 1;
    return state;
}

s32 scePwmStop(u32 id) {
    volatile ScePwmHw *hw;
    s32 state;
    s32 ret;

    ret = 0x80000102;
    hw = &((volatile ScePwmHw *)0xBE300000)[id];
    if (id < 3) {
        ret = 0;
        state = D_00000590[id];
        if (state == 2) {
            if (!(hw->unk4 & 1)) {
                D_00000590[id] = 0;
                state = 0;
            }
        }
        if (state != 0) {
            hw->unk4 = 0;
            ret = state;
            D_00000590[id] = 2;
            if (!(hw->unk4 & 1))
                D_00000590[id] = 0;
        }
    }
    return ret;
}

s32 scePwmChangeDuty(u32 id, u16 duty, u16 cycle) {
    if (id >= 3) {
        return 0x80000102;
    }
    if (D_00000590[id] == 2) {
        return 0x80000021;
    }
    ((volatile ScePwmHw *)0xBE300000)[id].duty = duty;
    ((volatile ScePwmHw *)0xBE300000)[id].cycle = cycle;
    ((volatile ScePwmHw *)0xBE300000)[id].load = 1;
    return 0;
}

#if FW_VERSION < 310
s32 scePwmReferDuty(u32 id, u16 *duty, u16 *cycle) {
    volatile ScePwmHw *hw;

    if (id >= 3)
        return 0x80000102;
    hw = &((volatile ScePwmHw *)0xBE300000)[id];
    if (duty != NULL)
        *duty = hw->duty;
    if (cycle != NULL)
        *cycle = hw->cycle;
    return D_00000590[id] != 0;
}
#else
s32 scePwmReferDuty(u32 id, u16 *duty, u16 *cycle) {
    volatile ScePwmHw *hw;
    s32 state;

    if (id >= 3)
        return 0x80000102;
    hw = &((volatile ScePwmHw *)0xBE300000)[id];
    if (duty != NULL)
        *duty = hw->duty;
    if (cycle != NULL)
        *cycle = hw->cycle;
    state = D_00000590[id];
    if (state == 2) {
        if (!(hw->unk4 & 1))
            D_00000590[id] = 0;
        state = 0;
    }
    return state;
}
#endif

s32 scePwmIsLoading(u32 id) {
    if (id >= 3) {
        return 0x80000102;
    }
    return *(volatile u32 *)(0xBE300008 + (id << 5)) & 1;
}

s32 module_start(void) {
    scePwmInit();
    return 0;
}

s32 module_reboot_before(void) {
    sceKernelUnregisterSysEventHandler(&D_00000550);
    return 0;
}

s32 scePwmEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_00000550);
    return 0;
}

s32 scePwmSuspend(void) {
    s32 i;

    sceSysregPwmIoDisable();
    sceSysregPwmClkDisable();
    for (i = 0; i < 3; i++) {
        D_00000590[i] = 0;
    }
    return 0;
}

s32 scePwmResume(void) {
    sceSysregPwmClkEnable();
    sceSysregPwmIoEnable();
    return 0;
}

s32 func_00000350(s32 ev_id) {
    s32 i;

    switch (ev_id) {
    case 0x4004:
        sceSysregPwmIoDisable();
        sceSysregPwmClkDisable();
        for (i = 0; i < 3; i++) {
            D_00000590[i] = 0;
        }
        break;
    case 0x10004:
        sceSysregPwmClkEnable();
        sceSysregPwmIoEnable();
        break;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/pwm", D_00000548);
