/*
 * Source: psp-fws/src/utility/utility.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags[201]: -O0 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[152]: -O0 */
/* cflags[150]: -O0 */
/* cflags[100,102,103]: -O0 */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "utility_decls.h"

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/utility", D_00006400);

INCLUDE_RODATA("nonmatchings/utility", D_00006404);

INCLUDE_RODATA("nonmatchings/utility", D_00006418);

INCLUDE_RODATA("nonmatchings/utility", D_0000642C);

INCLUDE_RODATA("nonmatchings/utility", D_00006440);

INCLUDE_RODATA("nonmatchings/utility", D_00006458);

INCLUDE_RODATA("nonmatchings/utility", D_00006470);

INCLUDE_RODATA("nonmatchings/utility", D_00006488);

INCLUDE_RODATA("nonmatchings/utility", D_000064A0);

INCLUDE_RODATA("nonmatchings/utility", D_000064BC);

INCLUDE_RODATA("nonmatchings/utility", D_000064D4);

INCLUDE_RODATA("nonmatchings/utility", D_000064E8);

INCLUDE_RODATA("nonmatchings/utility", D_000064FC);

INCLUDE_RODATA("nonmatchings/utility", D_0000650C);

INCLUDE_RODATA("nonmatchings/utility", D_00006524);

INCLUDE_RODATA("nonmatchings/utility", D_00006538);

INCLUDE_RODATA("nonmatchings/utility", D_00006548);

INCLUDE_RODATA("nonmatchings/utility", D_00006554);

INCLUDE_RODATA("nonmatchings/utility", D_000067D4);

INCLUDE_RODATA("nonmatchings/utility", D_000067E8);

INCLUDE_RODATA("nonmatchings/utility", D_00006950);

INCLUDE_RODATA("nonmatchings/utility", D_00006970);

INCLUDE_RODATA("nonmatchings/utility", D_000069D4);

INCLUDE_RODATA("nonmatchings/utility", D_000069D8);

INCLUDE_RODATA("nonmatchings/utility", D_000069DC);

INCLUDE_RODATA("nonmatchings/utility", D_000069E0);

INCLUDE_RODATA("nonmatchings/utility", D_000069F4);

INCLUDE_RODATA("nonmatchings/utility", D_00006A00);

INCLUDE_RODATA("nonmatchings/utility", D_00006A14);

INCLUDE_RODATA("nonmatchings/utility", D_00006A4C);

INCLUDE_RODATA("nonmatchings/utility", D_00006A58);

INCLUDE_RODATA("nonmatchings/utility", D_00006A60);

INCLUDE_RODATA("nonmatchings/utility", D_00006A94);

INCLUDE_RODATA("nonmatchings/utility", D_00006AA4);
#endif

#if FW_VERSION < 250
s32 module_start(SceSize args, void *argp)
{
    sceUtilityInit();
    return 0;
}
#endif

INCLUDE_RODATA("nonmatchings/utility", D_00006C98);

