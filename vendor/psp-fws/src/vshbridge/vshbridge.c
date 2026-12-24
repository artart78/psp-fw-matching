/*
 * Source: psp-fws/src/vshbridge/vshbridge.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "vshbridge_decls.h"

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/vshbridge", D_000041B0);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000041B4);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000041CC);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000041E0);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000041F8);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004210);

INCLUDE_RODATA("nonmatchings/vshbridge", D_0000421C);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004230);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004244);

INCLUDE_RODATA("nonmatchings/vshbridge", D_0000425C);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004270);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004288);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000042A0);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000042B8);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000042D0);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000042E8);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004300);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004318);

INCLUDE_RODATA("nonmatchings/vshbridge", D_0000432C);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004340);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004354);

INCLUDE_RODATA("nonmatchings/vshbridge", D_0000436C);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004388);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000043A4);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000043B8);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000043CC);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000043E4);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000043F8);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004410);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004424);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004434);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004444);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000048FC);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004904);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004914);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004918);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004948);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004954);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004960);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004988);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004998);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000049A4);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000049B0);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000049C8);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000049D8);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000049E0);

INCLUDE_RODATA("nonmatchings/vshbridge", D_000049E4);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004A08);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004A6C);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004A70);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004A7C);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004AE0);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004AE4);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004AF8);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004B00);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004B24);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004B28);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00004B30);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/vshbridge", D_000036AC);

INCLUDE_ASM("nonmatchings/vshbridge", _vshVshBridgeStart);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/vshbridge", vshChkregGetPsCode);

INCLUDE_ASM("nonmatchings/vshbridge", vshCtrlReadBufferPositive);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/vshbridge", vshCtrlGetSamplingMode);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/vshbridge", vshRtcSetCurrentTick);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/vshbridge", vshRtcSetAlarmTick);

INCLUDE_ASM("nonmatchings/vshbridge", vshRtcGetAlarmTick);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/vshbridge", vshIoDevctl);

INCLUDE_ASM("nonmatchings/vshbridge", vshIdStorageLookup);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/vshbridge", vshIoIoctl);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/vshbridge", vshVaudioOutputBlocking);

INCLUDE_ASM("nonmatchings/vshbridge", vshAudioSRCOutputBlocking);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/vshbridge", vshRtcGetCurrentSecureTick);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/vshbridge", vshKernelSetParamSfo);

INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_C81D3C54);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/vshbridge", vshLflashFatfmtStartFatfmt);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/vshbridge", func_000009C0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/vshbridge", vshRegisterPowerCallback);

INCLUDE_ASM("nonmatchings/vshbridge", vshUnregisterPowerCallback);

INCLUDE_ASM("nonmatchings/vshbridge", func_00000980);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/vshbridge", vshUsbstorMsSetNickname);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/vshbridge", D_00003BB0);
#endif

#if FW_VERSION == 201 || FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/vshbridge", _vshVshBridgeStart);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
s32 _vshVshBridgeStart(void) {
    sceImposeSetStatus(4);
    sceUmdSetSuspendResumeMode(1);
    return 0;
}
#endif

#if FW_VERSION < 103
s32 _vshVshBridgeStart(void) {
    sceImposeSetStatus(4);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 _vshVshBridgeStop(void) {
    sceKernelUnregisterSysEventHandler(&D_00002D20);
    return 0;
}
#endif

#if FW_VERSION < 201
s32 _vshVshBridgeStop(void) {
    return 0;
}
#endif

#if FW_VERSION == 102
void func_00000028(void) {
    u32 oldK1 = shiftK1Noreorder();

    func_00000C54();
    setK1(oldK1);
}
#endif

#if FW_VERSION == 103
s32 func_00000028(const char *file, void *param) {
    return func_00000B6C(file, param);
}

s32 func_0000004C(const char *file, void *param) {
    return func_00000B64(file, param);
}

s32 func_00000068(const char *file, void *param) {
    return func_00000B74(file, param);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/vshbridge", vshChkregGetPsCode);

INCLUDE_ASM("nonmatchings/vshbridge", vshCtrlReadBufferPositive);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_A9574AF7);

INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_5DA71899);

INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_F4BD7905);

INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_21FEB14D);

INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_BF25C8F3);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshbridge", vshCtrlGetSamplingMode);

INCLUDE_ASM("nonmatchings/vshbridge", vshRtcSetCurrentTick);

INCLUDE_ASM("nonmatchings/vshbridge", vshRtcSetAlarmTick);

INCLUDE_ASM("nonmatchings/vshbridge", vshRtcGetAlarmTick);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/vshbridge", vshIoDevctl);

INCLUDE_ASM("nonmatchings/vshbridge", vshIdStorageLookup);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_520CB18D);

INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_CC2994C8);

INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_4CA1F6DA);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_7E092ADF);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshbridge", vshIoIoctl);

INCLUDE_ASM("nonmatchings/vshbridge", vshVaudioOutputBlocking);

INCLUDE_ASM("nonmatchings/vshbridge", vshAudioSRCOutputBlocking);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/vshbridge", vshRtcGetCurrentSecureTick);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_B4235201);

INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_1C4C47E5);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshbridge", vshKernelSetParamSfo);

INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_C81D3C54);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/vshbridge", vshLflashFatfmtStartFatfmt);

INCLUDE_ASM("nonmatchings/vshbridge", func_00000B6C);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_5434B104);

INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_543DF545);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshbridge", vshRegisterPowerCallback);

INCLUDE_ASM("nonmatchings/vshbridge", vshUnregisterPowerCallback);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/vshbridge", func_00000D10);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_75EFA3D4);

INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_96E6098F);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshbridge", vshUsbstorMsSetNickname);

INCLUDE_ASM("nonmatchings/vshbridge", vshUsbstorMsSetVSHInfo);
#endif

#if FW_VERSION >= 282
s32 _vshVshBridgeStop(void) {
    sceKernelUnregisterSysEventHandler(&D_00003C00);
    return 0;
}
#endif

#if FW_VERSION < 103
s32 vshKernelLoadModuleVSH(const char *path, s32 flags, void *opt) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelLoadModuleVSH(path, flags, opt);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152
s32 vshKernelLoadModuleVSH(const char *path, s32 flags, void *opt) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadModuleVSH(path, flags, opt);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 vshKernelLoadModuleVSH(const char *path, s32 flags, void *opt) {
    return sceKernelLoadModuleVSH(path, flags, opt);
}
#endif

#if FW_VERSION < 150
s32 vshKernelLoadModuleVSHByID(SceUID fid, s32 flags, void *opt) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelLoadModuleVSHByID(fid, flags, opt);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152
s32 vshKernelLoadModuleVSHByID(SceUID fid, s32 flags, void *opt) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadModuleVSHByID(fid, flags, opt);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 vshKernelLoadModuleVSHByID(SceUID fid, s32 flags, void *opt) {
    return sceKernelLoadModuleVSHByID(fid, flags, opt);
}
#endif

#if FW_VERSION < 150
s32 vshKernelLoadModuleBufferVSH(s32 size, void *buf, s32 flags, void *opt) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelLoadModuleBufferVSH(size, buf, flags, opt);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152
s32 vshKernelLoadModuleBufferVSH(s32 size, void *buf, s32 flags, void *opt) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadModuleBufferVSH(size, buf, flags, opt);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_A77FD0D9(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return SysMemForKernel_2269BFA2(a0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 vshKernelLoadModuleBufferVSH(s32 size, void *buf, s32 flags, void *opt) {
    return sceKernelLoadModuleBufferVSH(size, buf, flags, opt);
}
#endif

#if FW_VERSION < 152
s32 vshChkregCheckRegion(u32 umdRegion, u32 psp) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceChkregCheckRegion(umdRegion, psp);

    setK1(oldK1);
    return ret;
}
#else
s32 vshChkregCheckRegion(u32 umdRegion, u32 psp) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1();
    ret = sceChkregCheckRegion(umdRegion, psp);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 vshChkregGetPsCode(s32 a0) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceChkregGetPsCode(a0);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152
s32 vshPowerSetWakeupCondition(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1();
    ret = scePowerSetWakeupCondition(a0);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 vshPowerSetWakeupCondition(s32 a0) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = scePowerSetWakeupCondition(a0);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 330
s32 sceVshBridge_E1941520(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceMePowerControlAvcPower(a0);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_002381F2(s32 a0, s32 a1) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceMePowerSetCpuClockGear(a0, a1);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_60C6E226(s32 a0, s32 a1) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceMePowerSetBusClockGear(a0, a1);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_3007DFB3(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceCtrlSetSamplingMode(a0);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_7B85B850(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceDisplaySetHoldMode(a0);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_35C28163(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceDisplay_driver_E4E4C018(a0);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_27998D2C(s32 a0, s32 a1, s32 a2) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceDisplaySetMode(a0, a1, a2);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_DFB85AB2(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceDisplaySetPseudoVsync(a0);
    setK1(oldK1);
    return ret;
}

INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_6DDF0045);

s32 sceVshBridge_46586131(s32 a0, s32 a1, s32 a2) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceDisplayGetMode(a0, a1, a2);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_24B92584(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceGeEdramSetSize(a0);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_0556CCAE(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceGeEdramGetHwSize();
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_38B9DCB1(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceUmdManTerm();
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_DAE3A119(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceUmdMan_driver_F6BE91FC(a0);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshMePowerControlAvcPower(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1();
    ret = sceMePowerControlAvcPower(a0);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 vshMePowerControlAvcPower(s32 a0) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMePowerControlAvcPower(a0);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
s32 vshMePowerSetCpuClockGear(s32 a0, s32 a1) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceMePowerSetCpuClockGear(a0, a1);
    setK1(oldK1);
    return ret;
}

s32 vshMePowerSetBusClockGear(s32 a0, s32 a1) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceMePowerSetBusClockGear(a0, a1);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 330
s32 vshCtrlSetSamplingMode(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceCtrlSetSamplingMode(a0);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 152
s32 vshCtrlReadBufferPositive(void *data, s32 count) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceCtrlReadBufferPositive(data, count);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshDisplaySetHoldMode(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1();
    ret = sceDisplaySetHoldMode(a0);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 vshDisplaySetHoldMode(s32 a0) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceDisplaySetHoldMode(a0);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 271 && FW_VERSION < 330
s32 sceVshBridge_A84742F0(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceDisplay_driver_E4E4C018(a0);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
s32 vshDisplaySetMode(s32 a0, s32 a1, s32 a2) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceDisplaySetMode(a0, a1, a2);
    setK1(oldK1);
    return ret;
}

s32 vshDisplaySetPseudoVsync(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceDisplaySetPseudoVsync(a0);
    setK1(oldK1);
    return ret;
}

INCLUDE_ASM("nonmatchings/vshbridge", vshDisplayIsPseudoField);

s32 vshGeEdramSetSize(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceGeEdramSetSize(a0);
    setK1(oldK1);
    return ret;
}

s32 vshGeEdramGetHwSize(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceGeEdramGetHwSize();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 152
s32 vshUmdManTerm(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceUmdManTerm();

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshUmdManTerm(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceUmdManTerm();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceVshBridge_7C1658F2(s32 a0) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceUmdMan_driver_F6BE91FC(a0);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
s32 sceVshBridge_7C1658F2(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceUmdMan_driver_F6BE91FC(a0);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 152
s32 vshImposeGetStatus(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceImposeGetStatus();

    setK1(oldK1);
    return ret;
}
#else
s32 vshImposeGetStatus(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceImposeGetStatus();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 152
s32 vshImposeSetStatus(s32 status) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceImposeSetStatus(status);

    setK1(oldK1);
    return ret;
}
#else
s32 vshImposeSetStatus(s32 status) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1();
    ret = sceImposeSetStatus(status);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 152
s32 vshImposeGetParam(s32 param) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceImposeGetParam(param);

    setK1(oldK1);
    return ret;
}
#else
s32 vshImposeGetParam(s32 param) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1();
    ret = sceImposeGetParam(param);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 152
s32 vshImposeSetParam(s32 param, s32 value) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceImposeSetParam(param, value);

    setK1(oldK1);
    return ret;
}
#else
s32 vshImposeSetParam(s32 param, s32 value) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1();
    ret = sceImposeSetParam(param, value);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 152
s32 vshImposeChanges(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceImposeChanges();

    setK1(oldK1);
    return ret;
}
#else
s32 vshImposeChanges(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceImposeChanges();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 330
s32 sceVshBridge_C27161C0(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceImposeSetSpecialButtonMode(a0);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_31B2D587(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceImposeGetSpecialButtonMode();
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_243B7C57(s32 a0, s32 a1, s32 a2) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceImposeSetVideoOutMode(a0, a1, a2);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_815782DB(s32 a0, s32 a1, s32 a2, s32 a3) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceRtcSetConf(a0, a1, a2, a3);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_65742115(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioFormatICV();
}

s32 sceVshBridge_ABDF01CC(s32 freq) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceAudioSetFrequency(freq);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
s32 vshImposeSetSpecialButtonMode(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceImposeSetSpecialButtonMode(a0);
    setK1(oldK1);
    return ret;
}

s32 vshImposeGetSpecialButtonMode(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceImposeGetSpecialButtonMode();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 152
s32 vshRtcSetConf(s32 a0, s32 a1, s32 a2, s32 a3) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceRtcSetConf(a0, a1, a2, a3);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshRtcSetConf(s32 a0, s32 a1, s32 a2, s32 a3) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1();
    ret = sceRtcSetConf(a0, a1, a2, a3);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 152
s32 vshRtcSetCurrentTick(u64 *tick) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceRtcSetCurrentTick(tick);

    setK1(oldK1);
    return ret;
}

s32 vshMSAudioFormatICV(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioFormatICV();

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshMSAudioFormatICV(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioFormatICV();
}
#endif

#if FW_VERSION < 152
s32 vshIoDevctl(const char *dev, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceIoDevctl(dev, cmd, indata, inlen, outdata, outlen);

    setK1(oldK1);
    return ret;
}

s32 vshIdStorageLookup(u16 key, u32 offset, void *buf, u32 len) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceIdStorageLookup(key, offset, buf, len);

    setK1(oldK1);
    return ret;
}

s32 vshAudioSetFrequency(s32 freq) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceAudioSetFrequency(freq);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshAudioSetFrequency(s32 freq) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1();
    ret = sceAudioSetFrequency(freq);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioInit(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioInit();

    setK1(oldK1);
    return ret;
}
#else
s32 vshMSAudioInit(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioInit();
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioEnd(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioEnd();

    setK1(oldK1);
    return ret;
}
#else
s32 vshMSAudioEnd(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioEnd();
}
#endif

#if FW_VERSION >= 330
s32 sceVshBridge_4853573E(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudio_driver_45E1994B(a0, a1, a2, a3, a4, a5);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
s32 sceVshBridge_0867931A(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudio_driver_45E1994B(a0, a1, a2, a3, a4, a5);
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioAuth(s32 a0) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioAuth(a0);

    setK1(oldK1);
    return ret;
}
#else
s32 vshMSAudioAuth(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioAuth(a0);
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioCheckICV(s32 a0) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioCheckICV(a0);

    setK1(oldK1);
    return ret;
}
#else
s32 vshMSAudioCheckICV(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioCheckICV(a0);
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioCheckICVn(s32 a0, s32 a1, s32 a2) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioCheckICVn(a0, a1, a2);

    setK1(oldK1);
    return ret;
}
#else
s32 vshMSAudioCheckICVn(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioCheckICVn(a0, a1, a2);
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioDeauth(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioDeauth();

    setK1(oldK1);
    return ret;
}
#else
s32 vshMSAudioDeauth(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioDeauth();
}
#endif

#if FW_VERSION >= 330
s32 sceVshBridge_CE4BA2EB(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioInitTrack(a0, a1, a2, a3);
}

s32 sceVshBridge_B472AC68(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioEndTrack(a0);
}

s32 sceVshBridge_75591C45(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioInitFringe(a0, a1, a2, a3);
}

s32 sceVshBridge_3FCFF39E(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioDecryptFringe(a0, a1, a2, a3, a4, a5);
}

s32 sceVshBridge_925EE68C(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioEndFringe();
}

s32 sceVshBridge_B14D3E2D(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioDecryptTrack(a0, a1, a2, a3, a4, a5, a6);
}

s32 sceVshBridge_D8CE03B8(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudio_driver_68EF9696(a0, a1);
}

s32 sceVshBridge_51CC70F5(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioGetMediaType();
}

s32 sceVshBridge_F1267A95(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioInvalidateICV();
}

s32 sceVshBridge_E192FCAA(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioClearMACEntry(a0, a1, a2);
}

s32 sceVshBridge_38D115DD(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudio_driver_2685C036(a0, a1, a2, a3, a4);
}

s32 sceVshBridge_3EE685DE(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioCalculateICVn(a0, a1, a2);
}

s32 sceVshBridge_C775F34A(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioUpdateIBD();
}

s32 sceVshBridge_2F602CB1(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioReadMACList(a0);
}

s32 sceVshBridge_CB003780(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioGetInitialEKB(a0, a1);
}

s32 sceVshBridge_B6E618B8(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioGetICVInfo(a0);
}

s32 sceVshBridge_2E273B01(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioGetICVEKBVersion(a0, a1);
}

s32 sceVshBridge_0E87EC0C(s32 samples, s32 freq, s32 channels) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceVaudioChReserve(samples, freq, channels);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_82314DEE(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceVaudioChRelease();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_40DC2749(s32 a0, s32 a1, s32 a2) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceVaudioChReserveBuffering(a0, a1, a2);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 330
s32 sceVshBridge_8EF3A0DA(s32 samples, s32 freq, s32 channels) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceAudioSRCChReserve(samples, freq, channels);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_81FD3FF4(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceAudioSRCChRelease();
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_4EC06FA4(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceMeBootStart(a0);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_39B499E0(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoInit();
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_39B499E0(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_14186E4D();
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_5317A582(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoEnd();
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_5317A582(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_ADA3D270();
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_7BB63511(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoAuth(a0);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_7BB63511(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_31E2889D(a0);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_C11F2846(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoCheckICV(a0, a1, a2, a3);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_C11F2846(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_B60EB3F6(a0, a1, a2, a3);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_5D76A0D7(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoInitMovie(a0, a1, a2, a3, a4, a5);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_5D76A0D7(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_6C73EF37(a0, a1, a2, a3, a4, a5);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_C86E65DC(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoEndMovie(a0);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_C86E65DC(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_63372201(a0);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_FC0975E8(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoInitTrack(a0, a1);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_FC0975E8(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_38A97269(a0, a1);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_59343B13(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoEndTrack(a0);
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_59343B13);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_B98D260C(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoDecryptSample(a0, a1, a2, a3);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_B98D260C(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_0AE03125(a0, a1, a2, a3);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_9BA6BE17(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoClearMACList(a0, a1, a2, a3, a4, a5);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_9BA6BE17(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_E9BE3764(a0, a1, a2, a3, a4, a5);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_69A60766(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoUpdateICV(a0);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_69A60766(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_2BF31464(a0);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_A0A10648(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoFormatICV(a0);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_A0A10648(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_CE2006D8(a0);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_761A11F1(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoGetLicenseInfo(a0, a1, a2, a3, a4);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_761A11F1(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_09FE4FDF(a0, a1, a2, a3, a4);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_5203C2A2(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoGetDefaultEKB(a0, a1);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_5203C2A2(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_802B9A79(a0, a1);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_9BBA642D(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_F7F9279A(a0, a1, a2);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_9BBA642D(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_E5F5AB03(a0, a1, a2);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_336ACD3B(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoNetBindLicense(a0, a1, a2, a3, a4, a5, a6);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_336ACD3B(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_3A7EC1CD(a0, a1, a2, a3, a4, a5, a6);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_B840EDB2(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_F80FED94(a0);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_B840EDB2(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_F5579FA8(a0);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_BF107306(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoCheckGroupID(a0, a1);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_BF107306(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_8DDA1A10(a0, a1);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_95C9D89F(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoFormatGroupID(a0);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_95C9D89F(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_EF33F67A(a0);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_24C921AC(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_2C3149A3(a0, a1, a2);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_24C921AC(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_C672B777(a0, a1, a2);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_FDDE5CA3(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_46AF872B(a0, a1, a2);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_FDDE5CA3(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_0B34992C(a0, a1, a2);
}
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
s32 sceVshBridge_834FF53D(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_F56A60EC(a0, a1, a2);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_834FF53D(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_8BF2C963(a0, a1, a2);
}

s32 sceVshBridge_D01DF045(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_1CEB8922(a0, a1, a2, a3);
}

s32 sceVshBridge_57F60A8E(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_281D7964(a0);
}

s32 sceVshBridge_6BED8184(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_9A9CB86C(a0, a1, a2, a3, a4, a5);
}
#endif

#if FW_VERSION >= 330
s32 sceVshBridge_458D27BF(const char *file, void *param) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecVSHDiscUpdater(file, param);
}

s32 sceVshBridge_74DB2D30(const char *file, void *param) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecVSHDisc(file, param);
}
#endif

#if FW_VERSION >= 350
s32 sceVshBridge_1A5FD1E6(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return LoadExecForKernel_6D8D3A3A(a0, a1);
}
#endif

#if FW_VERSION >= 330
s32 sceVshBridge_08858CBF(s32 size, void *buf, void *param) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecBufferVSHUsbWlan(size, buf, param);
}

s32 sceVshBridge_CCF369F3(const char *file, void *param) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecVSHMs1(file, param);
}

s32 sceVshBridge_44B266CC(const char *file, void *param) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecVSHMs2(file, param);
}

s32 sceVshBridge_B1A1A24C(const char *file, void *param) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecVSHMs3(file, param);
}

s32 sceVshBridge_00CD4949(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecVSHMs4(a0, a1);
}

s32 sceVshBridge_B62A78F4(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecVSHMs5(a0, a1);
}

s32 sceVshBridge_758403DC(void *param) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelExitVSHVSH(param);
}

s32 sceVshBridge_4DFE1669(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelDipswSet(a0);
}

s32 sceVshBridge_BC8A6ACB(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelDipswClear(a0);
}

s32 sceVshBridge_2403928E(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecVSHDiscDebug(a0, a1);
}

s32 sceVshBridge_75A512CC(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecBufferVSHUsbWlanDebug(a0, a1, a2);
}

s32 sceVshBridge_A7724D4A(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceKernelIsUMDMode();
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_12701700(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceKernelIsDVDMode();
    setK1(oldK1);
    return ret;
}

INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_CE32A06A);

INCLUDE_ASM("nonmatchings/vshbridge", sceVshBridge_78A4D7E4);

s32 sceVshBridge_427D6063(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceUsbstorMsRegisterEventFlag(a0);
}

s32 sceVshBridge_C62E0B0D(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceUsbstorMsUnregisterEventFlag(a0);
}

s32 sceVshBridge_689DC2B0(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceUsbstorMsGetApInfo(a0);
}

s32 sceVshBridge_3E176AD8(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceUsbstorMsNotifyEventDone(a0, a1);
}

s32 sceVshBridge_D3C933A0(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceUSB_Stor_Ms_driver_9C029B16(a0, a1);
}

s32 sceVshBridge_FD304180(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceUSB_Stor_Ms_driver_56AA41EA(a0);
}

s32 sceVshBridge_BE38F663(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceUSB_Stor_Ms_driver_18EB011A(a0, a1);
}

s32 sceVshBridge_D717671A(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceDve_driver_DEB2F80C(a0);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_2686B113(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceDve_driver_93828323(a0);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_D91D5BB9(s32 a0, s32 a1, s32 a2) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceDve_driver_A265B504(a0, a1, a2);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_F35CE1C8(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceDve_driver_0B85524C(a0);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioInitTrack(s32 a0, s32 a1, s32 a2, s32 a3) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioInitTrack(a0, a1, a2, a3);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshMSAudioInitTrack(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioInitTrack(a0, a1, a2, a3);
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioEndTrack(s32 a0) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioEndTrack(a0);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshMSAudioEndTrack(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioEndTrack(a0);
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioInitFringe(s32 a0, s32 a1, s32 a2, s32 a3) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioInitFringe(a0, a1, a2, a3);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshMSAudioInitFringe(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioInitFringe(a0, a1, a2, a3);
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioDecryptFringe(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioDecryptFringe(a0, a1, a2, a3, a4, a5);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshMSAudioDecryptFringe(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioDecryptFringe(a0, a1, a2, a3, a4, a5);
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioEndFringe(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioEndFringe();

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshMSAudioEndFringe(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioEndFringe();
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioDecryptTrack(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioDecryptTrack(a0, a1, a2, a3, a4, a5, a6);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshMSAudioDecryptTrack(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioDecryptTrack(a0, a1, a2, a3, a4, a5, a6);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
s32 sceVshBridge_B21D7515(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudio_driver_68EF9696(a0, a1);
}

s32 vshMSAudioGetMediaType(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioGetMediaType();
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioInvalidateICV(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioInvalidateICV();

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshMSAudioInvalidateICV(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioInvalidateICV();
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioClearMACEntry(s32 a0, s32 a1, s32 a2) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioClearMACEntry(a0, a1, a2);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshMSAudioClearMACEntry(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioClearMACEntry(a0, a1, a2);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
s32 sceVshBridge_61DBA9D5(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudio_driver_2685C036(a0, a1, a2, a3, a4);
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioCalculateICVn(s32 a0, s32 a1, s32 a2) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioCalculateICVn(a0, a1, a2);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshMSAudioCalculateICVn(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioCalculateICVn(a0, a1, a2);
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioUpdateIBD(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioUpdateIBD();

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshMSAudioUpdateIBD(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioUpdateIBD();
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioReadMACList(s32 a0) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioReadMACList(a0);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshMSAudioReadMACList(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioReadMACList(a0);
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioGetInitialEKB(s32 a0, s32 a1) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioGetInitialEKB(a0, a1);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshMSAudioGetInitialEKB(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioGetInitialEKB(a0, a1);
}
#endif

#if FW_VERSION < 152
s32 vshMSAudioGetICVInfo(s32 a0) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMSAudioGetICVInfo(a0);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshMSAudioGetICVInfo(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioGetICVInfo(a0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 330
s32 vshMSAudioGetICVEKBVersion(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMSAudioGetICVEKBVersion(a0, a1);
}
#endif

#if FW_VERSION < 152
s32 vshVaudioOutputBlocking(s32 vol, void *buf) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceVaudioOutputBlocking(vol, buf);

    setK1(oldK1);
    return ret;
}

s32 vshVaudioChReserve(s32 samples, s32 freq, s32 channels) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceVaudioChReserve(samples, freq, channels);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshVaudioChReserve(s32 samples, s32 freq, s32 channels) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1();
    ret = sceVaudioChReserve(samples, freq, channels);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 152
s32 vshVaudioChRelease(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceVaudioChRelease();

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshVaudioChRelease(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceVaudioChRelease();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 152
s32 vshAudioSRCOutputBlocking(s32 vol, void *buf) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceAudioSRCOutputBlocking(vol, buf);

    setK1(oldK1);
    return ret;
}

s32 vshAudioSRCChReserve(s32 samples, s32 freq, s32 channels) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceAudioSRCChReserve(samples, freq, channels);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshAudioSRCChReserve(s32 samples, s32 freq, s32 channels) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1();
    ret = sceAudioSRCChReserve(samples, freq, channels);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 152
s32 vshAudioSRCChRelease(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceAudioSRCChRelease();

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshAudioSRCChRelease(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceAudioSRCChRelease();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 330
s32 vshMeBootStart(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceMeBootStart(a0);
    setK1(oldK1);
    return ret;
}

s32 vshMgVideoInit(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoInit();
}

s32 vshMgVideoEnd(void) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoEnd();
}

s32 vshMgVideoAuth(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoAuth(a0);
}

s32 vshMgVideoCheckICV(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoCheckICV(a0, a1, a2, a3);
}

s32 vshMgVideoInitMovie(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoInitMovie(a0, a1, a2, a3, a4, a5);
}

s32 vshMgVideoEndMovie(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoEndMovie(a0);
}

s32 vshMgVideoInitTrack(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoInitTrack(a0, a1);
}

s32 vshMgVideoEndTrack(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoEndTrack(a0);
}

s32 vshMgVideoDecryptSample(s32 a0, s32 a1, s32 a2, s32 a3) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoDecryptSample(a0, a1, a2, a3);
}

s32 vshMgVideoClearMACList(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoClearMACList(a0, a1, a2, a3, a4, a5);
}

s32 vshMgVideoUpdateICV(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoUpdateICV(a0);
}

s32 vshMgVideoFormatICV(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoFormatICV(a0);
}

s32 vshMgVideoGetLicenseInfo(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoGetLicenseInfo(a0, a1, a2, a3, a4);
}

s32 vshMgVideoGetDefaultEKB(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoGetDefaultEKB(a0, a1);
}

s32 sceVshBridge_990BE92A(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_F7F9279A(a0, a1, a2);
}

s32 vshMgVideoNetBindLicense(s32 a0, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoNetBindLicense(a0, a1, a2, a3, a4, a5, a6);
}

s32 sceVshBridge_CE86EF4A(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_F80FED94(a0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
s32 vshMgVideoCheckGroupID(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoCheckGroupID(a0, a1);
}

s32 vshMgVideoFormatGroupID(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideoFormatGroupID(a0);
}

s32 sceVshBridge_6D24E79B(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_2C3149A3(a0, a1, a2);
}

s32 sceVshBridge_F7AE7859(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_46AF872B(a0, a1, a2);
}

s32 sceVshBridge_03FD7346(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceMgVideo_driver_F56A60EC(a0, a1, a2);
}
#endif

#if FW_VERSION < 150
s32 vshMeRpcLock(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMeWrapper_driver_04AFF68E();

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
s32 vshMeRpcLock(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceMeCore_driver_04AFF68E();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 vshMeRpcLock(void) {
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    ret = sceMeCore_driver_04AFF68E();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 vshMeRpcUnlock(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceMeWrapper_driver_B97B15D7();

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
s32 vshMeRpcUnlock(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceMeCore_driver_B97B15D7();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 vshMeRpcUnlock(void) {
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    ret = sceMeCore_driver_B97B15D7();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 103
s32 vshKernelLoadExecBufferPlain0(s32 size, void *buf, void *param) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelLoadExecBufferPlain0(size, buf, param);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 vshKernelLoadExecBufferPlain0(s32 size, void *buf, void *param) {
    return sceKernelLoadExecBufferPlain0(size, buf, param);
}
#endif

#if FW_VERSION < 103
s32 vshKernelLoadExecBufferPlain(s32 size, void *buf, void *param) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelLoadExecBufferPlain(size, buf, param);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 vshKernelLoadExecBufferPlain(s32 size, void *buf, void *param) {
    return sceKernelLoadExecBufferPlain(size, buf, param);
}
#endif

#if FW_VERSION < 103
s32 vshKernelLoadExec(const char *file, void *param) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelLoadExec(file, param);

    setK1(oldK1);
    return ret;
}

s32 vshKernelLoadExecFromHost(const char *file, void *param) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelLoadExecFromHost(file, param);

    setK1(oldK1);
    return ret;
}

s32 func_0000095C(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelExitGame();

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshbridge", func_0000095C);

INCLUDE_ASM("nonmatchings/vshbridge", vshKernelLoadExecBufferPlain);
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 vshKernelLoadExec(const char *file, void *param) {
    return sceKernelLoadExec(file, param);
}

s32 vshKernelLoadExecFromHost(const char *file, void *param) {
    return sceKernelLoadExecFromHost(file, param);
}
#endif

#if FW_VERSION == 103
s32 func_00000938(void) {
    return sceKernelExitGame();
}
#endif

#if FW_VERSION < 103
s32 vshKernelExitVSH(void) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelExitGame();

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 103
s32 vshKernelExitVSH(void) {
    return sceKernelExitGame();
}
#endif

#if FW_VERSION < 103
s32 vshKernelLoadExecVSHDiscUpdater(const char *file, void *param) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelLoadExecVSHDiscUpdater(file, param);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshKernelLoadExecVSHDiscUpdater(const char *file, void *param) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecVSHDiscUpdater(file, param);
}
#endif

#if FW_VERSION == 103
s32 vshKernelLoadExecVSHDiscUpdater(const char *file, void *param) {
    return sceKernelLoadExecVSHDiscUpdater(file, param);
}
#endif

#if FW_VERSION < 103
s32 vshKernelLoadExecVSHDisk(const char *file, void *param) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelLoadExecVSHDisc(file, param);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshKernelLoadExecVSHDisk(const char *file, void *param) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecVSHDisc(file, param);
}
#endif

#if FW_VERSION == 103
s32 vshKernelLoadExecVSHDisk(const char *file, void *param) {
    return sceKernelLoadExecVSHDisc(file, param);
}
#endif

#if FW_VERSION < 103
s32 vshKernelLoadExecBufferVSHUsbWlan(s32 size, void *buf, void *param) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelLoadExecBufferVSHUsbWlan(size, buf, param);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshKernelLoadExecBufferVSHUsbWlan(s32 size, void *buf, void *param) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecBufferVSHUsbWlan(size, buf, param);
}
#endif

#if FW_VERSION == 103
s32 vshKernelLoadExecBufferVSHUsbWlan(s32 size, void *buf, void *param) {
    return sceKernelLoadExecBufferVSHUsbWlan(size, buf, param);
}
#endif

#if FW_VERSION < 103
s32 vshKernelLoadExecVSHMs1(const char *file, void *param) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelLoadExecVSHMs1(file, param);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshKernelLoadExecVSHMs1(const char *file, void *param) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecVSHMs1(file, param);
}
#endif

#if FW_VERSION < 103
s32 vshKernelLoadExecVSHMs2(const char *file, void *param) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelLoadExecVSHMs2(file, param);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshKernelLoadExecVSHMs2(const char *file, void *param) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecVSHMs2(file, param);
}
#endif

#if FW_VERSION < 103
s32 vshKernelLoadExecVSHMs3(const char *file, void *param) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelLoadExecVSHMs3(file, param);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshKernelLoadExecVSHMs3(const char *file, void *param) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecVSHMs3(file, param);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_0000095C(void) {
    return sceKernelExitGame();
}

s32 vshKernelExitVSH(void) {
    return sceKernelExitGame();
}

s32 vshKernelLoadExecVSHDiscUpdater(const char *file, void *param) {
    return sceKernelLoadExecVSHDiscUpdater(file, param);
}

s32 vshKernelLoadExecVSHDisk(const char *file, void *param) {
    return sceKernelLoadExecVSHDisc(file, param);
}

s32 vshKernelLoadExecBufferVSHUsbWlan(s32 size, void *buf, void *param) {
    return sceKernelLoadExecBufferVSHUsbWlan(size, buf, param);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 vshKernelLoadExecVSHMs1(const char *file, void *param) {
    return sceKernelLoadExecVSHMs1(file, param);
}

s32 vshKernelLoadExecVSHMs2(const char *file, void *param) {
    return sceKernelLoadExecVSHMs2(file, param);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 330
s32 vshKernelLoadExecVSHMs4(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecVSHMs4(a0, a1);
}

s32 vshKernelLoadExecVSHMs5(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecVSHMs5(a0, a1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 vshKernelLoadExecVSHMs3(const char *file, void *param) {
    return sceKernelLoadExecVSHMs3(file, param);
}
#endif

#if FW_VERSION < 103
s32 vshKernelExitVSHVSH(void *param) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelExitVSHVSH(param);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshKernelExitVSHVSH(void *param) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelExitVSHVSH(param);
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshbridge", vshKernelExitVSHVSH);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 vshKernelExitVSHVSH(void *param) {
    return sceKernelExitVSHVSH(param);
}
#endif

#if FW_VERSION < 103
s32 vshKernelLoadExecBufferVSHPlain(s32 size, void *buf, void *param) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelLoadExecBufferVSHPlain(size, buf, param);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshbridge", vshKernelLoadExecBufferVSHPlain);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 vshKernelLoadExecBufferVSHPlain(s32 size, void *buf, void *param) {
    return sceKernelLoadExecBufferVSHPlain(size, buf, param);
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshKernelDipswSet(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelDipswSet(a0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 vshKernelDipswSet(s32 a0) {
    return sceKernelDipswSet(a0);
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshKernelDipswClear(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelDipswClear(a0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 vshKernelDipswClear(s32 a0) {
    return sceKernelDipswClear(a0);
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 330
s32 vshKernelLoadExecVSHDiscDebug(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecVSHDiscDebug(a0, a1);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 vshKernelLoadExecVSHDiscDebug(s32 a0, s32 a1) {
    return sceKernelLoadExecVSHDiscDebug(a0, a1);
}
#endif

#if FW_VERSION == 152 || (FW_VERSION >= 250 && FW_VERSION < 330)
s32 vshKernelLoadExecBufferVSHUsbWlanDebug(s32 a0, s32 a1, s32 a2) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceKernelLoadExecBufferVSHUsbWlanDebug(a0, a1, a2);
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 152
s32 vshKernelLoadExecBufferVSHUsbWlanDebug(s32 a0, s32 a1, s32 a2) {
    return sceKernelLoadExecBufferVSHUsbWlanDebug(a0, a1, a2);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/vshbridge", vshKernelLoadExecBufferVSHUsbWlanDebug);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 330
s32 vshKernelIsUMDMode(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceKernelIsUMDMode();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
s32 vshKernelIsDVDMode(void) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceKernelIsDVDMode();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/vshbridge", vshKernelIsDVDMode);
#endif

#if FW_VERSION == 201
s32 func_000020F8(void) {
    sceKernelUnregisterSysEventHandler(&D_00002D20);
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/vshbridge", vshReceivePowerCallback);

INCLUDE_ASM("nonmatchings/vshbridge", func_00002184);
#endif

#if FW_VERSION < 103
s32 vshKernelLoadExecBufferVSHFromHost(s32 size, void *buf, void *param) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceKernelLoadExecBufferVSHFromHost(size, buf, param);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/vshbridge", vshKernelLoadExecBufferVSHFromHost);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 vshKernelLoadExecBufferVSHFromHost(s32 size, void *buf, void *param) {
    return sceKernelLoadExecBufferVSHFromHost(size, buf, param);
}
#endif

#if FW_VERSION < 150
s32 vshSircsSend(s32 a0, s32 a1, s32 a2, s32 a3) {
    u32 oldK1 = shiftK1Noreorder();
    s32 ret = sceSircsSend(a0, a1, a2, a3);

    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/vshbridge", sceSircsSend);
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 152)
void vshLflashFatfmtStartFatfmt(void) {
    u32 oldK1 = shiftK1Noreorder();

    sceLflashFatfmtStartFatfmt();
    setK1(oldK1);
}
#endif

#if FW_VERSION == 100 || (FW_VERSION >= 150 && FW_VERSION < 250)
void sceLflashFatfmtStartFatfmt(void) {

}
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/vshbridge", D_00002D04);

INCLUDE_RODATA("nonmatchings/vshbridge", D_00002D10);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 330
INCLUDE_ASM("nonmatchings/vshbridge", vshKernelGetModel);

INCLUDE_ASM("nonmatchings/vshbridge", vshReceivePowerCallback);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
s32 vshUsbstorMsRegisterEventFlag(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceUsbstorMsRegisterEventFlag(a0);
}

s32 vshUsbstorMsUnregisterEventFlag(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceUsbstorMsUnregisterEventFlag(a0);
}

s32 vshUsbstorMsGetApInfo(s32 a0) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceUsbstorMsGetApInfo(a0);
}

s32 vshUsbstorMsNotifyEventDone(s32 a0, s32 a1) {
    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    return sceUsbstorMsNotifyEventDone(a0, a1);
}

s32 sceVshBridge_D5F482CB(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceDve_driver_00691F6C(a0);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_E7872DB9(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceDve_driver_B9BD6666(a0);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_2BA6DA4D(s32 a0, s32 a1, s32 a2) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceDve_driver_0BCA3E21(a0, a1, a2);
    setK1(oldK1);
    return ret;
}

s32 sceVshBridge_27AA80A4(s32 a0) {
    u32 oldK1;
    s32 ret;

    if (sceKernelGetUserLevel() < 4) {
        asm volatile("break");
        return 0x80000023;
    }
    oldK1 = shiftK1Noreorder();
    ret = sceDve_driver_07E7C03F(a0);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/vshbridge", func_00002D24);
#endif