#if FW_VERSION == 100
s32 sceUtilityInit(void)
{
    D_000050F0 = sceKernelCreateSema("SceUtility1", 0, 1, 1, NULL);
    if (D_000050F0 < 0)
        return 0x80000041;
    D_000050F4 = sceKernelCreateSema("SceUtility2", 0, 0, 1, NULL);
    if (D_000050F4 < 0)
        return 0x80000041;
    D_000050F8 = sceKernelCreateSema("SceUtility3", 0, 0, 1, NULL);
    if (D_000050F8 < 0)
        return 0x80000041;
    D_00005100 = 0;
    D_00005104 = 0;
    D_0000510C = 0;
    D_000050F0 = -1;
    func_00002584();
    sceKernelRegisterSysEventHandler(&D_00004F80);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceUtilityInit(void)
{
    D_00005138_v150 = sceKernelCreateEventFlag("SceUtilityWorktime", 0x200, 0, NULL);
    if (D_00005138_v150 < 0)
        return 0x80000042;
    D_000052D4 = sceKernelCreateEventFlag("SceUtilitySuspend", 0x200, 3, NULL);
    if (D_000052D4 < 0)
        return 0x80000042;
    D_00005100 = 0;
    D_00005104 = 0;
    D_00005108 = 0;
    D_0000510C = 0;
    func_00002584();
    sceKernelRegisterSysEventHandler(&D_00004FC0_v150);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 sceUtilityInit(void)
{
    D_00005138_v150 = sceKernelCreateEventFlag("SceUtilityWorktime", 0x200, 0, NULL);
    if (D_00005138_v150 < 0)
        return 0x80000042;
    D_00005134_v150 = sceKernelCreateEventFlag("SceUtilitySuspend", 0x200, 3, NULL);
    if (D_00005134_v150 < 0)
        return 0x80000042;
    D_00005100 = 0;
    D_00005104 = 0;
    D_00005144 = 0;
    D_0000510C = 0;
    D_0000514C = 0;
    sceKernelRegisterSysEventHandler(&D_00004FC0_v150);
    return 0;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/utility", sceUtilityInit);
#endif

#if FW_VERSION == 201
s32 sceUtilityEnd(void) {
    func_00001BA4();
    sceKernelUnregisterSysEventHandler(&D_00009B50);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceUtilityEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_00004FC0_v150);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/utility", func_000000B4);

INCLUDE_ASM("nonmatchings/utility", func_000004D4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/utility", sceUtility_private_4ABA7FF9);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/utility", sceUtilityDialogLoadModule);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/utility", sceUtilityDialogCtrlPeekBufferPositive);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/utility", func_00000780);

s32 module_start(void) {
    sceUtilityInit();
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceUtilityEnd(void) {
    sceKernelUnregisterSysEventHandler(&D_00004F80);
    sceKernelDeleteSema(D_000050F0);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityEnd(void) {
    func_000015AC();
    sceKernelUnregisterSysEventHandler(&D_00006980);
    return 0;
}

INCLUDE_ASM("nonmatchings/utility", func_00000880);

INCLUDE_ASM("nonmatchings/utility", func_000008F8);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/utility", func_00000A74);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtility_private_17CB4D96(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00006C28, 1U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_EE7AC503(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00006C28, 2U);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_5FF96ED3(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00006C28, 4U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_9C9DD5BC(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00006C28, 8U);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_4405BA38(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00006C28, 0x10U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_1DFA62EF(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00006C28, 0x20U);
    setK1(temp_s0);
    return 0;
}

s32 sceUtilityDialogSetStatus(s32 arg0) {
    D_00006C34 = arg0;
    return 0;
}

s32 sceUtilityDialogGetType(void) {
    return D_00006C2C;
}

s32 sceUtilityDialogGetParam(void) {
    return D_00006C3C;
}

s32 sceUtilityDialogGetStructVersion(void) {
    return D_00006C40;
}

s32 sceUtilityDialogGetSpeed(void) {
    return D_00006C44;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 sceUtility_private_5BA71568(void) {
    return D_00007008;
}
#endif

#if FW_VERSION == 250
s32 sceUtility_private_19461966(void) {
    return D_00006C38;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityDialogSetThreadId(s32 arg0) {
    D_00006C20 = arg0;
    return 0;
}

INCLUDE_ASM("nonmatchings/utility", sceUtilityDialogGetGameInfo);

INCLUDE_ASM("nonmatchings/utility", sceUtilityDialogPowerLock);

INCLUDE_ASM("nonmatchings/utility", sceUtilityDialogPowerUnlock);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/utility", sceUtilityDialogCtrlSetSamplingMode);

INCLUDE_ASM("nonmatchings/utility", sceUtilityDialogCtrlGetSamplingMode);
#endif

#if FW_VERSION == 100
s32 func_000001B8(const char *path, s32 mpid)
{
    s32 ret;
    SceUID modid;
    struct {
        u32 size;
        u32 mpidtext;
        u32 mpiddata;
        u32 flags;
        u8 position;
        u8 access;
        u8 creserved[2];
    } lopt;
    struct {
        u32 size;
        u32 mpidstack;
        u32 stacksize;
        s32 priority;
        u32 attribute;
    } sopt;
    s32 status;

    lopt.size = 0x14;
    lopt.mpidtext = mpid;
    lopt.mpiddata = mpid;
    lopt.position = 0;
    lopt.access = 1;
    modid = sceKernelLoadModule(path, 0, &lopt);
    if (modid < 0)
        return modid;
    sopt.size = 0x14;
    sopt.mpidstack = 5;
    sopt.stacksize = 0x1000;
    sopt.priority = ((struct { u8 pad[0x10]; s32 prio; } *)D_0000510C)->prio;
    sopt.attribute = 0;
    ret = sceKernelStartModule(modid, 0, NULL, &status, &sopt);
    if (ret < 0)
        return ret;
    return modid;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 func_000001B8(const char *path, s32 mpid)
{
    s32 ret;
    SceUID modid;
    struct {
        u32 size;
        u32 mpidtext;
        u32 mpiddata;
        u32 flags;
        u8 position;
        u8 access;
        u8 creserved[2];
    } lopt;

    lopt.size = 0x14;
    lopt.mpidtext = mpid;
    lopt.mpiddata = mpid;
    lopt.position = 0;
    lopt.access = 1;
    modid = sceKernelLoadModule(path, 0, &lopt);
    if (modid < 0)
        return modid;
    return modid;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000001E0(SceUID modid)
{
    s32 ret;
    struct {
        u32 size;
        u32 mpidstack;
        u32 stacksize;
        s32 priority;
        u32 attribute;
    } sopt;
    s32 status;

    sopt.size = 0x14;
    sopt.mpidstack = 5;
    sopt.stacksize = 0x1000;
    sopt.priority = ((struct { u8 pad[0x10]; s32 prio; } *)D_0000510C)->prio;
    sopt.attribute = 0;
    ret = sceKernelStartModule(modid, 0, NULL, &status, &sopt);
    if (ret < 0)
        return ret;
    return ret;
}

s32 func_0000027C(const char *path, s32 mpid)
{
    SceUID modid;
    s32 ret;

    modid = func_000001B8(path, mpid);
    if (modid < 0)
        return modid;
    ret = func_000001E0(modid);
    if (ret < 0)
        return ret;
    return modid;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000001E4(SceUID modid)
{
    s32 ret;
    struct {
        u32 size;
        u32 mpidstack;
        u32 stacksize;
        s32 priority;
        u32 attribute;
    } sopt;
    s32 status;

    sopt.size = 0x14;
    sopt.mpidstack = 5;
    sopt.stacksize = 0x1000;
    sopt.priority = ((struct { u8 pad[0x10]; s32 prio; } *)D_0000510C)->prio;
    sopt.attribute = 0;
    ret = sceKernelStartModule(modid, 0, NULL, &status, &sopt);
    if (ret < 0)
        return ret;
    return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_000001E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000280(const char *path, s32 mpid)
{
    SceUID modid;
    s32 ret;

    modid = func_000001B8(path, mpid);
    if (modid < 0)
        return modid;
    ret = func_000001E4(modid);
    if (ret < 0)
        return ret;
    return modid;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_00000280);
#endif

#if FW_VERSION < 150
s32 func_000002AC(SceUID modid)
{
    s32 ret;
    s32 status;
    struct {
        u32 size;
        u32 mpidstack;
        u32 stacksize;
        s32 priority;
        u32 attribute;
    } opt;

    opt.size = 0x14;
    opt.mpidstack = 5;
    opt.stacksize = 0x1000;
    opt.priority = ((struct { u8 pad[0x10]; s32 prio; } *)D_0000510C)->prio;
    opt.attribute = 0;
    ret = sceKernelStopModule(modid, 0, NULL, &status, NULL);
    if (ret < 0)
        return ret;
    ret = sceKernelUnloadModule(modid);
    if (ret < 0)
        return ret;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000002AC(SceUID modid)
{
    s32 ret;
    s32 status;
    struct {
        u32 size;
        u32 mpidstack;
        u32 stacksize;
        s32 priority;
        u32 attribute;
    } opt;

    opt.size = 0x14;
    opt.mpidstack = 5;
    opt.stacksize = 0x1000;
    opt.priority = ((struct { u8 pad[0x10]; s32 prio; } *)D_0000510C)->prio;
    opt.attribute = 0;
    ret = sceKernelStopModule(modid, 0, NULL, &status, &opt);
    if (ret < 0)
        return ret;
    ret = sceKernelUnloadModule(modid);
    if (ret < 0)
        return ret;
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_000002AC);
#endif

#if FW_VERSION == 100
s32 func_00000364(SceSize args, void *argp)
{
    s32 mpid = 5;

    D_00005114 = func_000001B8("flash0:/vsh/module/chnnlsv.prx", 1);
    D_00005118 = func_000001B8("flash0:/vsh/module/heaparea2.prx", mpid);
    D_00005124 = func_000001B8("flash0:/vsh/module/pafmini.prx", mpid);
    D_0000511C = func_000001B8("flash0:/vsh/module/common_gui.prx", mpid);
    D_00005120 = func_000001B8("flash0:/vsh/module/common_util.prx", mpid);
    D_00005128 = func_000001B8("flash0:/vsh/module/dialogmain.prx", mpid);
    sceKernelSignalSema(D_000050F4, 1);
    sceKernelWaitSema(D_000050F8, 1, NULL);
    sceKernelExitDeleteThread(0);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000364(SceSize args, void *argp)
{
    s32 ret;
    s32 mpid;

    sceKernelWaitEventFlag(D_000052D4, 3, 0x20, NULL, NULL);
    sceKernelSetEventFlag(D_000052D4, 1);
    mpid = 5;
    D_000052F0 = func_0000027C("flash0:/vsh/module/chnnlsv.prx", 1);
    D_000052F4 = func_000001B8("flash0:/vsh/module/heaparea2.prx", mpid);
    D_00005300 = func_000001B8("flash0:/vsh/module/pafmini.prx", mpid);
    ret = func_000001E0(D_000052F4);
    ret = func_000001E0(D_00005300);
    D_000052F8 = func_0000027C("flash0:/vsh/module/common_gui.prx", mpid);
    D_000052FC = func_0000027C("flash0:/vsh/module/common_util.prx", mpid);
    D_00005304 = func_0000027C("flash0:/vsh/module/dialogmain.prx", mpid);
    sceKernelSetEventFlag(D_00005138_v150, 1);
    sceKernelWaitEventFlag(D_00005138_v150, 2, 0x20, NULL, NULL);
    sceKernelExitDeleteThread(0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000364(SceSize args, void *argp)
{
    s32 ret;
    s32 mpid;

    sceKernelWaitEventFlag(D_00005134_v150, 3, 0x20, NULL, NULL);
    sceKernelSetEventFlag(D_00005134_v150, 1);
    sceKernelVolatileMemLock(0, NULL, NULL);
    mpid = 5;
    D_00005154 = func_00000280("flash0:/vsh/module/chnnlsv.prx", 1);
    D_00005158 = func_000001B8("flash0:/vsh/module/heaparea2.prx", mpid);
    D_00005164 = func_000001B8("flash0:/vsh/module/pafmini.prx", mpid);
    ret = func_000001E4(D_00005158);
    ret = func_000001E4(D_00005164);
    D_0000515C = func_00000280("flash0:/vsh/module/common_gui.prx", mpid);
    D_00005160 = func_00000280("flash0:/vsh/module/common_util.prx", mpid);
    D_00005168 = func_00000280("flash0:/vsh/module/dialogmain.prx", mpid);
    sceKernelSetEventFlag(D_00005138_v150, 1);
    sceKernelWaitEventFlag(D_00005138_v150, 2, 0x20, NULL, NULL);
    sceKernelExitDeleteThread(0);
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_00000364);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/utility", D_00008F2C);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/utility", D_00006DD0);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/utility", D_0000638C);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/utility", D_00005FDC);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/utility", func_00000BD4);

INCLUDE_ASM("nonmatchings/utility", func_00001004);

INCLUDE_ASM("nonmatchings/utility", func_0000114C);

INCLUDE_ASM("nonmatchings/utility", func_000011C4);

INCLUDE_ASM("nonmatchings/utility", func_0000135C);

INCLUDE_ASM("nonmatchings/utility", sceUtilityAppletLoadModule);
#endif

#if FW_VERSION == 260
INCLUDE_RODATA("nonmatchings/utility", D_00006574);

INCLUDE_RODATA("nonmatchings/utility", D_00006594);

INCLUDE_RODATA("nonmatchings/utility", D_0000659C);

INCLUDE_RODATA("nonmatchings/utility", D_000065BC);

INCLUDE_RODATA("nonmatchings/utility", D_000065C8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/utility", func_00001548);

s32 func_000015AC(void) {
    if (D_00006C68 > 0) {
        sceKernelDeleteEventFlag(D_00006C68);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/utility", func_000015DC);

INCLUDE_ASM("nonmatchings/utility", func_00001654);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/utility", D_00008F58);

INCLUDE_RODATA("nonmatchings/utility", D_00008F7C);

INCLUDE_RODATA("nonmatchings/utility", D_00008F9C);

INCLUDE_RODATA("nonmatchings/utility", D_00008FC0);

INCLUDE_RODATA("nonmatchings/utility", D_00008FE4);
#endif

#if FW_VERSION == 100
s32 func_00000458(s32 type, void *param)
{
    s32 thid;
    u32 *p;

    sceKernelWaitSema(D_000050F0, 1, NULL);
    p = param;
    if (D_00005104 != 0) {
        sceKernelSignalSema(D_000050F0, 1);
        return 0x80110001;
    }
    if (func_00001228(p, 0x30) == 0) {
        sceKernelSignalSema(D_000050F0, 1);
        return 0x80110002;
    }
    switch (type) {
    case 3: {
        struct { u32 size; u8 pad[0x40]; void *a; void *b; } *q;
        if (p[0] < 0x50)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x50) == 0) {
            sceKernelSignalSema(D_000050F0, 1);
            return 0x80110002;
        }
        if (func_00001228(q->a, 1) == 0) {
            sceKernelSignalSema(D_000050F0, 1);
            return 0x80110002;
        }
        if (func_00001228(q->b, 4) == 0) {
            sceKernelSignalSema(D_000050F0, 1);
            return 0x80110002;
        }
        break;
    }
    case 4: {
        u32 *q;
        if (p[0] < 0x38)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x38) == 0) {
            sceKernelSignalSema(D_000050F0, 1);
            return 0x80110002;
        }
        break;
    }
    case 1: {
        u32 *q;
        if (p[0] < 0x5C8)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x5C8) == 0) {
            sceKernelSignalSema(D_000050F0, 1);
            return 0x80110002;
        }
        break;
    }
    case 2: {
        u32 *q;
        if (p[0] < 0x38)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x38) == 0) {
            sceKernelSignalSema(D_000050F0, 1);
            return 0x80110002;
        }
        break;
    }
    case 5: {
        u32 *q;
        if (p[0] < 0x23C)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x23C) == 0) {
            sceKernelSignalSema(D_000050F0, 1);
            return 0x80110002;
        }
        break;
    }
    case 6: {
        u32 *q;
        if (p[0] < 0x40)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x40) == 0) {
            sceKernelSignalSema(D_000050F0, 1);
            return 0x80110002;
        }
        break;
    }
    default:
        sceKernelSignalSema(D_000050F0, 1);
        return 0x80110003;
    }
    D_00005100 = type;
    D_0000510C = (s32)p;
    D_00005104 = 1;
    D_0000512C = sceKernelCreateThread("SceUtilityInit", func_00000364,
        ((struct { u8 pad[0x10]; s32 prio; } *)D_0000510C)->prio, 0x800, 0, NULL);
    if (D_0000512C <= 0) {
        thid = D_0000512C;
        D_0000512C = 0;
        sceKernelSignalSema(D_000050F0, 1);
        return thid;
    }
    {
        s32 ret = sceKernelStartThread(D_0000512C, 0, NULL);
        if (ret != 0) {
            s32 r = ret;
            sceKernelDeleteThread(D_0000512C);
            D_0000512C = 0;
            return ret;
        }
    }
    sceKernelSignalSema(D_000050F0, 1);
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_00000458(s32 type, void *param)
{
    s32 thid;
    u32 *p;

    p = param;
    if (D_00005104 != 0) {
        return 0x80110001;
    }
    if (func_00001228(p, 0x30) == 0) {
        return 0x80110002;
    }
    switch (type) {
    case 3: {
        struct { u32 size; u8 pad[0x40]; void *a; void *b; } *q;
        if (p[0] < 0x50)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x50) == 0) {
                return 0x80110002;
        }
        if (func_00001228(q->a, 1) == 0) {
                return 0x80110002;
        }
        if (func_00001228(q->b, 4) == 0) {
                return 0x80110002;
        }
        break;
    }
    case 4: {
        u32 *q;
        if (p[0] < 0x38)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x38) == 0) {
                return 0x80110002;
        }
        break;
    }
    case 1: {
        u32 *q;
        if (p[0] < 0x5C8)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x5C8) == 0) {
                return 0x80110002;
        }
        break;
    }
    case 2: {
        u32 *q;
        if (p[0] < 0x38)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x38) == 0) {
                return 0x80110002;
        }
        break;
    }
    case 5: {
        u32 *q;
        if (p[0] < 0x23C)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x23C) == 0) {
                return 0x80110002;
        }
        break;
    }
    case 6: {
        u32 *q;
        if (p[0] < 0x40)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x40) == 0) {
                return 0x80110002;
        }
        break;
    }
    default:
        return 0x80110003;
    }
    D_00005100 = type;
    D_0000510C = (s32)p;
    D_00005104 = 1;
    D_00005308 = sceKernelCreateThread("SceUtilityInit", func_00000364,
        ((struct { u8 pad[0x10]; s32 prio; } *)D_0000510C)->prio, 0x800, 0, NULL);
    if (D_00005308 <= 0) {
        thid = D_00005308;
        D_00005308 = 0;
        return thid;
    }
    {
        s32 ret = sceKernelStartThread(D_00005308, 0, NULL);
        if (ret != 0) {
            s32 r = ret;
            sceKernelDeleteThread(D_00005308);
            D_00005308 = 0;
            return ret;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00000458(s32 type, void *param)
{
    s32 thid;
    u32 *p;

    p = param;
    if (D_00005104 != 0) {
        return 0x80110001;
    }
    if (func_00001228(p, 0x30) == 0) {
        return 0x80110002;
    }
    switch (type) {
    case 3: {
        struct { u32 size; u8 pad[0x40]; void *a; void *b; } *q;
        if (p[0] < 0x50)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x50) == 0) {
                return 0x80110002;
        }
        if (func_00001228(q->a, 1) == 0) {
                return 0x80110002;
        }
        if (func_00001228(q->b, 4) == 0) {
                return 0x80110002;
        }
        break;
    }
    case 4: {
        u32 *q;
        if (p[0] < 0x38)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x38) == 0) {
                return 0x80110002;
        }
        break;
    }
    case 1: {
        u32 *q;
        if (p[0] < 0x5C8)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x5C8) == 0) {
                return 0x80110002;
        }
        break;
    }
    case 2: {
        u32 *q;
        if (p[0] < 0x38)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x38) == 0) {
                return 0x80110002;
        }
        break;
    }
    case 5: {
        u32 *q;
        if (p[0] < 0x23C)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x23C) == 0) {
                return 0x80110002;
        }
        break;
    }
    case 6: {
        u32 *q;
        if (p[0] < 0x40)
            return 0x80110004;
        q = p;
        if (func_00001228(q, 0x40) == 0) {
                return 0x80110002;
        }
        break;
    }
    default:
        return 0x80110003;
    }
    D_00005100 = type;
    D_0000510C = (s32)p;
    D_00005104 = 1;
    D_00005318 = sceKernelCreateThread("SceUtilityInit", func_00000364,
        ((struct { u8 pad[0x10]; s32 prio; } *)D_0000510C)->prio, 0x800, 0, NULL);
    if (D_00005318 <= 0) {
        thid = D_00005318;
        D_00005318 = 0;
        return thid;
    }
    {
        s32 ret = sceKernelStartThread(D_00005318, 0, NULL);
        if (ret != 0) {
            s32 r = ret;
            sceKernelDeleteThread(D_00005318);
            D_00005318 = 0;
            return ret;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000458(s32 type, void *param)
{
    s32 thid;
    u32 *p;
    s32 ver;

    p = param;
    if (D_00005104 != 0)
        return 0x80110001;
    if (func_00001228(p, 0x30) == 0)
        return 0x80110002;
    switch (type) {
    case 3: {
        struct { u32 size; u8 pad[0x40]; void *a; void *b; } *q;
        if (p[0] == 0x54) {
            ver = 0x96;
            q = p;
            if (func_00001228(q, 0x54) == 0)
                return 0x80110002;
            if (func_00001228(q->a, 1) == 0)
                return 0x80110002;
            if (func_00001228(q->b, 4) == 0)
                return 0x80110002;
        } else if (p[0] == 0x50) {
            ver = 0x67;
            q = p;
            if (func_00001228(q, 0x54) == 0)
                return 0x80110002;
            if (func_00001228(q->a, 1) == 0)
                return 0x80110002;
            if (func_00001228(q->b, 4) == 0)
                return 0x80110002;
        } else {
            return 0x80110004;
        }
        break;
    }
    case 4: {
        u32 *q;
        if (p[0] != 0x38)
            return 0x80110004;
        ver = 0x67;
        q = p;
        if (func_00001228(q, 0x38) == 0)
            return 0x80110002;
        break;
    }
    case 1: {
        u32 *q;
        if (p[0] == 0x5DC) {
            ver = 0x96;
            q = p;
            if (func_00001228(q, 0x5DC) == 0)
                return 0x80110002;
        } else if (p[0] == 0x5C8) {
            ver = 0x67;
            q = p;
            if (func_00001228(q, 0x5C8) == 0)
                return 0x80110002;
        } else {
            return 0x80110004;
        }
        break;
    }
    case 2: {
        u32 *q;
        if (p[0] != 0x38)
            return 0x80110004;
        ver = 0x67;
        q = p;
        if (func_00001228(q, 0x38) == 0)
            return 0x80110002;
        break;
    }
    case 5: {
        u32 *q;
        if (p[0] == 0x244) {
            ver = 0x96;
            q = p;
            if (func_00001228(q, 0x244) == 0)
                return 0x80110002;
        } else if (p[0] == 0x23C) {
            ver = 0x67;
            q = p;
            if (func_00001228(q, 0x23C) == 0)
                return 0x80110002;
        } else {
            return 0x80110004;
        }
        break;
    }
    case 6: {
        u32 *q;
        if (p[0] != 0x40)
            return 0x80110004;
        ver = 0x67;
        q = p;
        if (func_00001228(q, 0x40) == 0)
            return 0x80110002;
        break;
    }
    default:
        return 0x80110003;
    }
    D_00005100 = type;
    D_0000510C = (s32)p;
    D_0000514C = ver;
    D_00005104 = 1;
    D_0000516C = sceKernelCreateThread("SceUtilityInit", func_00000364,
        ((struct { u8 pad[0x10]; s32 prio; } *)D_0000510C)->prio, 0x800, 0, NULL);
    if (D_0000516C <= 0) {
        thid = D_0000516C;
        D_0000516C = 0;
        return thid;
    }
    {
        s32 ret = sceKernelStartThread(D_0000516C, 0, NULL);
        if (ret != 0) {
            s32 r = ret;
            sceKernelDeleteThread(D_0000516C);
            D_0000516C = 0;
            return ret;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_00000458);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000988(s32 arg0, s32 arg1)
{
    s32 intr;

    sceKernelSetEventFlag(D_00005138_v150, 4);
    sceKernelWaitEventFlag(D_00005138_v150, 8, 0x20, NULL, NULL);
    sceKernelWaitThreadEnd(D_000050FC, NULL);
    func_000002AC(D_00005304);
    func_000002AC(D_000052FC);
    func_000002AC(D_000052F8);
    func_000002AC(D_00005300);
    func_000002AC(D_000052F4);
    func_000002AC(D_000052F0);
    intr = sceKernelSuspendDispatchThread();
    D_0000510C = 0;
    D_00005104 = 0;
    sceKernelResumeDispatchThread(intr);
    sceKernelSetEventFlag(D_000052D4, 2);
    sceKernelExitDeleteThread(0);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000988(s32 arg0, s32 arg1)
{
    s32 intr;

    sceKernelSetEventFlag(D_00005138_v150, 4);
    sceKernelWaitEventFlag(D_00005138_v150, 8, 0x20, NULL, NULL);
    sceKernelWaitThreadEnd(D_000050FC, NULL);
    func_000002AC(D_00005168);
    func_000002AC(D_00005160);
    func_000002AC(D_0000515C);
    func_000002AC(D_00005164);
    func_000002AC(D_00005158);
    func_000002AC(D_00005154);
    intr = sceKernelSuspendDispatchThread();
    D_0000510C = 0;
    D_0000514C = 0;
    D_00005104 = 0;
    sceKernelResumeDispatchThread(intr);
    sceKernelVolatileMemUnlock(0);
    sceKernelSetEventFlag(D_00005134_v150, 2);
    sceKernelExitDeleteThread(0);
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_00000988);
#endif

#if FW_VERSION == 100
s32 func_00000988(s32 arg0, s32 arg1) {
    sceKernelSignalSema(D_000050F4, 1);
    sceKernelWaitSema(D_000050F8, 1, NULL);
    sceKernelWaitThreadEnd(D_000050FC, NULL);
    func_000002AC(D_00005128);
    func_000002AC(D_00005120);
    func_000002AC(D_0000511C);
    func_000002AC(D_00005124);
    func_000002AC(D_00005118);
    func_000002AC(D_00005114);
    sceKernelWaitSema(D_000050F0, 1, NULL);
    D_0000510C = 0;
    D_00005104 = 0;
    D_00005108 = 0;
    sceKernelSignalSema(D_000050F0, 1);
    sceKernelExitDeleteThread(0);
    return 0;
}

s32 func_00000A78(s32 mode)
{
    s32 ret;

    sceKernelWaitSema(D_000050F0, 1, NULL);
    if (D_00005100 != mode) {
        sceKernelSignalSema(D_000050F0, 1);
        return 0x80110005;
    }
    if (D_00005104 != 3) {
        sceKernelSignalSema(D_000050F0, 1);
        return 0x80110001;
    }
    D_0000512C = sceKernelCreateThread("SceUtilityShutdown", func_00000988, ((struct { u8 pad[0x10]; s32 prio; } *)D_0000510C)->prio, 0x800, 0, NULL);
    if (D_0000512C <= 0) {
        ret = D_0000512C;
        D_0000512C = 0;
        sceKernelSignalSema(D_000050F0, 1);
        return ret;
    }
    ret = sceKernelStartThread(D_0000512C, 0, NULL);
    if (ret != 0) {
        sceKernelDeleteThread(D_0000512C);
        D_0000512C = 0;
        return ret;
    }
    D_00005104 = 4;
    sceKernelSignalSema(D_000050F0, 1);
    return 0;
}
#endif

#if FW_VERSION == 102
s32 func_00000A78(s32 mode)
{
    s32 ret;

    if (D_00005100 != mode)
        return 0x80110005;
    if (D_00005104 != 3)
        return 0x80110001;
    D_00005308 = sceKernelCreateThread("SceUtilityShutdown", func_00000988, ((struct { u8 pad[0x10]; s32 prio; } *)D_0000510C)->prio, 0x800, 0, NULL);
    if (D_00005308 <= 0) {
        ret = D_00005308;
        D_00005308 = 0;
        return ret;
    }
    ret = sceKernelStartThread(D_00005308, 0, NULL);
    if (ret != 0) {
        sceKernelDeleteThread(D_00005308);
        D_00005308 = 0;
        return ret;
    }
    D_00005104 = 4;
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00000A78(s32 mode)
{
    s32 ret;

    if (D_00005100 != mode)
        return 0x80110005;
    if (D_00005104 != 3)
        return 0x80110001;
    D_00005318 = sceKernelCreateThread("SceUtilityShutdown", func_00000988, ((struct { u8 pad[0x10]; s32 prio; } *)D_0000510C)->prio, 0x800, 0, NULL);
    if (D_00005318 <= 0) {
        ret = D_00005318;
        D_00005318 = 0;
        return ret;
    }
    ret = sceKernelStartThread(D_00005318, 0, NULL);
    if (ret != 0) {
        sceKernelDeleteThread(D_00005318);
        D_00005318 = 0;
        return ret;
    }
    D_00005104 = 4;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00000A78(s32 mode)
{
    s32 ret;

    if (D_00005100 != mode)
        return 0x80110005;
    if (D_00005104 != 3)
        return 0x80110001;
    D_0000516C = sceKernelCreateThread("SceUtilityShutdown", func_00000988, ((struct { u8 pad[0x10]; s32 prio; } *)D_0000510C)->prio, 0x800, 0, NULL);
    if (D_0000516C <= 0) {
        ret = D_0000516C;
        D_0000516C = 0;
        return ret;
    }
    ret = sceKernelStartThread(D_0000516C, 0, NULL);
    if (ret != 0) {
        sceKernelDeleteThread(D_0000516C);
        D_0000516C = 0;
        return ret;
    }
    D_00005104 = 4;
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_00000A78);
#endif

#if FW_VERSION == 100
s32 func_00000C08(s32 mode, s32 speed)
{
    s32 ret;

    sceKernelWaitSema(D_000050F0, 1, NULL);
    D_00005110 = speed;
    if (D_00005100 != mode) {
        sceKernelSignalSema(D_000050F0, 1);
        ret = 0x80110000;
        ret |= 5;
    } else if (D_00005104 != 2) {
        sceKernelSignalSema(D_000050F0, 1);
        ret = 0x80110000;
        ret |= 1;
    } else {
        sceKernelSignalSema(D_000050F4, 1);
        sceKernelWaitSema(D_000050F8, 1, NULL);
        sceKernelSignalSema(D_000050F0, 1);
        ret = 0;
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000C08(s32 mode, s32 speed)
{
    D_00005110 = speed;
    if (D_00005100 != mode)
        return 0x80110005;
    if (D_00005104 != 2)
        return 0x80110001;
    sceKernelSetEventFlag(D_00005138_v150, 0x10);
    sceKernelWaitEventFlag(D_00005138_v150, 0x20, 0x20, NULL, NULL);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00000C08(s32 mode, s32 speed)
{
    D_00005150 = speed;
    if (D_00005100 != mode)
        return 0x80110005;
    if (D_00005104 != 2)
        return 0x80110001;
    sceKernelSetEventFlag(D_00005138_v150, 0x10);
    sceKernelWaitEventFlag(D_00005138_v150, 0x20, 0x20, NULL, NULL);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 func_00000D08(s32 mode)
{
    s32 ret;

    sceKernelWaitSema(D_000050F0, 1, NULL);
    if (D_00005100 != mode) {
        sceKernelSignalSema(D_000050F0, 1);
        ret = 0x80110000;
        ret |= 5;
    } else {
        sceKernelSignalSema(D_000050F0, 1);
        ret = D_00005104;
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 func_00000D08(s32 mode)
{
    if (D_00005100 != mode)
        return 0x80110005;
    return D_00005104;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_00000D08);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 250
s32 sceUtility_private_17CB4D96(void) {
    s32 sp0;

    sp0 = func_000011D4();
    sceKernelWaitEventFlag(D_00005138_v150, 1U, 0x20, NULL, NULL);
    func_00001200(sp0);
    return 0;
}

s32 sceUtility_private_EE7AC503(void) {
    s32 sp0;

    sp0 = func_000011D4();
    sceKernelSetEventFlag(D_00005138_v150, 2U);
    func_00001200(sp0);
    return 0;
}

s32 sceUtility_private_5FF96ED3(void) {
    s32 sp0;

    sp0 = func_000011D4();
    sceKernelWaitEventFlag(D_00005138_v150, 4U, 0x20, NULL, NULL);
    func_00001200(sp0);
    return 0;
}

s32 sceUtility_private_9C9DD5BC(void) {
    s32 sp0;

    sp0 = func_000011D4();
    sceKernelSetEventFlag(D_00005138_v150, 8U);
    func_00001200(sp0);
    return 0;
}

s32 sceUtility_private_4405BA38(void) {
    s32 sp0;

    sp0 = func_000011D4();
    sceKernelWaitEventFlag(D_00005138_v150, 0x10U, 0x20, NULL, NULL);
    func_00001200(sp0);
    return 0;
}

s32 sceUtility_private_1DFA62EF(void) {
    s32 sp0;

    sp0 = func_000011D4();
    sceKernelSetEventFlag(D_00005138_v150, 0x20U);
    func_00001200(sp0);
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceUtility_private_71269BEF(void) {
    s32 sp0;

    sp0 = func_000011D4();
    sceKernelWaitSema(D_000050F4, 1, NULL);
    func_00001200(sp0);
    return 0;
}

s32 sceUtility_private_B96C67EC(void) {
    s32 sp0;

    sp0 = func_000011D4();
    sceKernelSignalSema(D_000050F8, 1);
    func_00001200(sp0);
    return 0;
}
#endif

#if FW_VERSION < 250
s32 sceUtilityDialogSetStatus(s32 status)
{
    D_00005104 = status;
    return 0;
}

s32 sceUtilityDialogGetType(void) {
    return D_00005100;
}

s32 sceUtilityDialogGetParam(void) {
    return D_0000510C;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 sceUtilityDialogGetStructVersion(void) {
    return D_0000514C;
}

s32 sceUtilityDialogGetSpeed(void) {
    return D_00005150;
}
#endif

#if FW_VERSION < 150
s32 sceUtilityDialogGetSpeed(void) {
    return D_00005110;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 sceUtility_private_19461966(void) {
    return D_00005144;
}
#endif

#if FW_VERSION < 150
s32 sceUtility_private_19461966(void) {
    return D_00005108;
}
#endif

#if FW_VERSION < 250
s32 sceUtilityDialogSetThreadId(s32 thid)
{
    D_000050FC = thid;
    return 0;
}
#endif

#if FW_VERSION < 201
s32 sceUtilityDialogLoadModule(const char *name, s32 flags, void *opt)
{
    u32 k1;
    const char *path;
    s32 ret;

    k1 = func_000011D4();
    path = 0;
    switch (name[0]) {
    case 'o':
        if (strcmp(name, "osk_plugin") == 0)
            path = "flash0:/vsh/module/osk_plugin.prx";
        break;
    case 's':
        if (strcmp(name, "system_plugin") == 0)
            path = "flash0:/vsh/module/system_plugin.prx";
        else if (strcmp(name, "savedata_utility") == 0)
            path = "flash0:/vsh/module/savedata_utility.prx";
        else if (strcmp(name, "savedata_auto_dialog") == 0)
            path = "flash0:/vsh/module/savedata_auto_dialog.prx";
        break;
    case 'n':
        if (strcmp(name, "netconf_plugin") == 0)
            path = "flash0:/vsh/module/netconf_plugin.prx";
        else if (strcmp(name, "netplay_server_utility") == 0)
            path = "flash0:/vsh/module/netplay_server_utility.prx";
        break;
    case 'm':
        if (strcmp(name, "msgdialog_plugin") == 0)
            path = "flash0:/vsh/module/msgdialog_plugin.prx";
        break;
    }
    if (path != 0)
        ret = sceKernelLoadModule(path, flags, opt);
    else
        ret = 0x80010002;
    func_00001200(k1);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 sceUtilityDialogPowerLock(s32 type)
{
    u32 k1;
    s32 ret;

    k1 = func_000011D4();
    ret = sceKernelPowerLock(type);
    func_00001200(k1);
    return ret;
}

s32 sceUtilityDialogPowerUnlock(s32 type)
{
    u32 k1;
    s32 ret;

    k1 = func_000011D4();
    ret = sceKernelPowerUnlock(type);
    func_00001200(k1);
    return ret;
}

s32 func_000011E4(s32 ev_id, char *ev_name, void *param, s32 *result)
{
    switch (ev_id) {
    case 0x400:
        sceKernelClearEventFlag(D_000052D4, ~1);
        D_00005108 = 1;
        break;
    case 0x402:
        if (sceKernelPollEventFlag(D_000052D4, 2, 0, NULL) != 0x800201AF) {
            D_00005108 = 0;
            return 0;
        }
        return -1;
    case 0x100002:
        sceKernelSetEventFlag(D_000052D4, 1);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", sceUtilityDialogGetGameInfo);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/utility", func_000000C4);

INCLUDE_ASM("nonmatchings/utility", func_00000550);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/utility", sceUtility_private_6D9C3C45);

INCLUDE_ASM("nonmatchings/utility", sceUtility_private_C5570074);

INCLUDE_ASM("nonmatchings/utility", sceUtility_private_B840FE8A);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/utility", sceUtility_private_4ABA7FF9);
#endif

#if FW_VERSION == 201 || (FW_VERSION >= 282 && FW_VERSION < 350)
INCLUDE_ASM("nonmatchings/utility", sceUtilityDialogLoadModule);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 sceUtilityDialogPowerLock(s32 type)
{
    u32 k1;
    s32 ret;

    k1 = func_000011D4();
    ret = sceKernelPowerLock(type);
    func_00001200(k1);
    return ret;
}

s32 sceUtilityDialogPowerUnlock(s32 type)
{
    u32 k1;
    s32 ret;

    k1 = func_000011D4();
    ret = sceKernelPowerUnlock(type);
    func_00001200(k1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000013BC(s32 ev_id, char *ev_name, void *param, s32 *result)
{
    switch (ev_id) {
    case 0x20F:
        sceKernelClearEventFlag(D_00005134_v150, ~1);
        D_00005144 = 1;
        sceKernelWaitEventFlag(D_00005134_v150, 2, 0, NULL, NULL);
        D_00005144 = 0;
        break;
    case 0x100002:
        sceKernelSetEventFlag(D_00005134_v150, 1);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_000013BC);

u32 func_000011D4(void)
{
    u32 oldK1;

    __asm__ __volatile__("move %0, $27\n\tsrl $27, $27, 16" : "=r"(oldK1));
    return oldK1;
}

void func_00001200(u32 k1)
{
    __asm__ __volatile__("move $27, %0" : : "r"(k1));
}

INCLUDE_ASM("nonmatchings/utility", func_00001A48);

INCLUDE_ASM("nonmatchings/utility", func_00001AB8);

INCLUDE_ASM("nonmatchings/utility", func_00001AE4);

INCLUDE_ASM("nonmatchings/utility", func_00001B10);

INCLUDE_ASM("nonmatchings/utility", func_00001BA4);

INCLUDE_ASM("nonmatchings/utility", func_00001BE8);

INCLUDE_ASM("nonmatchings/utility", func_00001D20);

INCLUDE_ASM("nonmatchings/utility", func_00001DC0);

INCLUDE_ASM("nonmatchings/utility", func_00001E7C);

INCLUDE_ASM("nonmatchings/utility", func_00001F5C);

INCLUDE_ASM("nonmatchings/utility", func_0000201C);

INCLUDE_ASM("nonmatchings/utility", func_000020E8);

INCLUDE_ASM("nonmatchings/utility", func_00002304);

INCLUDE_ASM("nonmatchings/utility", func_000023D8);

INCLUDE_ASM("nonmatchings/utility", func_00002514);

INCLUDE_ASM("nonmatchings/utility", func_000025D8);

s32 sceUtility_private_DC17A878(void) {
    s32 sp0;

    sp0 = func_00002B60();
    sceKernelWaitEventFlag(D_00009E38, 1U, 0x20, NULL, NULL);
    func_00002B8C(sp0);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtility_private_DC17A878(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00006C68, 1U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}
#endif

#if FW_VERSION == 201
s32 sceUtility_private_2FBA0921(void) {
    s32 sp0;

    sp0 = func_00002B60();
    sceKernelSetEventFlag(D_00009E38, 2U);
    func_00002B8C(sp0);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtility_private_2FBA0921(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00006C68, 2U);
    setK1(temp_s0);
    return 0;
}
#endif

#if FW_VERSION == 201
s32 sceUtility_private_CD3C8C18(void) {
    s32 sp0;

    sp0 = func_00002B60();
    sceKernelWaitEventFlag(D_00009E38, 4U, 0x20, NULL, NULL);
    func_00002B8C(sp0);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtility_private_CD3C8C18(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00006C68, 4U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}
#endif

#if FW_VERSION == 201
s32 sceUtility_private_B20562D4(void) {
    s32 sp0;

    sp0 = func_00002B60();
    sceKernelSetEventFlag(D_00009E38, 8U);
    func_00002B8C(sp0);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtility_private_B20562D4(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00006C68, 8U);
    setK1(temp_s0);
    return 0;
}
#endif

#if FW_VERSION == 201
s32 sceUtility_private_88682129(void) {
    s32 sp0;

    sp0 = func_00002B60();
    sceKernelWaitEventFlag(D_00009E38, 0x10U, 0x20, NULL, NULL);
    func_00002B8C(sp0);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtility_private_88682129(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00006C68, 0x10U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}
#endif

#if FW_VERSION == 201
s32 sceUtility_private_2FE219D7(void) {
    s32 sp0;

    sp0 = func_00002B60();
    sceKernelSetEventFlag(D_00009E38, 0x20U);
    func_00002B8C(sp0);
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtility_private_2FE219D7(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00006C68, 0x20U);
    setK1(temp_s0);
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", sceUtilityAppletSetStatus);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityAppletSetStatus(s32 arg0) {
    D_00006C70 = arg0;
    return 0;
}
#endif

#if FW_VERSION == 201
s32 sceUtilityAppletGetType(void) {
    return D_00009E3C;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityAppletGetType(void) {
    return D_00006C6C;
}
#endif

#if FW_VERSION == 201
s32 sceUtilityAppletGetParam(void) {
    return D_00009E44;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityAppletGetParam(void) {
    return D_00006C74;
}
#endif

#if FW_VERSION == 201
s32 sceUtilityAppletGetStructVersion(void) {
    return D_00009E48;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityAppletGetStructVersion(void) {
    return D_00006C78;
}
#endif

#if FW_VERSION == 201
s32 sceUtilityAppletGetSpeed(void) {
    return D_00009E4C;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityAppletGetSpeed(void) {
    return D_00006C7C;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", sceUtilityAppletSetThreadId);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityAppletSetThreadId(s32 arg0) {
    D_00006C64 = arg0;
    return 0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", sceUtilityAppletLoadModule);

INCLUDE_ASM("nonmatchings/utility", sceUtilityAppletUnloadModule);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void sceUtilityAppletUnloadModule(void) {
    func_0000197C();
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/utility", sceUtilityAppletRegisterPowerCallback);

INCLUDE_ASM("nonmatchings/utility", sceUtilityAppletUnregisterPowerCallback);
#endif

#if FW_VERSION == 271
s32 func_00001C48(s32 arg0, s32 arg1, void *arg2) {
    s32 var_a1;
    s32 var_a3;
    s32 var_s0;
    UtilModCtx *var_a2;

    var_a2 = arg2;
    var_a3 = arg1 < 0x10E;
    var_a1 = 0;
    if (arg0 == 1) {
        var_s0 = 0x380000;
        if (var_a3 == 0) {
            var_a3 = var_a2->flags4C;
            var_a2 = (void *) (var_a3 & 0x400);
            var_s0 = (var_a2 != NULL) ? 0x480000 : 0x380000;
        }
        Kprintf("block size:%x\n", var_s0, (s32) var_a2, var_a3);
        var_a1 = var_s0;
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/utility", func_000018D0);

INCLUDE_ASM("nonmatchings/utility", func_0000197C);

INCLUDE_ASM("nonmatchings/utility", func_00001A00);

INCLUDE_ASM("nonmatchings/utility", func_00001A94);

INCLUDE_ASM("nonmatchings/utility", func_00001B3C);

INCLUDE_ASM("nonmatchings/utility", func_00001BE4);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 func_00001C5C(void) {
    M2C_VFIELD(&D_00006CC4, s32, 0) = 0;
    M2C_VFIELD(&D_00006CC4, s32, 4) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 8) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0xC) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x10) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x14) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x18) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x1C) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x20) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x24) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x28) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x2C) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x30) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x34) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x38) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x3C) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x48) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x4C) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x50) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x54) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x58) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x5C) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x60) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x64) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x68) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x6C) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x70) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x74) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x78) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x7C) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x80) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x84) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x88) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x8C) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0xA8) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x90) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x94) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x98) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x9C) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0xA0) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0xA4) = -1;
    return 0;
}
#endif

#if FW_VERSION == 250
s32 func_00001C5C(void) {
    M2C_VFIELD(&D_00006CC4, s32, 0) = 0;
    M2C_VFIELD(&D_00006CC4, s32, 4) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 8) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0xC) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x10) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x14) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x18) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x1C) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x20) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x24) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x28) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x2C) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x30) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x34) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x38) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x3C) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x40) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x44) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x48) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x4C) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x50) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x54) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x58) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x5C) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x60) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x64) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x68) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x6C) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x70) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x74) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x78) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x7C) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x80) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x84) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0xA0) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x88) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x8C) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x90) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x94) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x98) = -1;
    M2C_VFIELD(&D_00006CC4, s32, 0x9C) = -1;
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/utility", sceUtilityLoadNetModule);

INCLUDE_ASM("nonmatchings/utility", sceUtilityUnloadNetModule);

INCLUDE_ASM("nonmatchings/utility", func_00001E9C);

INCLUDE_ASM("nonmatchings/utility", func_00001FAC);

INCLUDE_ASM("nonmatchings/utility", func_00002088);

INCLUDE_ASM("nonmatchings/utility", func_000022DC);

INCLUDE_ASM("nonmatchings/utility", func_00002474);

INCLUDE_ASM("nonmatchings/utility", func_000026C8);

INCLUDE_ASM("nonmatchings/utility", func_00002864);

INCLUDE_ASM("nonmatchings/utility", func_00002938);

INCLUDE_ASM("nonmatchings/utility", func_000029EC);

INCLUDE_ASM("nonmatchings/utility", func_00002AC0);

INCLUDE_ASM("nonmatchings/utility", func_00002B74);

INCLUDE_ASM("nonmatchings/utility", func_00002C84);

INCLUDE_ASM("nonmatchings/utility", func_00002D60);

INCLUDE_ASM("nonmatchings/utility", func_00002E70);

INCLUDE_ASM("nonmatchings/utility", func_00002F4C);

INCLUDE_ASM("nonmatchings/utility", func_00002FEC);
#endif

#if FW_VERSION == 271
s32 func_000034B0(void) {
    M2C_VFIELD(&D_00007D68, s32, 0x18) = -1;
    M2C_VFIELD(&D_00007D68, s32, 0) = 0;
    M2C_VFIELD(&D_00007D68, s32, 4) = -1;
    M2C_VFIELD(&D_00007D68, s32, 8) = -1;
    M2C_VFIELD(&D_00007D68, s32, 0xC) = -1;
    M2C_VFIELD(&D_00007D68, s32, 0x10) = -1;
    M2C_VFIELD(&D_00007D68, s32, 0x14) = -1;
    return 0;
}

s32 sceUtilityLoadUsbModule(s32 arg0) {
    s32 var_v1;
    u32 temp_s0;

    temp_s0 = shiftK1();
    var_v1 = 0x80110E01;
    if ((u32) (arg0 - 1) < 5U) {
        var_v1 = func_00003658(arg0);
    }
    setK1(temp_s0);
    return var_v1;
}

s32 sceUtilityUnloadUsbModule(s32 arg0) {
    s32 var_v1;
    u32 temp_s0;

    temp_s0 = shiftK1();
    var_v1 = 0x80110E01;
    if ((u32) (arg0 - 1) < 5U) {
        var_v1 = func_00003580(arg0);
    }
    setK1(temp_s0);
    return var_v1;
}

INCLUDE_ASM("nonmatchings/utility", func_00003580);

INCLUDE_RODATA("nonmatchings/utility", D_00007428);

INCLUDE_RODATA("nonmatchings/utility", D_00007440);

INCLUDE_RODATA("nonmatchings/utility", D_00007458);

INCLUDE_RODATA("nonmatchings/utility", D_00007470);

INCLUDE_RODATA("nonmatchings/utility", D_00007488);

INCLUDE_RODATA("nonmatchings/utility", D_000074A0);

INCLUDE_ASM("nonmatchings/utility", func_00003658);

INCLUDE_ASM("nonmatchings/utility", func_0000381C);

s32 func_000038BC(void) {
    memset(&D_00007D84, 0xFF, 0x24);
    D_00007D84 = 0;
    return 0;
}

INCLUDE_ASM("nonmatchings/utility", sceUtilityLoadAvModule);

INCLUDE_ASM("nonmatchings/utility", sceUtilityUnloadAvModule);

INCLUDE_ASM("nonmatchings/utility", func_00003984);

INCLUDE_ASM("nonmatchings/utility", func_00003A4C);

INCLUDE_ASM("nonmatchings/utility", func_00003B44);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_00002B60);

INCLUDE_ASM("nonmatchings/utility", func_00002B8C);
#endif

#if FW_VERSION == 100
s32 func_0000111C(s32 ev, s32 arg1, s32 arg2, s32 arg3)
{
    if (ev != 0x402)
        goto end;
    sceKernelWaitSema(D_000050F0, 1, NULL);
    if (D_00005104 == 0) {
        sceKernelSignalSema(D_000050F0, 1);
        return 0;
    }
    D_00005108 = 1;
    sceKernelSignalSema(D_000050F0, 1);
    return -1;
end:
    return 0;
}
#endif

#if FW_VERSION < 201
u32 func_000011D4(void)
{
    u32 oldK1;

    __asm__ __volatile__("move %0, $27\n\tsrl $27, $27, 16" : "=r"(oldK1));
    return oldK1;
}

void func_00001200(u32 k1)
{
    __asm__ __volatile__("move $27, %0" : : "r"(k1));
}
#endif

#if FW_VERSION < 250
s32 func_00001228(void *addr, s32 size)
{
    s32 ret;

    if (func_000012C4() == 0)
        ret = 1;
    else
        ret = func_00001298((u32)addr | size | ((u32)addr + size));
    return ret;
}

s32 func_00001298(s32 addr)
{
    return ((u32)addr >> 31) ^ 1;
}

s32 func_000012C4(void)
{
    s32 ret;

    __asm__ __volatile__("andi %0, $27, 0x18" : "=r"(ret));
    return ret != 0;
}

s32 sceUtilityGameSharingInitStart(void *param)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000458(3, param);
    func_00001AFC(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityGameSharingInitStart(void *arg0) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000000B4(3, (s32) arg0);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION < 250
s32 sceUtilityGameSharingShutdownStart(void)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000A78(3);
    func_00001AFC(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityGameSharingShutdownStart(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000004D4(3);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/utility", sceUtilityDialogCtrlPeekBufferPositive);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/utility", func_0000094C);

s32 module_start(void) {
    sceUtilityInit();
    return 0;
}

s32 sceUtilityEnd(void) {
    func_00001994();
    sceKernelUnregisterSysEventHandler(&D_00007BF0);
    return 0;
}

INCLUDE_ASM("nonmatchings/utility", func_00000A4C);

INCLUDE_ASM("nonmatchings/utility", func_00000AC4);

INCLUDE_ASM("nonmatchings/utility", func_00000B0C);
#endif

#if FW_VERSION >= 350
s32 sceUtility_private_A26593CA(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00008098, 1U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_63AC185C(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00008098, 2U);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_62654471(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00008098, 4U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_213DE03C(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00008098, 8U);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_3E4EF652(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00008098, 0x10U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_C6207959(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00008098, 0x20U);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_89556534(s32 arg0) {
    D_000080A4 = arg0;
    return 0;
}

s32 sceUtility_private_FB67A5F8(void) {
    return D_0000809C;
}

s32 sceUtility_private_514541CA(void) {
    return D_00007EAC;
}

s32 sceUtility_private_5BE976DE(void) {
    return D_000080B0;
}

s32 sceUtility_private_971ADBF8(void) {
    return D_000080B4;
}

s32 sceUtility_private_C36E3C16(void) {
    return D_000080A8;
}

s32 sceUtility_private_412A1B40(s32 arg0) {
    D_00007E90 = arg0;
    return 0;
}

INCLUDE_ASM("nonmatchings/utility", sceUtility_private_E4EC6727);

INCLUDE_ASM("nonmatchings/utility", sceUtility_private_0C804C87);

INCLUDE_ASM("nonmatchings/utility", sceUtility_private_3187AC5B);

INCLUDE_ASM("nonmatchings/utility", sceUtility_private_F80A06D9);

INCLUDE_ASM("nonmatchings/utility", sceUtility_private_072E01AA);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 sceUtility_private_17CB4D96(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00007E98, 1U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_EE7AC503(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00007E98, 2U);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_5FF96ED3(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00007E98, 4U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_9C9DD5BC(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00007E98, 8U);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_4405BA38(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00007E98, 0x10U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_1DFA62EF(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00007E98, 0x20U);
    setK1(temp_s0);
    return 0;
}

s32 sceUtilityDialogSetStatus(s32 arg0) {
    D_00007EA4 = arg0;
    return 0;
}

s32 sceUtilityDialogGetType(void) {
    return D_00007E9C;
}

s32 sceUtilityDialogGetParam(void) {
    return D_00007EAC;
}

s32 sceUtilityDialogGetStructVersion(void) {
    return D_00007EB0;
}

s32 sceUtilityDialogGetSpeed(void) {
    return D_00007EB4;
}

s32 sceUtility_private_5BA71568(void) {
    return D_00007EA8;
}

s32 sceUtilityDialogSetThreadId(s32 arg0) {
    D_00007E90 = arg0;
    return 0;
}

INCLUDE_ASM("nonmatchings/utility", sceUtilityDialogGetGameInfo);

INCLUDE_ASM("nonmatchings/utility", sceUtilityDialogPowerLock);

INCLUDE_ASM("nonmatchings/utility", sceUtilityDialogPowerUnlock);

INCLUDE_ASM("nonmatchings/utility", sceUtilityDialogCtrlSetSamplingMode);

INCLUDE_ASM("nonmatchings/utility", sceUtilityDialogCtrlGetSamplingMode);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/utility", D_00007020);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/utility", D_00006E8C);
#endif

#if FW_VERSION == 340
INCLUDE_RODATA("nonmatchings/utility", D_0000695C);
#endif

#if FW_VERSION == 330
INCLUDE_RODATA("nonmatchings/utility", D_000068F0);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/utility", D_000067F0);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/utility", D_000067E0);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/utility", D_0000704C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/utility", func_00000E74);

INCLUDE_ASM("nonmatchings/utility", func_0000132C);

INCLUDE_ASM("nonmatchings/utility", func_00001484);

INCLUDE_ASM("nonmatchings/utility", func_000014FC);

INCLUDE_ASM("nonmatchings/utility", func_0000171C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/utility", sceUtility_private_6324267B);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/utility", sceUtilityAppletLoadModule);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/utility", func_00001930);

s32 func_00001994(void) {
    if (D_00007EEC > 0) {
        sceKernelDeleteEventFlag(D_00007EEC);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/utility", func_000019C4);

INCLUDE_ASM("nonmatchings/utility", func_00001A3C);
#endif

#if FW_VERSION >= 350
s32 sceUtility_private_FA7677DA(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00007EEC, 1U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_2B9FA97C(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00007EEC, 2U);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_80543CA4(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00007EEC, 4U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_6DE4FFA7(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00007EEC, 8U);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_DEB64A03(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00007EEC, 0x10U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_BB8002F5(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00007EEC, 0x20U);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_63015035(s32 arg0) {
    D_000080F4 = arg0;
    return 0;
}

s32 sceUtility_private_A33569F5(void) {
    return D_000080F0;
}

s32 sceUtility_private_56DD7BFE(void) {
    return D_00007EF8;
}

s32 sceUtility_private_167260AF(void) {
    return D_000080FC;
}

s32 sceUtility_private_6F86F49E(void) {
    return D_00008100;
}

s32 sceUtility_private_A95C751D(s32 arg0) {
    D_00007EE8 = arg0;
    return 0;
}

void sceUtility_private_F7B30D67(void) {
    func_00001DC8();
}

INCLUDE_ASM("nonmatchings/utility", sceUtility_private_57D704CB);

INCLUDE_ASM("nonmatchings/utility", sceUtility_private_0D7BB1A3);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 sceUtility_private_DC17A878(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00007EEC, 1U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_2FBA0921(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00007EEC, 2U);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_CD3C8C18(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00007EEC, 4U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_B20562D4(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00007EEC, 8U);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_88682129(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelWaitEventFlag(D_00007EEC, 0x10U, 0x20, NULL, NULL);
    setK1(temp_s0);
    return 0;
}

s32 sceUtility_private_2FE219D7(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    sceKernelSetEventFlag(D_00007EEC, 0x20U);
    setK1(temp_s0);
    return 0;
}

s32 sceUtilityAppletSetStatus(s32 arg0) {
    D_00007EF4 = arg0;
    return 0;
}

s32 sceUtilityAppletGetType(void) {
    return D_00007EF0;
}

s32 sceUtilityAppletGetParam(void) {
    return D_00007EF8;
}

s32 sceUtilityAppletGetStructVersion(void) {
    return D_00007EFC;
}

s32 sceUtilityAppletGetSpeed(void) {
    return D_00007F00;
}

s32 sceUtilityAppletSetThreadId(s32 arg0) {
    D_00007EE8 = arg0;
    return 0;
}

void sceUtilityAppletUnloadModule(void) {
    func_00001DC8();
}

INCLUDE_ASM("nonmatchings/utility", sceUtilityAppletRegisterPowerCallback);

INCLUDE_ASM("nonmatchings/utility", sceUtilityAppletUnregisterPowerCallback);
#endif

#if FW_VERSION >= 300
s32 func_00001D3C(s32 arg0, s32 arg1, void *arg2) {
    s32 var_a0;
    s32 var_v1;

    var_v1 = 0;
    if (arg0 == 1) {
        var_a0 = 0x380000;
        if (arg1 >= 0x10E) {
            var_a0 = (((UtilModCtx *)arg2)->flags4C & 0x400) ? 0x480000 : 0x380000;
        }
        var_v1 = var_a0;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 282
s32 func_00001CB8(s32 arg0, s32 arg1, void *arg2) {
    s32 var_a1;
    s32 var_a3;
    s32 var_s0;
    struct Unk_func_00001CB8_var_a2 *var_a2;

    var_a2 = arg2;
    var_a3 = arg1 < 0x10E;
    var_a1 = 0;
    if (arg0 == 1) {
        var_s0 = 0x380000;
        if (var_a3 == 0) {
            var_a3 = var_a2->unk4C;
            var_a2 = (void *) (var_a3 & 0x400);
            var_s0 = (var_a2 != NULL) ? 0x480000 : 0x380000;
        }
        Kprintf("block size:%x\n", var_s0, (s32) var_a2, var_a3);
        var_a1 = var_s0;
    }
    return var_a1;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/utility", func_00001D1C);

INCLUDE_ASM("nonmatchings/utility", func_00001DC8);

INCLUDE_ASM("nonmatchings/utility", func_00001E4C);

INCLUDE_ASM("nonmatchings/utility", func_00001EB4);

INCLUDE_ASM("nonmatchings/utility", func_00001F5C);

INCLUDE_ASM("nonmatchings/utility", func_00002004);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/utility", func_000020D4);

INCLUDE_ASM("nonmatchings/utility", func_00002120);

INCLUDE_ASM("nonmatchings/utility", func_00002170);
#endif

#if FW_VERSION == 282
s32 func_0000207C(void) {
    D_00007F4C.unk0 = 0;
    D_00007F4C.unk4 = -1;
    D_00007F4C.unk8 = -1;
    D_00007F4C.unkC = -1;
    D_00007F4C.unk10 = -1;
    D_00007F4C.unk14 = -1;
    D_00007F4C.unk18 = -1;
    D_00007F4C.unk1C = -1;
    D_00007F4C.unk20 = -1;
    D_00007F4C.unk24 = -1;
    D_00007F4C.unk28 = -1;
    D_00007F4C.unk2C = -1;
    D_00007F4C.unk30 = -1;
    D_00007F4C.unk34 = -1;
    D_00007F4C.unk38 = -1;
    D_00007F4C.unk3C = -1;
    D_00007F4C.unk48 = -1;
    D_00007F4C.unk4C = -1;
    D_00007F4C.unk50 = -1;
    D_00007F4C.unk54 = -1;
    D_00007F4C.unk58 = -1;
    D_00007F4C.unk5C = -1;
    D_00007F4C.unk60 = -1;
    D_00007F4C.unk64 = -1;
    D_00007F4C.unk68 = -1;
    D_00007F4C.unk6C = -1;
    D_00007F4C.unk70 = -1;
    D_00007F4C.unk74 = -1;
    D_00007F4C.unk78 = -1;
    D_00007F4C.unk7C = -1;
    D_00007F4C.unk80 = -1;
    D_00007F4C.unk84 = -1;
    D_00007F4C.unk88 = -1;
    D_00007F4C.unk8C = -1;
    D_00007F4C.unkA8 = -1;
    D_00007F4C.unk90 = -1;
    D_00007F4C.unk94 = -1;
    D_00007F4C.unk98 = -1;
    D_00007F4C.unk9C = -1;
    D_00007F4C.unkA0 = -1;
    D_00007F4C.unkA4 = -1;
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/utility", sceUtilityLoadNetModule);

INCLUDE_ASM("nonmatchings/utility", sceUtilityUnloadNetModule);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/utility", func_00002258);

INCLUDE_ASM("nonmatchings/utility", func_00002298);

INCLUDE_ASM("nonmatchings/utility", func_000023B4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/utility", func_000022BC);

INCLUDE_ASM("nonmatchings/utility", func_000023C8);

INCLUDE_ASM("nonmatchings/utility", func_000024A4);

INCLUDE_ASM("nonmatchings/utility", func_00002748);

INCLUDE_ASM("nonmatchings/utility", func_00002910);

INCLUDE_ASM("nonmatchings/utility", func_00002B60);

INCLUDE_ASM("nonmatchings/utility", func_00002CFC);

INCLUDE_ASM("nonmatchings/utility", func_00002DCC);

INCLUDE_ASM("nonmatchings/utility", func_00002E80);

INCLUDE_ASM("nonmatchings/utility", func_00002F50);

INCLUDE_ASM("nonmatchings/utility", func_00003004);

INCLUDE_ASM("nonmatchings/utility", func_00003110);

INCLUDE_ASM("nonmatchings/utility", func_000031EC);

INCLUDE_ASM("nonmatchings/utility", func_000032F8);

INCLUDE_ASM("nonmatchings/utility", func_000033D4);

INCLUDE_ASM("nonmatchings/utility", func_00003474);

s32 func_00003520(void) {
    D_00007FF8.unk18 = -1;
    D_00007FF8.unk0 = 0;
    D_00007FF8.unk4 = -1;
    D_00007FF8.unk8 = -1;
    D_00007FF8.unkC = -1;
    D_00007FF8.unk10 = -1;
    D_00007FF8.unk14 = -1;
    return 0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/utility", sceUtilityLoadUsbModule);
#endif

#if FW_VERSION == 282
s32 sceUtilityLoadUsbModule(s32 arg0) {
    s32 var_v1;
    u32 temp_s0;

    temp_s0 = shiftK1();
    var_v1 = 0x80110E01;
    if ((u32) (arg0 - 1) < 5U) {
        var_v1 = func_000036F8(arg0);
    }
    setK1(temp_s0);
    return var_v1;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/utility", sceUtilityUnloadUsbModule);
#endif

#if FW_VERSION == 282
s32 sceUtilityUnloadUsbModule(s32 arg0) {
    s32 var_v1;
    u32 temp_s0;

    temp_s0 = shiftK1();
    var_v1 = 0x80110E01;
    if ((u32) (arg0 - 1) < 5U) {
        var_v1 = func_000035F0(arg0);
    }
    setK1(temp_s0);
    return var_v1;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/utility", func_0000258C);

INCLUDE_RODATA("nonmatchings/utility", D_00006B1C);

INCLUDE_RODATA("nonmatchings/utility", D_00006B34);

INCLUDE_RODATA("nonmatchings/utility", D_00006B4C);

INCLUDE_RODATA("nonmatchings/utility", D_00006B64);

INCLUDE_RODATA("nonmatchings/utility", D_00006B88);

INCLUDE_RODATA("nonmatchings/utility", D_00006BA4);

INCLUDE_RODATA("nonmatchings/utility", D_00006BC4);

INCLUDE_RODATA("nonmatchings/utility", D_00006BEC);

INCLUDE_RODATA("nonmatchings/utility", D_00006C14);

INCLUDE_RODATA("nonmatchings/utility", D_00006C3C);

INCLUDE_RODATA("nonmatchings/utility", D_00006C54);

INCLUDE_RODATA("nonmatchings/utility", D_00006C70);

INCLUDE_RODATA("nonmatchings/utility", D_00006C8C);

INCLUDE_RODATA("nonmatchings/utility", D_00006CA8);

INCLUDE_RODATA("nonmatchings/utility", D_00006CC8);

INCLUDE_RODATA("nonmatchings/utility", D_00006CE0);

INCLUDE_RODATA("nonmatchings/utility", D_00006CFC);

INCLUDE_RODATA("nonmatchings/utility", D_00006D1C);

INCLUDE_RODATA("nonmatchings/utility", D_00006D38);

INCLUDE_RODATA("nonmatchings/utility", D_00006D50);

INCLUDE_RODATA("nonmatchings/utility", D_00006D6C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/utility", func_000035F0);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/utility", D_000076A4);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/utility", D_000076BC);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/utility", D_000076D4);

INCLUDE_RODATA("nonmatchings/utility", D_000076EC);

INCLUDE_RODATA("nonmatchings/utility", D_00007704);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/utility", D_00006DE4);

INCLUDE_RODATA("nonmatchings/utility", D_00006DFC);
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/utility", D_0000771C);

INCLUDE_ASM("nonmatchings/utility", func_000036F8);

INCLUDE_ASM("nonmatchings/utility", func_000037F0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/utility", func_00003890);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/utility", func_00002708);

INCLUDE_ASM("nonmatchings/utility", func_000027B4);

INCLUDE_ASM("nonmatchings/utility", func_00002810);

INCLUDE_ASM("nonmatchings/utility", func_0000285C);

INCLUDE_ASM("nonmatchings/utility", func_000028D8);
#endif

#if FW_VERSION == 282
s32 func_000039B0(void) {
    memset(&D_00008014, 0xFF, 0x34);
    D_00008014 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/utility", sceUtilityLoadAvModule);

INCLUDE_ASM("nonmatchings/utility", sceUtilityUnloadAvModule);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/utility", func_00003A78);

INCLUDE_ASM("nonmatchings/utility", func_00003B3C);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/utility", D_00007790);

INCLUDE_RODATA("nonmatchings/utility", D_000077A8);

INCLUDE_RODATA("nonmatchings/utility", D_000077C4);

INCLUDE_RODATA("nonmatchings/utility", D_000077E4);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/utility", func_000029E4);

INCLUDE_ASM("nonmatchings/utility", func_00002B84);

INCLUDE_ASM("nonmatchings/utility", func_00002C48);

INCLUDE_ASM("nonmatchings/utility", sceUtilityLoadModule);

INCLUDE_ASM("nonmatchings/utility", sceUtilityUnloadModule);

INCLUDE_ASM("nonmatchings/utility", func_00002DAC);

s32 func_00002E88(UtilModCtx *arg0) {
    void *sp0;
    s32 temp_v1;

    temp_v1 = arg0->modId;
    if (temp_v1 >= 0) {
        sceKernelStopModule(temp_v1, 0U, NULL, &sp0, NULL);
        sceKernelUnloadModule(arg0->modId);
    }
    arg0->modId = -1;
    return 0;
}

INCLUDE_ASM("nonmatchings/utility", func_00002EE0);

s32 func_00002FA0(UtilModCtx *arg0) {
    void *sp0;
    s32 temp_v1;
    s32 temp_v1_2;

    temp_v1 = arg0->modId;
    if (temp_v1 >= 0) {
        sceKernelStopModule(temp_v1, 0U, NULL, &sp0, NULL);
        sceKernelUnloadModule(arg0->modId);
    }
    temp_v1_2 = arg0->modId2;
    if (temp_v1_2 >= 0) {
        sceKernelFreePartitionMemory(temp_v1_2);
    }
    arg0->modId = -1;
    arg0->modId2 = -1;
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/utility", D_000077F8);

INCLUDE_ASM("nonmatchings/utility", func_00003C38);

INCLUDE_ASM("nonmatchings/utility", func_00003D0C);
#endif

#if FW_VERSION >= 282
s32 sceUtilityGameSharingInitStart(void *arg0) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000000C4(3, (s32) arg0);
    setK1(temp_s0);
    return temp_v0;
}

s32 sceUtilityGameSharingShutdownStart(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_00000550(3);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION < 250
s32 sceUtilityGameSharingUpdate(s32 speed)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000C08(3, speed);
    func_00001AFC(k1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/utility", sceUtilityGameSharingUpdate);
#endif

#if FW_VERSION < 250
s32 sceUtilityGameSharingGetStatus(void)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000D08(3);
    func_00001AFC(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityGameSharingGetStatus(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000008F8(3);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 sceNetplayDialogInitStart(void *param)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000458(3, param);
    func_00001AFC(k1);
    return ret;
}

s32 sceNetplayDialogShutdownStart(void)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000A78(3);
    func_00001AFC(k1);
    return ret;
}

s32 sceNetplayDialogUpdate(s32 speed)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000C08(3, speed);
    func_00001AFC(k1);
    return ret;
}

s32 sceNetplayDialogGetStatus(void)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000D08(3);
    func_00001AFC(k1);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00001410(void *param)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000458(3, param);
    func_00001AFC(k1);
    return ret;
}

s32 func_0000145C(void)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000A78(3);
    func_00001AFC(k1);
    return ret;
}

s32 func_000014A0(s32 speed)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000C08(3, speed);
    func_00001AFC(k1);
    return ret;
}

s32 func_000014EC(void)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000D08(3);
    func_00001AFC(k1);
    return ret;
}
#endif

#if FW_VERSION < 250
s32 sceUtilityNetconfInitStart(void *param)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000458(4, param);
    func_00001AFC(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityNetconfInitStart(void *arg0) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000000B4(4, (s32) arg0);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION < 250
s32 sceUtilityNetconfShutdownStart(void)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000A78(4);
    func_00001AFC(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityNetconfShutdownStart(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000004D4(4);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION >= 282
s32 sceUtilityGameSharingGetStatus(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_00000AC4(3);
    setK1(temp_s0);
    return temp_v0;
}

s32 sceUtilityNetconfInitStart(void *arg0) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000000C4(4, (s32) arg0);
    setK1(temp_s0);
    return temp_v0;
}

s32 sceUtilityNetconfShutdownStart(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_00000550(4);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION < 250
s32 sceUtilityNetconfUpdate(s32 speed)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000C08(4, speed);
    func_00001AFC(k1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/utility", sceUtilityNetconfUpdate);
#endif

#if FW_VERSION < 250
s32 sceUtilityNetconfGetStatus(void)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000D08(4);
    func_00001AFC(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityNetconfGetStatus(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000008F8(4);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION < 250
s32 sceUtilitySavedataInitStart(void *param)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000458(1, param);
    func_00001AFC(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilitySavedataInitStart(void *arg0) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000000B4(1, (s32) arg0);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION < 250
s32 sceUtilitySavedataShutdownStart(void)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000A78(1);
    func_00001AFC(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilitySavedataShutdownStart(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000004D4(1);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION >= 282
s32 sceUtilityNetconfGetStatus(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_00000AC4(4);
    setK1(temp_s0);
    return temp_v0;
}

s32 sceUtilitySavedataInitStart(void *arg0) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000000C4(1, (s32) arg0);
    setK1(temp_s0);
    return temp_v0;
}

s32 sceUtilitySavedataShutdownStart(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_00000550(1);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION < 250
s32 sceUtilitySavedataUpdate(s32 speed)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000C08(1, speed);
    func_00001AFC(k1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/utility", sceUtilitySavedataUpdate);
#endif

#if FW_VERSION < 250
s32 sceUtilitySavedataGetStatus(void)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000D08(1);
    func_00001AFC(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilitySavedataGetStatus(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000008F8(1);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION < 250
s32 sceUtilitySavedataErrInitStart(void *param)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000458(2, param);
    func_00001AFC(k1);
    return ret;
}

s32 sceUtilitySavedataErrShutdownStart(void)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000A78(2);
    func_00001AFC(k1);
    return ret;
}

s32 sceUtilitySavedataErrUpdate(s32 speed)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000C08(2, speed);
    func_00001AFC(k1);
    return ret;
}

s32 sceUtilitySavedataErrGetStatus(void)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000D08(2);
    func_00001AFC(k1);
    return ret;
}

s32 sceUtilityMsgDialogInitStart(void *param)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000458(5, param);
    func_00001AFC(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityMsgDialogInitStart(void *arg0) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000000B4(5, (s32) arg0);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION < 250
s32 sceUtilityMsgDialogShutdownStart(void)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000A78(5);
    func_00001AFC(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityMsgDialogShutdownStart(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000004D4(5);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION >= 282
s32 sceUtilitySavedataGetStatus(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_00000AC4(1);
    setK1(temp_s0);
    return temp_v0;
}

s32 sceUtilityMsgDialogInitStart(void *arg0) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000000C4(5, (s32) arg0);
    setK1(temp_s0);
    return temp_v0;
}

s32 sceUtilityMsgDialogShutdownStart(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_00000550(5);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION < 250
s32 sceUtilityMsgDialogUpdate(s32 speed)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000C08(5, speed);
    func_00001AFC(k1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/utility", sceUtilityMsgDialogUpdate);
#endif

#if FW_VERSION < 250
s32 sceUtilityMsgDialogGetStatus(void)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000D08(5);
    func_00001AFC(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityMsgDialogGetStatus(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000008F8(5);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
s32 sceUtilityMsgDialogAbort(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_00000A74(5);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION < 250
s32 sceUtilityOskInitStart(void *param)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000458(6, param);
    func_00001AFC(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityOskInitStart(void *arg0) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000000B4(6, (s32) arg0);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION < 250
s32 sceUtilityOskShutdownStart(void)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000A78(6);
    func_00001AFC(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityOskShutdownStart(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000004D4(6);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION >= 282
s32 sceUtilityMsgDialogGetStatus(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_00000AC4(5);
    setK1(temp_s0);
    return temp_v0;
}

s32 sceUtilityMsgDialogAbort(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_00000B0C(5);
    setK1(temp_s0);
    return temp_v0;
}

s32 sceUtilityOskInitStart(void *arg0) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000000C4(6, (s32) arg0);
    setK1(temp_s0);
    return temp_v0;
}

s32 sceUtilityOskShutdownStart(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_00000550(6);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION < 250
s32 sceUtilityOskUpdate(s32 speed)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000C08(6, speed);
    func_00001AFC(k1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/utility", sceUtilityOskUpdate);
#endif

#if FW_VERSION < 250
s32 sceUtilityOskGetStatus(void)
{
    u32 k1;
    s32 ret;

    k1 = func_00001AD0();
    ret = func_00000D08(6);
    func_00001AFC(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityOskGetStatus(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000008F8(6);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", sceUtilityDNASInitStart);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void sceUtilityDNASInitStart(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000000B4(7, arg0);
    setK1(temp_s0);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", sceUtilityDNASShutdownStart);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void sceUtilityDNASShutdownStart(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000004D4(7);
    setK1(temp_s0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/utility", sceUtilityDNASUpdate);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", sceUtilityDNASGetStatus);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void sceUtilityDNASGetStatus(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000008F8(7);
    setK1(temp_s0);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", sceUtilityAuthDialogInitStart);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void sceUtilityAuthDialogInitStart(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000000B4(8, arg0);
    setK1(temp_s0);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", sceUtilityAuthDialogShutdownStart);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void sceUtilityAuthDialogShutdownStart(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000004D4(8);
    setK1(temp_s0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/utility", sceUtilityAuthDialogUpdate);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", sceUtilityAuthDialogGetStatus);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void sceUtilityAuthDialogGetStatus(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000008F8(8);
    setK1(temp_s0);
}
#endif

#if FW_VERSION == 271
void sceUtilityInstallInitStart(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000000B4(9, arg0);
    setK1(temp_s0);
}

void sceUtilityInstallShutdownStart(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000004D4(9);
    setK1(temp_s0);
}

INCLUDE_ASM("nonmatchings/utility", sceUtilityInstallUpdate);

void sceUtilityInstallGetStatus(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000008F8(9);
    setK1(temp_s0);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", sceUtilityHtmlViewerInitStart);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityHtmlViewerInitStart(void *arg0) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000011C4(1, (s32) arg0);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", sceUtilityHtmlViewerShutdownStart);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityHtmlViewerShutdownStart(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_0000135C(1);
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/utility", sceUtilityHtmlViewerUpdate);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", sceUtilityHtmlViewerGetStatus);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityHtmlViewerGetStatus(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_00001654(1);
    setK1(temp_s0);
    return temp_v0;
}

void sceNetplayDialogInitStart(void) {

}

void sceNetplayDialogShutdownStart(void) {

}

void sceNetplayDialogUpdate(void) {

}

void sceNetplayDialogGetStatus(void) {

}

void sceUtilitySavedataErrInitStart(void) {

}

void sceUtilitySavedataErrShutdownStart(void) {

}

void sceUtilitySavedataErrUpdate(void) {

}

void sceUtilitySavedataErrGetStatus(void) {

}
#endif

#if FW_VERSION < 250
u32 func_00001AD0(void)
{
    u32 oldK1;

    __asm__ __volatile__("move %0, $27\n\tsrl $27, $27, 16" : "=r"(oldK1));
    return oldK1;
}

void func_00001AFC(u32 k1)
{
    __asm__ __volatile__("move $27, %0" : : "r"(k1));
}
#endif

#if FW_VERSION >= 282
s32 sceUtilityOskGetStatus(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_00000AC4(6);
    setK1(temp_s0);
    return temp_v0;
}

void sceUtilityDNASInitStart(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000000C4(7, arg0);
    setK1(temp_s0);
}

void sceUtilityDNASShutdownStart(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_00000550(7);
    setK1(temp_s0);
}

INCLUDE_ASM("nonmatchings/utility", sceUtilityDNASUpdate);

void sceUtilityDNASGetStatus(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_00000AC4(7);
    setK1(temp_s0);
}

void sceUtilityAuthDialogInitStart(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000000C4(8, arg0);
    setK1(temp_s0);
}

void sceUtilityAuthDialogShutdownStart(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_00000550(8);
    setK1(temp_s0);
}

INCLUDE_ASM("nonmatchings/utility", sceUtilityAuthDialogUpdate);

void sceUtilityAuthDialogGetStatus(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_00000AC4(8);
    setK1(temp_s0);
}

void sceUtilityInstallInitStart(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000000C4(9, arg0);
    setK1(temp_s0);
}

void sceUtilityInstallShutdownStart(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_00000550(9);
    setK1(temp_s0);
}

INCLUDE_ASM("nonmatchings/utility", sceUtilityInstallUpdate);

void sceUtilityInstallGetStatus(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_00000AC4(9);
    setK1(temp_s0);
}
#endif

#if FW_VERSION >= 350
void sceUtility_private_07D9E317(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000000C4(0xA, arg0);
    setK1(temp_s0);
}

void sceUtility_private_4F79BFF8(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_00000550(0xA);
    setK1(temp_s0);
}

void sceUtility_private_830ECEE0(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_00000A4C(0xA, arg0);
    setK1(temp_s0);
}

void sceUtility_private_6C606BFA(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_00000AC4(0xA);
    setK1(temp_s0);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void sceUtilityDdHelperInitStart(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000000C4(0xA, arg0);
    setK1(temp_s0);
}

void sceUtilityDdHelperShutdownStart(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_00000550(0xA);
    setK1(temp_s0);
}

INCLUDE_ASM("nonmatchings/utility", sceUtilityDdHelperUpdate);

void sceUtilityDdHelperGetStatus(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_00000AC4(0xA);
    setK1(temp_s0);
}
#endif

#if FW_VERSION >= 282
s32 sceUtilityHtmlViewerInitStart(void *arg0) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_000014FC(1, (s32) arg0);
    setK1(temp_s0);
    return temp_v0;
}

s32 sceUtilityHtmlViewerShutdownStart(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_0000171C(1);
    setK1(temp_s0);
    return temp_v0;
}

INCLUDE_ASM("nonmatchings/utility", sceUtilityHtmlViewerUpdate);

s32 sceUtilityHtmlViewerGetStatus(void) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = func_00001A3C(1);
    setK1(temp_s0);
    return temp_v0;
}

void sceNetplayDialogInitStart(void) {
}

void sceNetplayDialogShutdownStart(void) {
}

void sceNetplayDialogUpdate(void) {
}

void sceNetplayDialogGetStatus(void) {
}

void sceUtilitySavedataErrInitStart(void) {
}

void sceUtilitySavedataErrShutdownStart(void) {
}

void sceUtilitySavedataErrUpdate(void) {
}

void sceUtilitySavedataErrGetStatus(void) {
}
#endif

#if FW_VERSION < 250
s32 sceUtilitySetSystemParamInt(s32 id, s32 value)
{
    s32 ret;
    u32 k1;

    k1 = func_00002468();
    switch (id) {
    case 2:
        switch (value) {
        case 0:
        case 1:
        case 6:
        case 11:
            ret = func_00002320(D_00004C74, D_00004C8C, value);
            break;
        default:
            ret = 0x80110104;
            break;
        }
        break;
    case 3:
        if (value != 0 && value != 1)
            value = 1;
        ret = func_00002320(D_0000782C, D_00007848, value);
        break;
    default:
        ret = 0x80110103;
        break;
    }
    func_00002494(k1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/utility", sceUtilitySetSystemParamInt);
#endif

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/utility", D_00007514);

INCLUDE_RODATA("nonmatchings/utility", D_0000752C);

INCLUDE_RODATA("nonmatchings/utility", D_00007548);

INCLUDE_RODATA("nonmatchings/utility", D_00007568);

INCLUDE_RODATA("nonmatchings/utility", D_0000757C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/utility", D_000065B0);

INCLUDE_RODATA("nonmatchings/utility", D_000065CC);
#endif

#if FW_VERSION < 250
s32 sceUtilitySetSystemParamString(s32 id, const char *str)
{
    s32 ret;
    u32 k1;

    k1 = func_00002468();
    ret = 0x80110103;
    func_00002494(k1);
    return ret;
}
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/utility", D_00004C74);

INCLUDE_RODATA("nonmatchings/utility", D_00004C8C);
#endif

#if FW_VERSION < 250 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/utility", D_0000782C);

INCLUDE_RODATA("nonmatchings/utility", D_00007848);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/utility", D_00007854);

INCLUDE_RODATA("nonmatchings/utility", D_0000786C);
#endif

#if FW_VERSION < 150
s32 sceUtilityGetSystemParamInt(s32 id, s32 *value)
{
    s32 ret;
    u32 k1;

    k1 = func_00002468();
    switch (id) {
    case 2:
        ret = func_00001EA4(D_00004C74, D_00004C8C, value);
        break;
    case 3:
        ret = func_00001EA4(D_0000782C, D_00007848, value);
        break;
    case 4:
        ret = func_00001EA4("/CONFIG/DATE", "date_format", value);
        break;
    case 5:
        ret = func_00001EA4("/CONFIG/DATE", "time_format", value);
        break;
    case 6:
        ret = func_00001EA4("/CONFIG/DATE", "time_zone_offset", value);
        break;
    case 7:
        ret = func_00001EA4("/CONFIG/DATE", "summer_time", value);
        break;
    case 8:
        ret = func_00001EA4("/CONFIG/SYSTEM/XMB", "language", value);
        break;
    default:
        ret = 0x80110103;
        break;
    }
    func_00002494(k1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 sceUtilityGetSystemParamInt(s32 id, s32 *value)
{
    s32 ret;
    u32 k1;

    k1 = func_00002468();
    switch (id) {
    case 2:
        ret = func_00001EA4(D_00004C74, D_00004C8C, value);
        break;
    case 3:
        ret = func_00001EA4(D_0000782C, D_00007848, value);
        break;
    case 4:
        ret = func_00001EA4("/CONFIG/DATE", "date_format", value);
        break;
    case 5:
        ret = func_00001EA4("/CONFIG/DATE", "time_format", value);
        break;
    case 6:
        ret = func_00001EA4("/CONFIG/DATE", "time_zone_offset", value);
        break;
    case 7:
        ret = func_00001EA4("/CONFIG/DATE", "summer_time", value);
        break;
    case 8:
        ret = func_00001EA4("/CONFIG/SYSTEM/XMB", "language", value);
        break;
    case 9:
        ret = func_00001EA4("/CONFIG/SYSTEM/XMB", "button_assign", value);
        break;
    default:
        ret = 0x80110103;
        break;
    }
    func_00002494(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/utility", sceUtilityGetSystemParamInt);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/utility", func_000038DC);

INCLUDE_ASM("nonmatchings/utility", func_00003A78);
#endif

#if FW_VERSION < 250
s32 sceUtilityGetSystemParamString(s32 id, void *str, u32 len)
{
    s32 ret;
    u32 k1;

    k1 = func_00002468();
    if (id != 1)
        goto err;
    ret = func_000020C0("/CONFIG/SYSTEM", "owner_name", str, len);
    goto out;
err:
    ret = 0x80110103;
out:
    func_00002494(k1);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_00001EA4(const char *path, const char *name, s32 *value)
{
    s32 ret;
    struct {
        u32 regtype;
        char name[256];
        u32 namelen;
        u32 unk2;
        u32 unk3;
    } param;
    s32 h;
    s32 hc;
    u32 keyhd;
    s32 type;
    s32 size;

    memset(&param, 0, sizeof(param));
    param.regtype = 1;
    param.unk2 = 1;
    param.unk3 = 1;
    ret = sceRegOpenRegistry(&param, 2, &h);
    if (ret != 0) {
        ((void (*)(const char *, ...))Kprintf)(D_00007914, ret);
        return ret;
    }
    ret = sceRegOpenCategory(h, path, 2, &hc);
    if (ret != 0) {
        sceRegCloseRegistry(h);
        return ret;
    }
    ret = sceRegGetKeyInfo(hc, name, &keyhd, &type, &size);
    if (ret != 0) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return ret;
    }
    if (type != 2) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return 0x80110101;
    }
    if (size != 4) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return 0x80110102;
    }
    if (func_000024BC(value, 4) == 0)
        return 0x8001000E;
    ret = sceRegGetKeyValue(hc, keyhd, value, 4);
    if (ret != 0) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return ret;
    }
    sceRegCloseCategory(hc);
    sceRegCloseRegistry(h);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_00001EA4(const char *path, const char *name, s32 *value)
{
    s32 ret;
    struct {
        u32 regtype;
        char name[256];
        u32 namelen;
        u32 unk2;
        u32 unk3;
    } param;
    s32 h;
    s32 hc;
    u32 keyhd;
    s32 type;
    s32 size;

    memset(&param, 0, sizeof(param));
    param.regtype = 1;
    param.unk2 = 1;
    param.unk3 = 1;
    ret = sceRegOpenRegistry(&param, 2, &h);
    if (ret != 0) {
        ((void (*)(const char *, ...))Kprintf)(D_00007914, ret);
        return ret;
    }
    ret = sceRegOpenCategory(h, path, 2, &hc);
    if (ret != 0) {
        sceRegCloseRegistry(h);
        return ret;
    }
    ret = sceRegGetKeyInfo(hc, name, &keyhd, &type, &size);
    if (ret != 0) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return ret;
    }
    if (type != 2) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return 0x80110101;
    }
    if (size != 4) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return 0x80110102;
    }
    if (func_000024BC(value, 4) == 0) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return 0x80110002;
    }
    ret = sceRegGetKeyValue(hc, keyhd, value, 4);
    if (ret != 0) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return ret;
    }
    sceRegCloseCategory(hc);
    sceRegCloseRegistry(h);
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/utility", func_00004764);

INCLUDE_ASM("nonmatchings/utility", func_00004900);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/utility", sceUtilitySetSystemParamString);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 330
INCLUDE_RODATA("nonmatchings/utility", D_00006F74);

INCLUDE_RODATA("nonmatchings/utility", D_00006F88);

INCLUDE_RODATA("nonmatchings/utility", D_00006F94);

INCLUDE_RODATA("nonmatchings/utility", D_00006FA4);
#endif

INCLUDE_RODATA("nonmatchings/utility", D_00007914);

#if FW_VERSION >= 250 && FW_VERSION < 282
s32 sceUtilityGetSystemParamString(s32 arg0, void *arg1, u32 arg2) {
    s32 var_a4;
    u32 temp_s0;

    temp_s0 = shiftK1();
    var_a4 = 0x80110103;
    if (arg0 == 1) {
        var_a4 = func_00003BF8((s32) "/CONFIG/SYSTEM", (s32) "owner_name", (s32) arg1, (s32) arg2);
    }
    setK1(temp_s0);
    return var_a4;
}

INCLUDE_ASM("nonmatchings/utility", func_00003BF8);
#endif

#if FW_VERSION < 150
s32 func_000020C0(const char *path, const char *name, char *buf, u32 size)
{
    s32 ret;
    struct {
        u32 regtype;
        char name[256];
        u32 namelen;
        u32 unk2;
        u32 unk3;
    } param;
    s32 h;
    s32 hc;
    u32 keyhd;
    s32 type;
    u32 ksize;

    memset(&param, 0, sizeof(param));
    param.regtype = 1;
    param.unk2 = 1;
    param.unk3 = 1;
    ret = sceRegOpenRegistry(&param, 2, &h);
    if (ret != 0) {
        ((void (*)(const char *, ...))Kprintf)(D_00007914, ret);
        return ret;
    }
    ret = sceRegOpenCategory(h, path, 2, &hc);
    if (ret != 0) {
        sceRegCloseRegistry(h);
        return ret;
    }
    ret = sceRegGetKeyInfo(hc, name, &keyhd, &type, &ksize);
    if (ret != 0) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return ret;
    }
    if (type != 3) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return 0x80110101;
    }
    if (ksize > size) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return 0x80110102;
    }
    if (func_000024BC(buf, size) == 0)
        return 0x8001000E;
    ret = sceRegGetKeyValue(hc, keyhd, buf, size);
    if (ret != 0) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return ret;
    }
    if (buf[ksize - 1] != '\0') {
        ((void (*)(const char *, ...))Kprintf)("registry entry is not terminated correctly.\n");
        buf[ksize - 1] = '\0';
    }
    sceRegCloseCategory(hc);
    sceRegCloseRegistry(h);
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
s32 func_000020C0(const char *path, const char *name, char *buf, u32 size)
{
    s32 ret;
    struct {
        u32 regtype;
        char name[256];
        u32 namelen;
        u32 unk2;
        u32 unk3;
    } param;
    s32 h;
    s32 hc;
    u32 keyhd;
    s32 type;
    u32 ksize;

    memset(&param, 0, sizeof(param));
    param.regtype = 1;
    param.unk2 = 1;
    param.unk3 = 1;
    ret = sceRegOpenRegistry(&param, 2, &h);
    if (ret != 0) {
        ((void (*)(const char *, ...))Kprintf)(D_00007914, ret);
        return ret;
    }
    ret = sceRegOpenCategory(h, path, 2, &hc);
    if (ret != 0) {
        sceRegCloseRegistry(h);
        return ret;
    }
    ret = sceRegGetKeyInfo(hc, name, &keyhd, &type, &ksize);
    if (ret != 0) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return ret;
    }
    if (type != 3) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return 0x80110101;
    }
    if (ksize > size) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return 0x80110102;
    }
    if (func_000024BC(buf, size) == 0) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return 0x80110002;
    }
    ret = sceRegGetKeyValue(hc, keyhd, buf, size);
    if (ret != 0) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return ret;
    }
    if (buf[ksize - 1] != '\0') {
        ((void (*)(const char *, ...))Kprintf)("registry entry is not terminated correctly.\n");
        buf[ksize - 1] = '\0';
    }
    sceRegCloseCategory(hc);
    sceRegCloseRegistry(h);
    return 0;
}
#endif

#if FW_VERSION < 250
s32 func_00002320(const char *path, const char *name, s32 value)
{
    s32 ret;
    struct {
        u32 regtype;
        char name[256];
        u32 namelen;
        u32 unk2;
        u32 unk3;
    } param;
    s32 h;
    s32 hc;

    memset(&param, 0, sizeof(param));
    param.regtype = 1;
    param.unk2 = 1;
    param.unk3 = 1;
    ret = sceRegOpenRegistry(&param, 2, &h);
    if (ret != 0) {
        ((void (*)(const char *, ...))Kprintf)(D_00007914, ret);
        return ret;
    }
    ret = sceRegOpenCategory(h, path, 2, &hc);
    if (ret != 0) {
        sceRegCloseRegistry(h);
        return ret;
    }
    ret = sceRegSetKeyValue(hc, name, &value, 4);
    if (ret != 0) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return ret;
    }
    sceRegFlushCategory(hc);
    sceRegCloseCategory(hc);
    sceRegFlushRegistry(h);
    sceRegCloseRegistry(h);
    return 0;
}

u32 func_00002468(void)
{
    u32 oldK1;

    __asm__ __volatile__("move %0, $27\n\tsrl $27, $27, 16" : "=r"(oldK1));
    return oldK1;
}

void func_00002494(u32 k1)
{
    __asm__ __volatile__("move $27, %0" : : "r"(k1));
}

s32 func_000024BC(void *addr, s32 size)
{
    s32 ret;

    if (func_00002558() == 0)
        ret = 1;
    else
        ret = func_0000252C((u32)addr | size | ((u32)addr + size));
    return ret;
}

s32 func_0000252C(s32 addr)
{
    return ((u32)addr >> 31) ^ 1;
}

s32 func_00002558(void)
{
    s32 ret;

    __asm__ __volatile__("andi %0, $27, 0x18" : "=r"(ret));
    return ret != 0;
}
#endif

#if FW_VERSION < 103
const char D_00004DB4[] = "couldn't open registry - 0x%x\n";
const char D_00004DD4[] = "/CONFIG/DATE";
const char D_00004DE4[] = "time_format";
const char D_00004DF0[] = "date_format";
const char D_00004DFC[] = "summer_time";
const char D_00004E08[] = "time_zone_offset";
#endif

#if FW_VERSION == 103
const char D_00004F98[] = "couldn't open registry - 0x%x\n";
const char D_00004FB8[] = "/CONFIG/DATE";
const char D_00004FC8_v103[] = "time_format";
const char D_00004FD4_v103[] = "date_format";
const char D_00004FE0_v103[] = "summer_time";
const char D_00004FEC_v103[] = "time_zone_offset";
#define D_00004DB4 D_00004F98
#define D_00004DD4 D_00004FB8
#define D_00004DE4 D_00004FC8_v103
#define D_00004DF0 D_00004FD4_v103
#define D_00004DFC D_00004FE0_v103
#define D_00004E08 D_00004FEC_v103
#endif

#if FW_VERSION < 150
s32 func_0000277C(s32 hd, const char *name, s32 *out);

s32 func_00002584(void)
{
    s32 ret;
    struct {
        u32 regtype;
        char name[256];
        u32 namelen;
        u32 unk2;
        u32 unk3;
    } param;
    s32 h;
    s32 hc;
    s32 timefmt;
    s32 datefmt;
    s32 summer;
    s32 tz;

    memset(&param, 0, sizeof(param));
    param.regtype = 1;
    param.unk2 = 1;
    param.unk3 = 1;
    ret = sceRegOpenRegistry(&param, 2, &h);
    if (ret != 0) {
        ((void (*)(const char *, ...))Kprintf)(D_00004DB4, ret);
        return ret;
    }
    ret = sceRegOpenCategory(h, D_00004DD4, 2, &hc);
    if (ret != 0) {
        sceRegCloseRegistry(h);
        return ret;
    }
    if (func_0000277C(hc, D_00004DE4, &timefmt) != 0) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return ret;
    }
    if (func_0000277C(hc, D_00004DF0, &datefmt) != 0) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return ret;
    }
    if (func_0000277C(hc, D_00004DFC, &summer) != 0) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return ret;
    }
    if (func_0000277C(hc, D_00004E08, &tz) != 0) {
        sceRegCloseCategory(hc);
        sceRegCloseRegistry(h);
        return ret;
    }
    sceRegCloseCategory(hc);
    sceRegCloseRegistry(h);
#if FW_VERSION < 103
    ret = sceRtcSetConf(datefmt, timefmt, tz, summer);
#else
    ret = sceRtcSetConf(datefmt, timefmt, tz, summer * 60);
#endif
    return ret;
}
#endif

#if FW_VERSION == 103
#undef D_00004DB4
#undef D_00004DD4
#undef D_00004DE4
#undef D_00004DF0
#undef D_00004DFC
#undef D_00004E08
#endif

#if FW_VERSION < 150
s32 func_0000277C(s32 hd, const char *name, s32 *out)
{
    s32 ret;
    u32 keyhd;
    s32 type;
    s32 size;

    ret = sceRegGetKeyInfo(hd, name, &keyhd, &type, &size);
    if (ret != 0)
        return ret;
    if (type != 2)
        return 0x80110101;
    if (size != 4)
        return 0x80110102;
    ret = sceRegGetKeyValue(hd, keyhd, out, 4);
    if (ret != 0)
        return ret;
    return 0;
}
#endif

#if FW_VERSION < 250
s32 func_00002870(void *arg0)
{
    struct { s32 id; s32 result; } *p;
    s32 hd;
    s32 ret = 0;
    s32 opened = 0;

    p = arg0;
    ret = func_00004088();
    if (ret < 0)
        goto out;
    ret = func_00003288(p->id, &hd, 0);
    if (ret < 0)
        goto out;
    opened = 1;
out:
    if (opened > 0)
        func_00003320(hd);
    func_00004158();
    p->result = ret;
    return ret;
}
#endif

#if FW_VERSION >= 282
s32 sceUtilityGetSystemParamString(s32 arg0, void *arg1, u32 arg2) {
    s32 var_a4;
    u32 temp_s0;

    temp_s0 = shiftK1();
    var_a4 = 0x80110103;
    if (arg0 == 1) {
        var_a4 = func_00004A80((s32) "/CONFIG/SYSTEM", (s32) "owner_name", (s32) arg1, (s32) arg2);
    }
    setK1(temp_s0);
    return var_a4;
}

INCLUDE_ASM("nonmatchings/utility", func_00004A80);
#endif

#if FW_VERSION < 250
s32 sceUtilityCheckNetParam(s32 id)
{
    struct { s32 id; s32 result; } arg;
    s32 ret = 0;
    u32 k1;

    k1 = func_000031B8();
    if (id < 0) {
        ret = 0x80110602;
    } else {
        memset(&arg, 0, sizeof(arg));
        arg.id = id;
        ret = sceKernelExtendKernelStack(0x1000, func_00002870, &arg);
        if (ret < 0)
            goto out;
        ret = arg.result;
    }
out:
    func_000031E4(k1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/utility", sceUtilityCheckNetParam);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/utility", sceUtility_netparam_internal_636A8F8F);

INCLUDE_ASM("nonmatchings/utility", sceUtility_netparam_internal_854ACDD6);

INCLUDE_ASM("nonmatchings/utility", sceUtility_netparam_internal_D6F3CC68);
#endif

#if FW_VERSION < 250
s32 func_000029D8(void *arg0)
{
    struct { s32 hd; s32 result; } *p;
    s32 ret = 0;

    p = arg0;
    ret = func_00004088();
    if (ret < 0)
        goto out;
    ret = func_00003D1C(p->hd);
out:
    func_000041EC();
    func_00004158();
    p->result = ret;
    return ret;
}

s32 sceUtilityCreateNetParam(s32 id)
{
    struct { s32 id; s32 result; } arg;
    s32 ret = 0;
    u32 k1;

    k1 = func_000031B8();
    if (id < 0) {
        ret = 0x80110602;
    } else {
        memset(&arg, 0, sizeof(arg));
        arg.id = id;
        ret = sceKernelExtendKernelStack(0x1000, func_000029D8, &arg);
        if (ret < 0)
            goto out;
        ret = arg.result;
    }
out:
    func_000031E4(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/utility", sceUtilityCreateNetParam);
#endif

#if FW_VERSION < 250
s32 func_00002B08(void *arg0)
{
    struct { s32 hd; s32 result; } *p;
    s32 ret = 0;

    p = arg0;
    ret = func_00004088();
    if (ret < 0)
        goto out;
    ret = func_0000370C(p->hd);
out:
    func_000041EC();
    func_00004158();
    p->result = ret;
    return ret;
}

s32 sceUtilityDeleteNetParam(s32 id)
{
    struct { s32 id; s32 result; } arg;
    s32 ret = 0;
    u32 k1;

    k1 = func_000031B8();
    if (id < 0) {
        ret = 0x80110602;
    } else {
        memset(&arg, 0, sizeof(arg));
        arg.id = id;
        ret = sceKernelExtendKernelStack(0x1000, func_00002B08, &arg);
        if (ret < 0)
            goto out;
        ret = arg.result;
    }
out:
    func_000031E4(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/utility", sceUtilityDeleteNetParam);
#endif

#if FW_VERSION < 250
s32 func_00002C38(void *arg0)
{
    s32 h1;
    s32 h2;
    struct { s32 src; s32 dst; s32 result; } *p;
    s32 op1 = 0;
    s32 op2 = 0;
    s32 ret = 0;

    p = arg0;
    ret = func_00004088();
    if (ret < 0)
        goto out;
    ret = func_00003288(p->src, &h1, 0);
    if (ret < 0)
        goto out;
    op1 = 1;
    ret = func_00003288(p->dst, &h2, 0);
    if (ret < 0)
        goto out;
    op2 = 1;
    ret = func_00003E14(h1, h2);
out:
    if (op1 > 0)
        func_00003320(h1);
    if (op2 > 0)
        func_00003320(h2);
    func_000041EC();
    func_00004158();
    p->result = ret;
    return ret;
}

s32 sceUtilityCopyNetParam(s32 src, s32 dst)
{
    struct { s32 src; s32 dst; s32 result; } arg;
    s32 ret = 0;
    u32 k1;

    k1 = func_000031B8();
    if (src < 0 || dst < 0) {
        ret = 0x80110602;
    } else {
        memset(&arg, 0, sizeof(arg));
        arg.src = src;
        arg.dst = dst;
        ret = sceKernelExtendKernelStack(0x1000, func_00002C38, &arg);
        if (ret < 0)
            goto out;
        ret = arg.result;
    }
out:
    func_000031E4(k1);
    return ret;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/utility", sceUtilityCopyNetParam);
#endif

#if FW_VERSION < 250
s32 func_00002E28(void *arg0)
{
    struct { s32 id; s32 code; void *buf; s32 result; } *p;
    s32 hd;
    s32 ret = 0;
    s32 opened = 0;

    p = arg0;
    ret = func_00004088();
    if (ret < 0)
        goto out;
    ret = func_00003288(p->id, &hd, 0);
    if (ret < 0)
        goto out;
    opened = 1;
    ret = func_0000355C(hd, p->code, 0x80, p->buf);
out:
    if (opened > 0)
        func_00003320(hd);
    func_00004158();
    p->result = ret;
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceUtilityGetNetParam(s32 id, s32 code, void *buf)
{
    struct { s32 id; s32 code; void *buf; s32 result; } arg;
    s32 ret = 0;
    u32 k1;

    k1 = func_000031B8();
    if (id < 0) {
        ret = 0x80110602;
    } else if (buf == NULL) {
        ret = 0x80110603;
    } else if (code >= 0x12) {
        ret = 0x80110604;
    } else {
        memset(&arg, 0, sizeof(arg));
        arg.id = id;
        arg.code = code;
        arg.buf = buf;
        ret = sceKernelExtendKernelStack(0x1000, func_00002E28, &arg);
        if (ret < 0)
            goto out;
        ret = arg.result;
    }
out:
    func_000031E4(k1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/utility", sceUtilityGetNetParam);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/utility", sceUtility_netparam_internal_D7BB6FFA);

INCLUDE_ASM("nonmatchings/utility", sceUtility_netparam_internal_3073F954);

INCLUDE_ASM("nonmatchings/utility", sceUtility_netparam_internal_FF13EE50);

INCLUDE_ASM("nonmatchings/utility", sceUtility_ECE1D3E5);

INCLUDE_ASM("nonmatchings/utility", sceUtility_28D35634);

INCLUDE_ASM("nonmatchings/utility", sceUtility_70267ADF);

INCLUDE_ASM("nonmatchings/utility", sceUtility_EF3582B2);

void sceUtility_netparam_internal_77859541(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_00005260((s32) &D_00007980, (s32) &D_000079A0, arg0);
    setK1(temp_s0);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/utility", sceUtilityGetNetParamInt);
#endif

#if FW_VERSION < 250
s32 func_00003004(void *arg0)
{
    s32 hd;
    struct { s32 a; s32 b; s32 result; } *p;
    s32 ret = 0;
    s32 opened = 0;

    p = arg0;
    ret = func_00004088();
    if (ret < 0)
        goto out;
    ret = func_00003288(0, &hd, 0);
    if (ret < 0)
        goto out;
    opened = 1;
    ret = func_000036CC(hd, p->a, p->b);
out:
    if (opened > 0)
        func_00003320(hd);
    func_000041EC();
    func_00004158();
    p->result = ret;
    return ret;
}
#endif

#if FW_VERSION < 201
s32 sceUtilitySetNetParam(s32 code, void *buf)
{
    struct { s32 code; void *buf; s32 result; } arg;
    s32 ret = 0;
    u32 k1;

    k1 = func_000031B8();
    if (buf == NULL) {
        ret = 0x80110603;
    } else if (code >= 0x12) {
        ret = 0x80110604;
    } else {
        memset(&arg, 0, sizeof(arg));
        arg.code = code;
        arg.buf = buf;
        ret = sceKernelExtendKernelStack(0x1000, func_00003004, &arg);
        if (ret < 0)
            goto out;
        ret = arg.result;
    }
out:
    func_000031E4(k1);
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/utility", sceUtilitySetNetParam);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/utility", sceUtilitySetNetParamInt);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_00004BF8);

INCLUDE_ASM("nonmatchings/utility", func_00004D40);

INCLUDE_ASM("nonmatchings/utility", sceUtilitySetNetParamLatestID);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void sceUtilitySetNetParamLatestID(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000043D8((s32) &D_000095B8, (s32) &D_000095D8, arg0);
    setK1(temp_s0);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", sceUtilityGetNetParamLatestID);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void sceUtilityGetNetParamLatestID(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_000044D4((s32) &D_000095B8, (s32) &D_000095D8, arg0);
    setK1(temp_s0);
}

INCLUDE_ASM("nonmatchings/utility", func_00004110);

s32 func_00004174(struct Unk_func_00005054_0 *arg0) {
    s32 temp_v0;
    s32 var_s0;

    temp_v0 = func_00005230();
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        var_s0 = func_0000470C(arg0->unk0);
    }
    func_0000532C();
    func_000052B0();
    arg0->unk4 = var_s0;
    return var_s0;
}

s32 func_000041CC(UtilModCtx *arg0) {
    s32 temp_v0;
    s32 var_s0;

    temp_v0 = func_00005230();
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        var_s0 = func_000046B8(arg0->unk0);
    }
    func_0000532C();
    func_000052B0();
    arg0->unk4 = var_s0;
    return var_s0;
}

INCLUDE_ASM("nonmatchings/utility", func_00004224);

INCLUDE_ASM("nonmatchings/utility", func_000042D8);

INCLUDE_ASM("nonmatchings/utility", func_00004354);

INCLUDE_ASM("nonmatchings/utility", func_000043D8);

INCLUDE_ASM("nonmatchings/utility", func_000044D4);

INCLUDE_ASM("nonmatchings/utility", func_00004644);

INCLUDE_ASM("nonmatchings/utility", func_000046B8);

INCLUDE_ASM("nonmatchings/utility", func_0000470C);

INCLUDE_ASM("nonmatchings/utility", func_0000479C);

INCLUDE_ASM("nonmatchings/utility", func_000048DC);

void func_00004928(void) {
    func_000052FC();
}

INCLUDE_ASM("nonmatchings/utility", func_00004944);

INCLUDE_ASM("nonmatchings/utility", func_00004988);
#endif

#if FW_VERSION < 250
u32 func_000031B8(void)
{
    u32 oldK1;

    __asm__ __volatile__("move %0, $27\n\tsrl $27, $27, 16" : "=r"(oldK1));
    return oldK1;
}

void func_000031E4(u32 k1)
{
    __asm__ __volatile__("move $27, %0" : : "r"(k1));
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_00005068);

INCLUDE_ASM("nonmatchings/utility", func_000050D8);

INCLUDE_ASM("nonmatchings/utility", func_00005104);

INCLUDE_RODATA("nonmatchings/utility", D_00009598);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/utility", D_000095B8);

INCLUDE_RODATA("nonmatchings/utility", D_000095D8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/utility", D_00006730);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void sceUtilitySetNetParamLatestID(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_00005260((s32) &D_00007980, (s32) &D_000079A0, arg0);
    setK1(temp_s0);
}
#endif

#if FW_VERSION >= 282
void sceUtilityGetNetParamLatestID(s32 arg0) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    func_0000535C((s32) &D_00007980, (s32) &D_000079A0, arg0);
    setK1(temp_s0);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/utility", func_00004F98);
#endif

#if FW_VERSION >= 300
s32 func_00004F98(UtilModCtx *arg0) {
    void *sp0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_s0;

    temp_v0 = func_000060B4();
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        temp_v0_2 = func_000048D4(arg0->unk0, &sp0, 0);
        var_s0 = temp_v0_2;
        if (temp_v0_2 >= 0) {
            func_00004C00(&sp0);
        }
    }
    func_0000613C();
    arg0->unk4 = var_s0;
    return var_s0;
}
#endif

#if FW_VERSION >= 282
s32 func_00004FFC(struct Unk_func_00005054_0 *arg0) {
    s32 temp_v0;
    s32 var_s0;

    temp_v0 = func_000060B4();
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        var_s0 = func_00005590(arg0->unk0);
    }
    func_000061C0();
    func_0000613C();
    arg0->unk4 = var_s0;
    return var_s0;
}

s32 func_00005054(struct Unk_func_00005054_0 *arg0) {
    s32 temp_v0;
    s32 var_s0;

    temp_v0 = func_000060B4();
    var_s0 = temp_v0;
    if (temp_v0 >= 0) {
        var_s0 = func_0000553C(arg0->unk0);
    }
    func_000061C0();
    func_0000613C();
    arg0->unk4 = var_s0;
    return var_s0;
}

INCLUDE_ASM("nonmatchings/utility", func_000050AC);

INCLUDE_ASM("nonmatchings/utility", func_00005160);

INCLUDE_ASM("nonmatchings/utility", func_000051DC);

INCLUDE_ASM("nonmatchings/utility", func_00005260);

INCLUDE_ASM("nonmatchings/utility", func_0000535C);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/utility", func_00004BD0);

INCLUDE_RODATA("nonmatchings/utility", D_000076C4);

INCLUDE_RODATA("nonmatchings/utility", D_000076E4);

INCLUDE_RODATA("nonmatchings/utility", D_000076F0);

INCLUDE_RODATA("nonmatchings/utility", D_00007980);

INCLUDE_RODATA("nonmatchings/utility", D_000079A0);

INCLUDE_RODATA("nonmatchings/utility", D_000079AC);

INCLUDE_ASM("nonmatchings/utility", func_00004CE0);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/utility", func_000048D4);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/utility", func_000054C8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/utility", func_0000553C);

INCLUDE_ASM("nonmatchings/utility", func_00005590);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/utility", func_00004B24);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/utility", func_00005620);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/utility", func_00005760);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/utility", func_00004C00);

INCLUDE_ASM("nonmatchings/utility", func_00004C30);
#endif

#if FW_VERSION >= 282
void func_000057AC(void) {
    func_00006190();
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/utility", func_00006190);

INCLUDE_ASM("nonmatchings/utility", func_00004D3C);

INCLUDE_ASM("nonmatchings/utility", func_000051F0);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/utility", func_000057C8);

INCLUDE_ASM("nonmatchings/utility", func_0000580C);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/utility", D_00007980);

INCLUDE_RODATA("nonmatchings/utility", D_000079A0);

INCLUDE_RODATA("nonmatchings/utility", D_000079AC);
#endif

INCLUDE_RODATA("nonmatchings/utility", D_000079CC);

INCLUDE_RODATA("nonmatchings/utility", D_000079D8);

INCLUDE_RODATA("nonmatchings/utility", D_000079E0);

INCLUDE_RODATA("nonmatchings/utility", D_000079EC);

INCLUDE_RODATA("nonmatchings/utility", D_000079F4);

INCLUDE_RODATA("nonmatchings/utility", D_00007A04);

INCLUDE_RODATA("nonmatchings/utility", D_00007A10);

INCLUDE_RODATA("nonmatchings/utility", D_00007A18);

INCLUDE_RODATA("nonmatchings/utility", D_00007A28);

INCLUDE_RODATA("nonmatchings/utility", D_00007A34);

INCLUDE_RODATA("nonmatchings/utility", D_00007A40);

INCLUDE_RODATA("nonmatchings/utility", D_00007A50);

INCLUDE_RODATA("nonmatchings/utility", D_00007A5C);

INCLUDE_RODATA("nonmatchings/utility", D_00007A68);

INCLUDE_RODATA("nonmatchings/utility", D_00007A78);

INCLUDE_RODATA("nonmatchings/utility", D_00007A8C);

INCLUDE_RODATA("nonmatchings/utility", D_00007A9C);

INCLUDE_RODATA("nonmatchings/utility", D_00007AA4);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/utility", D_000096C4);

INCLUDE_RODATA("nonmatchings/utility", D_000096D4);

INCLUDE_RODATA("nonmatchings/utility", D_000096EC);

INCLUDE_RODATA("nonmatchings/utility", D_00009700);

INCLUDE_RODATA("nonmatchings/utility", D_00009710);

INCLUDE_RODATA("nonmatchings/utility", D_00009718);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/utility", D_00007AAC);

INCLUDE_RODATA("nonmatchings/utility", D_00007ABC);

INCLUDE_RODATA("nonmatchings/utility", D_00007AD4);

INCLUDE_RODATA("nonmatchings/utility", D_00007AE8);

INCLUDE_RODATA("nonmatchings/utility", D_00007AF8);

INCLUDE_RODATA("nonmatchings/utility", D_00007B00);
#endif

INCLUDE_RODATA("nonmatchings/utility", D_00007B10);

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/utility", D_000071C8);

INCLUDE_RODATA("nonmatchings/utility", D_000071DC);

INCLUDE_RODATA("nonmatchings/utility", D_000071F0);

INCLUDE_RODATA("nonmatchings/utility", D_00007200);

INCLUDE_RODATA("nonmatchings/utility", D_00007350);

INCLUDE_RODATA("nonmatchings/utility", D_000073A4);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/utility", D_00006898);

INCLUDE_RODATA("nonmatchings/utility", D_000068B8);

INCLUDE_ASM("nonmatchings/utility", func_00004A04);

INCLUDE_ASM("nonmatchings/utility", func_00004B14);

INCLUDE_ASM("nonmatchings/utility", func_00004F20);

INCLUDE_ASM("nonmatchings/utility", func_00004F98);

INCLUDE_ASM("nonmatchings/utility", func_00004FDC);

INCLUDE_ASM("nonmatchings/utility", func_000050A4);

INCLUDE_ASM("nonmatchings/utility", func_000051C0);

INCLUDE_ASM("nonmatchings/utility", func_00005230);
#endif

#if FW_VERSION == 271
s32 func_000052B0(void) {
    if (D_00007DAC > 0) {
        sceRegFlushRegistry(D_00006D70);
        sceRegCloseRegistry(D_00006D70);
        D_00007DAC -= 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 func_000052B0(void) {
    if (D_00006D6C > 0) {
        sceRegFlushRegistry(D_00006D70);
        sceRegCloseRegistry(D_00006D70);
        D_00006D6C = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/utility", func_000052FC);

s32 func_0000532C(void) {
    sceRegFlushRegistry(D_00006D70);
    return 0;
}
#endif

#if FW_VERSION < 250
s32 func_0000320C(s32 id, char *buf, u32 size)
{
    s32 ret;

    if (size < 0x2A) {
        ret = 0x80110000;
        ret |= 0x682;
    } else {
        sprintf(buf, "%s/%d", "/CONFIG/NETWORK/INFRASTRUCTURE", id);
        ret = 0;
    }
    return ret;
}

s32 func_00003288(s32 id, s32 arg1, s32 arg2)
{
    s32 ret = 0;
    char name[0x2A];

    if (id < 0) {
        ret = 0x80110602;
    } else {
        ret = func_0000320C(id, name, sizeof(name));
        if (ret < 0)
            goto out;
        ret = func_00004034(name, arg2, arg1);
    }
out:
    return ret;
}

s32 func_00003320(s32 hd)
{
    s32 ret = 0;

    ret = func_000041B0(hd);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 func_0000335C(u32 id, s32 type, const void *data)
{
    s32 ret;
    u32 v;

    ret = 0;
    switch (id) {
    case 2:
        memcpy(&v, data, 4);
        if (v != 0 && v != 1 && v != 2)
            ret = 0x80110605;
        break;
    case 3:
        if (type != 5 && type != 13)
            ret = 0x80110605;
        break;
    case 4:
        memcpy(&v, data, 4);
        if (v != 0 && v != 1 && v != 2)
            ret = 0x80110605;
        break;
    case 8:
        memcpy(&v, data, 4);
        if (v != 0 && v != 1)
            ret = 0x80110605;
        break;
    case 13:
        memcpy(&v, data, 4);
        if (v != 0 && v != 1)
            ret = 0x80110605;
        break;
    case 15:
        memcpy(&v, data, 4);
        if (v == 0 || v > 0xFFFF)
            ret = 0x80110605;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_0000335C);
#endif

#if FW_VERSION < 250
s32 func_0000355C(s32 hd, s32 id, s32 size, void *buf)
{
    return func_00004220(hd, D_00004FC8[id].name, D_00004FC0[id].val, D_00004FC4[id].val, size, buf);
}

s32 func_0000360C(s32 hd, s32 id, const void *data)
{
    s32 ret = 0;
    s32 type;

    type = D_00004FC4[id].val;
    ret = func_0000335C(id, type, data);
    if (ret < 0)
        goto out;
    ret = func_00004318(hd, D_00004FC8[id].name, type, (void *)data);
out:
    return ret;
}

s32 func_000036CC(s32 arg0, s32 arg1, s32 arg2)
{
    return func_0000360C(arg0, arg1, arg2);
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_00005720);
#endif

#if FW_VERSION < 250
s32 func_0000370C(s32 id)
{
    s32 ret = 0;
    char name[0x2A];

    if (id < 0) {
        ret = 0x80110602;
    } else {
        ret = func_0000320C(id, name, sizeof(name));
        if (ret < 0)
            goto out;
        ret = func_000043F4(name);
    }
out:
    return ret;
}
#endif

#if FW_VERSION < 201
s32 func_00003794(s32 hd)
{
    s32 ret = 0;

    ret = func_0000436C(hd, D_00005088, D_00005080, D_00005084, 4, &D_000050E8);
    if (ret < 0)
        goto out;
    ret = func_0000436C(hd, D_00005094, D_0000508C, D_00005090, 4, &D_000050EC);
    if (ret < 0)
        goto out;
    ret = func_0000436C(hd, D_00004FC8[0].name, D_00004FC0[0].val, D_00004FC4[0].val, strlen(D_00005098) + 1, D_00005098);
    if (ret < 0)
        goto out;
    ret = func_0000436C(hd, D_00004FD4, D_00004FCC, D_00004FD0, strlen(D_0000509C) + 1, D_0000509C);
    if (ret < 0)
        goto out;
    ret = func_0000436C(hd, D_00004FE0, D_00004FD8, D_00004FDC, 4, &D_000050A0);
    if (ret < 0)
        goto out;
    ret = func_0000436C(hd, D_00004FEC, D_00004FE4, D_00004FE8, D_000050B4, D_000050A4);
    if (ret < 0)
        goto out;
    ret = func_0000436C(hd, D_00004FF8, D_00004FF0, D_00004FF4, 4, &D_000050B8);
    if (ret < 0)
        goto out;
    ret = func_0000436C(hd, D_00005004, D_00004FFC, D_00005000, strlen(D_000050BC) + 1, D_000050BC);
    if (ret < 0)
        goto out;
    ret = func_0000436C(hd, D_00005010, D_00005008, D_0000500C, strlen(D_000050C0) + 1, D_000050C0);
    if (ret < 0)
        goto out;
    ret = func_0000436C(hd, D_0000501C, D_00005014, D_00005018, strlen(D_000050C4) + 1, D_000050C4);
    if (ret < 0)
        goto out;
    ret = func_0000436C(hd, D_00005028, D_00005020, D_00005024, 4, &D_000050C8);
    if (ret < 0)
        goto out;
    ret = func_0000436C(hd, D_00005034, D_0000502C, D_00005030, strlen(D_000050CC) + 1, D_000050CC);
    if (ret < 0)
        goto out;
    ret = func_0000436C(hd, D_00005040, D_00005038, D_0000503C, strlen(D_000050D0) + 1, D_000050D0);
    if (ret < 0)
        goto out;
    ret = func_0000436C(hd, D_0000504C, D_00005044, D_00005048, strlen(D_000050D4) + 1, D_000050D4);
    if (ret < 0)
        goto out;
    ret = func_0000436C(hd, D_00005058, D_00005050, D_00005054, strlen(D_000050D8) + 1, D_000050D8);
    if (ret < 0)
        goto out;
    ret = func_0000436C(hd, D_00005064, D_0000505C, D_00005060, 4, &D_000050DC);
    if (ret < 0)
        goto out;
    ret = func_0000436C(hd, D_00005070, D_00005068, D_0000506C, strlen(D_000050E0) + 1, D_000050E0);
    if (ret < 0)
        goto out;
    ret = func_0000436C(hd, D_0000507C, D_00005074, D_00005078, 4, &D_000050E4);
out:
    return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_00003794);
#endif

#if FW_VERSION < 250
s32 func_00003D1C(s32 id)
{
    s32 hd;
    s32 opened = 0;
    s32 ret = 0;

    ret = func_00003ED0(id);
    if (ret < 0)
        return ret;
    if (ret > 0)
        return 0x80110681;
    ret = func_00003288(id, &hd, 1);
    if (ret < 0)
        goto out;
    opened = 1;
    ret = func_00003794(hd);
    if (ret < 0) {
        func_00003320(hd);
        opened = 0;
        func_0000370C(id);
    }
out:
    if (opened > 0)
        func_00003320(hd);
    return ret;
}
#endif

#if FW_VERSION < 201
s32 func_00003E14(s32 src, s32 dst)
{
    s32 ret = 0;
    s32 i = 0;
    char buf[0x80];

    for (; i < 0x12; i++) {
        ret = func_0000355C(src, i, 0x80, buf);
        if (ret < 0)
            goto out;
        ret = func_000036CC(dst, i, buf);
        if (ret < 0)
            goto out;
    }
out:
    return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_00003E14);
#endif

#if FW_VERSION < 250
s32 func_00003ED0(s32 id)
{
    char name[0x2A];
    s32 hd;
    s32 ret = 0;

    ret = func_0000320C(id, name, sizeof(name));
    if (ret < 0)
        goto out;
    ret = sceRegOpenCategory(D_00005138, name, 2, &hd);
    if (ret == 0) {
        ret = 1;
        sceRegCloseCategory(hd);
    }
    if (ret == 0x80082718) {
        ret = 0;
        goto out;
    }
    __asm__ __volatile__(""); /* stands in for a no-code statement that keeps the jump */
out:
    return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_00006338);
#endif

#if FW_VERSION < 250
s32 func_00003F88(s32 category, s32 *hd, s32 write, s32 num)
{
    s32 ret = 0;
    s32 mode;

    mode = (write > 0) ? 1 : 2;
    ret = sceRegOpenCategory(category, hd, mode, num);
    if (write == 0 && ret == 0x80082718) {
        ret = 0x80110601;
        goto out;
    }
    __asm__ __volatile__(""); /* stands in for a no-code statement that keeps the jump */
out:
    return ret;
}

s32 func_00004034(s32 arg0, s32 arg1, s32 arg2)
{
    s32 ret = 0;

    ret = func_00003F88(D_00005138, arg0, arg1, arg2);
    return ret;
}

s32 func_00004088(void)
{
    s32 ret = 0;
    s32 h;
    struct {
        u32 regtype;
        char name[256];
        u32 namelen;
        u32 unk2;
        u32 unk3;
    } param;

    memset(&param, 0, sizeof(param));
    param.regtype = 1;
    strncpy(param.name, "flash2/registry/system", 256);
    param.namelen = 0x16;
    param.unk2 = 1;
    param.unk3 = 1;
    ret = sceRegOpenRegistry(&param, 2, &h);
    if (ret < 0)
        goto out;
    memcpy(&D_00005138, &h, 4);
    D_00005134 = 1;
out:
    return ret;
}

s32 func_00004158(void) {
    if (D_00005134 > 0) {
        sceRegFlushRegistry(D_00005138);
        sceRegCloseRegistry(D_00005138);
        D_00005134 = 0;
    }
    return 0;
}

s32 func_000041B0(s32 hd)
{
    sceRegFlushCategory(hd);
    sceRegCloseCategory(hd);
    return 0;
}

s32 func_000041EC(void) {
    sceRegFlushRegistry(D_00005138);
    return 0;
}

s32 func_00004220(s32 hd, const char *name, s32 type, s32 bufsize, s32 size, void *buf)
{
    s32 ret = 0;
    s32 ktype;
    s32 ksize;

    ret = sceRegGetKeyInfoByName(hd, name, &ktype, &ksize);
    if (ret < 0)
        goto out;
    if (type != ktype)
        ret = 0x80110683;
    else if (bufsize < ksize)
        ret = 0x80110684;
    else if (size < ksize)
        ret = 0x80110685;
    else
        ret = sceRegGetKeyValueByName(hd, name, buf, size);
out:
    return ret;
}

s32 func_00004318(s32 hd, const char *name, s32 size, void *buf)
{
    s32 ret = 0;

    ret = sceRegSetKeyValue(hd, name, buf, size);
    return ret;
}

s32 func_0000436C(s32 hd, const char *name, s32 type, s32 size, s32 vsize, void *buf)
{
    s32 ret = 0;

    ret = sceRegCreateKey(hd, name, type, size);
    if (ret < 0)
        goto out;
    ret = func_00004318(hd, name, vsize, buf);
out:
    return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_0000682C);
#endif

#if FW_VERSION < 250
s32 func_000043F4(const char *name)
{
    s32 ret = 0;

    ret = sceRegRemoveCategory(D_00005138, name, 0);
    return ret;
}
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_00006938);

INCLUDE_ASM("nonmatchings/utility", func_00006A44);

INCLUDE_ASM("nonmatchings/utility", func_00006B60);

INCLUDE_ASM("nonmatchings/utility", func_00006BCC);

INCLUDE_ASM("nonmatchings/utility", func_00006CDC);

INCLUDE_ASM("nonmatchings/utility", func_00006E38);

INCLUDE_ASM("nonmatchings/utility", func_00007060);

INCLUDE_ASM("nonmatchings/utility", func_0000730C);

INCLUDE_ASM("nonmatchings/utility", func_00007534);

INCLUDE_ASM("nonmatchings/utility", func_000077E4);

INCLUDE_ASM("nonmatchings/utility", func_000078CC);

INCLUDE_ASM("nonmatchings/utility", func_000079F0);

INCLUDE_ASM("nonmatchings/utility", func_00007AD8);

INCLUDE_ASM("nonmatchings/utility", func_00007BFC);

INCLUDE_ASM("nonmatchings/utility", func_00007D0C);

INCLUDE_ASM("nonmatchings/utility", func_00007E68);

INCLUDE_ASM("nonmatchings/utility", func_00007F78);

INCLUDE_ASM("nonmatchings/utility", func_000080D4);

INCLUDE_ASM("nonmatchings/utility", sceUtilityLoadNetModule);

INCLUDE_ASM("nonmatchings/utility", sceUtilityUnloadNetModule);

INCLUDE_ASM("nonmatchings/utility", func_000084B4);

INCLUDE_ASM("nonmatchings/utility", func_000084E0);

INCLUDE_ASM("nonmatchings/utility", func_00008508);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_0000864C(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sceRegSetKeyValue(arg0, arg1, arg3, arg2);
}
#endif

#if FW_VERSION == 201
void func_0000864C(void) {
    D_00009F3C = 0;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_00005378(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (sceRegCreateKey() >= 0) {
        sceRegSetKeyValue(arg0, arg1, arg5, arg4);
    }
}

void func_000053DC(s32 arg0) {
    sceRegRemoveCategory(D_00006D70, arg0, 0);
}

INCLUDE_ASM("nonmatchings/utility", func_00005404);

void func_000054B0(void) {
    D_00006D74 = 0;
}

s32 func_000054BC(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_00006D74 != 0) {
        var_v0 = ((UtilModCtx *)D_00006D74)->modId2;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/utility", func_000054D8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/utility", func_00008670);

INCLUDE_ASM("nonmatchings/utility", func_000086B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/utility", D_00009B08);

INCLUDE_RODATA("nonmatchings/utility", D_00009B14);

INCLUDE_RODATA("nonmatchings/utility", D_00009B20);

INCLUDE_RODATA("nonmatchings/utility", D_00009B2C);

INCLUDE_RODATA("nonmatchings/utility", D_00009B38);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/utility", D_00007B14);

INCLUDE_RODATA("nonmatchings/utility", D_00007B34);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/utility", D_00007438);

INCLUDE_RODATA("nonmatchings/utility", D_00007440);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/utility", func_00005888);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/utility", func_00005454);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/utility", func_00005998);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/utility", func_00005DA4);

INCLUDE_ASM("nonmatchings/utility", func_00005E1C);

INCLUDE_ASM("nonmatchings/utility", func_00005E60);

INCLUDE_ASM("nonmatchings/utility", func_00005F28);

INCLUDE_ASM("nonmatchings/utility", func_00006044);

INCLUDE_ASM("nonmatchings/utility", func_000060B4);

s32 func_0000613C(void) {
    if (D_0000804C > 0) {
        sceRegFlushRegistry(D_00008050);
        sceRegCloseRegistry(D_00008050);
        D_0000804C -= 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 300
s32 func_000058DC(u32 arg0) {
    sceRegFlushCategory(arg0);
    sceRegCloseCategory(arg0);
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/utility", func_00006190);
#endif

#if FW_VERSION >= 282
s32 func_000061C0(void) {
    sceRegFlushRegistry(D_00008050);
    return 0;
}

void func_000061E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    sceRegSetKeyValue(arg0, arg1, arg3, arg2);
}

void func_0000620C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    if (sceRegCreateKey() >= 0) {
        sceRegSetKeyValue(arg0, arg1, arg5, arg4);
    }
}

void func_00006270(s32 arg0) {
    sceRegRemoveCategory(D_00008050, arg0, 0);
}

INCLUDE_ASM("nonmatchings/utility", func_00006298);

void func_00006344(void) {
    D_00008054 = 0;
}

s32 func_00006350(void) {
    s32 var_v0;

    var_v0 = 0;
    if (D_00008054 != 0) {
        var_v0 = D_00008054->unkC;
    }
    return var_v0;
}

INCLUDE_ASM("nonmatchings/utility", func_0000636C);

INCLUDE_RODATA("nonmatchings/utility", D_00007BB4);

INCLUDE_RODATA("nonmatchings/utility", D_00007BC0);

INCLUDE_RODATA("nonmatchings/utility", D_00007BCC);

INCLUDE_RODATA("nonmatchings/utility", D_00007BD8);

INCLUDE_RODATA("nonmatchings/utility", D_00007BE4);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/utility", D_00007510);
#endif
