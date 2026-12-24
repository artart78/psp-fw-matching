/*
 * Source: psp-fws/src/modulemgr/modulemgr.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100,102,103]: -O2 -fno-builtin */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "modulemgr_decls.h"
#include "k1.h"

static inline void *getRa(void) {
    void *ra;

    __asm__("move %0, $31" : "=r"(ra));
    return ra;
}

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/modulemgr", func_00000000);
#endif

#if FW_VERSION == 102
s32 func_00000050(SceSize argSize, void *argp) {
    SceModuleLink *list;
    SceUID evid;

    modMgrCB.threadId = sceKernelCreateThread("SceKernelModmgrWorker", func_00002190, 0x20, 0x4000, 0, NULL);
    modMgrCB.semaId = sceKernelCreateSema("SceKernelModmgr", 0, 1, 1, NULL);
    if (modMgrCB.semaId < 0) {
        Kprintf("modulemgr.c:%s:modMgrCB.semid 0x%x\n", "ModuleMgrInit", modMgrCB.semaId);
        Kprintf(D_00006D34, D_00006D64, "ModuleMgrInit", 0xC7);
        sceKernelAssert(0, 0);
    }
    evid = sceKernelCreateEventFlag("SceKernelModmgr", 0, 0, NULL);
    modMgrCB.userThreadId = -1;
    modMgrCB.eventId = evid;
    list = &modMgrCB.list;
    list->next = list;
    list->prev = list;
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00000050(SceSize argSize, void *argp) {
    SceModuleLink *list;
    SceUID evid;

    modMgrCB.threadId = sceKernelCreateThread("SceKernelModmgrWorker", func_00002190, 0x20, 0x4000, 0, NULL);
    modMgrCB.semaId = sceKernelCreateSema("SceKernelModmgr", 0, 1, 1, NULL);
    if (modMgrCB.semaId < 0) {
        Kprintf("modulemgr.c:%s:modMgrCB.semid 0x%x\n", "ModuleMgrInit", modMgrCB.semaId);
        Kprintf(D_00006D34, D_00006D64, "ModuleMgrInit", 0xC8);
        sceKernelAssert(0, 0);
    }
    evid = sceKernelCreateEventFlag("SceKernelModmgr", 0, 0, NULL);
    modMgrCB.userThreadId = -1;
    modMgrCB.eventId = evid;
    list = &modMgrCB.list;
    list->next = list;
    list->prev = list;
    return 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/modulemgr", func_00000000_v271);
#endif

#if FW_VERSION == 260
INCLUDE_ASM("nonmatchings/modulemgr", func_00000000_v260);
#endif

#if FW_VERSION == 250
INCLUDE_ASM("nonmatchings/modulemgr", func_00000000_v250);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/modulemgr", func_00000000_v201);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_00000000(SceModule *mod) {
    u32 status;

    status = mod->status & 0xF;
    switch (status) {
    case 2:
    case 3:
    case 7:
        break;
    default:
        Kprintf("modulemgr.c:%s:SCE_KERNEL_ERROR_NOT_REMOVABLE: status=0x%08x\n", "UnloadModule", status);
        return 0x80020138;
    }
    sceKernelMemset32((void *)mod->textAddr, 0x4D, mod->textSize);
    sceKernelMemset((void *)(mod->textAddr + mod->textSize), -1, mod->dataSize + mod->bssSize);
    sceKernelReleaseModule(mod);
    sceKernelFreePartitionMemory(mod->memId);
    sceKernelDeleteModule(mod);
    return 0;
}
#endif

#if FW_VERSION >= 152
INCLUDE_ASM("nonmatchings/modulemgr", func_00000000);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/modulemgr", func_00000194);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/modulemgr", func_00000174);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/modulemgr", func_000000A0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/modulemgr", func_000000B8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
void func_000004B0(SceModLoadCtx *arg0, SceModParam *arg1) {
    if (arg1 != NULL) {
        arg0->mpidtext = (s32) arg1->mpidtext;
        arg0->mpiddata = (s32) arg1->mpiddata;
        arg0->flags = (u8) arg1->flags;
        arg0->position = (u8) arg1->position;
    } else {
        arg0->position = 1U;
        arg0->mpidtext = 0;
        arg0->mpiddata = 0;
        arg0->flags = 0U;
    }
    arg0->unk4C = 0;
    arg0->unk50 = 0;
    arg0->unk60 = 0;
    arg0->unk3C = 0;
    func_00004BA4((s32) arg0);
}
#endif

#if FW_VERSION == 201
void func_000004B0(SceModLoadCtx *arg0, SceModParam *arg1) {
    if (arg1 != NULL) {
        arg0->mpidtext = (s32) arg1->mpidtext;
        arg0->mpiddata = (s32) arg1->mpiddata;
        arg0->flags = (u8) arg1->flags;
        arg0->position = (u8) arg1->position;
    } else {
        arg0->position = 1U;
        arg0->mpidtext = 0;
        arg0->mpiddata = 0;
        arg0->flags = 0U;
    }
    arg0->unk48 = 0;
    arg0->unk4C = 0;
    arg0->unk5C = 0;
    arg0->unk38 = 0;
    func_00004BA4((s32) arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000004B0(SceModuleMgrParam *modParams, SceKernelLMOption *option) {
    if (option != NULL) {
        modParams->mpIdText = option->mpIdText;
        modParams->mpIdData = option->mpIdData;
        modParams->position = option->position;
        modParams->access = option->access;
    } else {
        modParams->access = 1;
        modParams->mpIdText = 0;
        modParams->mpIdData = 0;
        modParams->position = 0;
    }
    modParams->unk44 = 0;
    modParams->unk48 = 0;
    modParams->unk58 = 0;
    modParams->pExecInfo = NULL;
    return func_00003210(modParams);
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleForLoadExecForUser);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModule);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleByID);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/modulemgr", ModuleMgrForUser_FEF27DC1);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", ModuleMgrForUser_710F61B5);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleForLoadExecVSHDisc);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleForLoadExecVSHDiscUpdater);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleForLoadExecVSHDiscDebug);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleForLoadExecVSHMs1);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleForLoadExecVSHMs2);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleForLoadExecVSHMs3);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleVSH);

INCLUDE_ASM("nonmatchings/modulemgr", func_00001540);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleToBlock);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBootInitConfig);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleDeci);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/modulemgr", D_00004D48);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/modulemgr", func_000000D4);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/modulemgr", D_00007C20);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007C24);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007C38);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007C4C);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007C64);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007C84);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007C9C);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007CB4);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007CCC);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007CDC);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007D04);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007D18);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007DD8);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007DEC);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007F74);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007F7C);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007F90);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007FA0);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00008004);
#endif

#if FW_VERSION == 352
INCLUDE_RODATA("nonmatchings/modulemgr", D_0000803C_v352);
#endif

#if FW_VERSION == 351
INCLUDE_RODATA("nonmatchings/modulemgr", D_0000803C_v351);
#endif

#if FW_VERSION == 350
INCLUDE_RODATA("nonmatchings/modulemgr", D_0000803C_v350);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/modulemgr", D_00008050);

INCLUDE_RODATA("nonmatchings/modulemgr", D_0000808C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/modulemgr", func_00000194);
#endif

#if FW_VERSION == 282
void func_000004C0(struct Unk_func_000004C0_0 *arg0, struct Unk_func_000004C0_1 *arg1) {
    if (arg1 != NULL) {
        arg0->unk14 = (s32) arg1->unk4;
        arg0->unk18 = (s32) arg1->unk8;
        arg0->unk2 = (u8) arg1->unk10;
        arg0->unk3 = (u8) arg1->unk11;
    } else {
        arg0->unk3 = 1U;
        arg0->unk14 = 0;
        arg0->unk18 = 0;
        arg0->unk2 = 0U;
    }
    arg0->unk4C = 0;
    arg0->unk50 = 0;
    arg0->unk60 = 0;
    arg0->unk3C = 0;
    func_0000552C((s32) arg0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleForLoadExecForUser);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModule);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/modulemgr", ModuleMgrForUser_E4C4211C);

INCLUDE_ASM("nonmatchings/modulemgr", ModuleMgrForUser_FBE27467);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/modulemgr", ModuleMgrForUser_FEF27DC1);

INCLUDE_ASM("nonmatchings/modulemgr", ModuleMgrForUser_710F61B5);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferUsbWlan);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleForLoadExecVSHDisc);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleForLoadExecVSHDiscUpdater);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleForLoadExecVSHDiscDebug);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/modulemgr", ModuleMgrForKernel_1B91F6EC);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleForLoadExecVSHMs1);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleForLoadExecVSHMs2);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleForLoadExecVSHMs3);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleForLoadExecVSHMs4);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleForLoadExecVSHMs5);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleVSH);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/modulemgr", func_0000206C);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/modulemgr", func_00001924);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleToBlock);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBootInitConfig);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleDeci);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelStartModule);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelStopModule);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelSelfStopUnloadModule);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelGetModuleIdList);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelQueryModuleInfo);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelGetModuleId);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelGetModuleIdByAddress);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelGetModuleGPByAddress);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelRebootBeforeForUser);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelRebootPhaseForKernel);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelRebootBeforeForKernel);

s32 module_reboot_phase(void) {
    return 0;
}

void module_reboot_before(void) {
    sceKernelSuspendThread(D_00007160);
}
#endif

#if FW_VERSION >= 330
INCLUDE_RODATA("nonmatchings/modulemgr", D_00007AB8);
#endif

#if FW_VERSION == 100
s32 module_bootstart(SceSize argSize, void *argp) {
    SceModuleLink *list;
    SceUID evid;

    modMgrCB.threadId = sceKernelCreateThread("SceKernelModmgrWorker", exe_thread, 0x20, 0x4000, 0, NULL);
    modMgrCB.semaId = sceKernelCreateSema("SceKernelModmgr", 0, 1, 1, NULL);
    if (modMgrCB.semaId < 0) {
        Kprintf("modulemgr.c:%s:modMgrCB.semid 0x%x\n", "ModuleMgrInit", modMgrCB.semaId);
        Kprintf(D_00006D34, D_00006D64, "ModuleMgrInit", 0xAE);
        sceKernelAssert(0, 0);
    }
    evid = sceKernelCreateEventFlag("SceKernelModmgr", 0, 0, NULL);
    modMgrCB.userThreadId = -1;
    modMgrCB.eventId = evid;
    list = &modMgrCB.list;
    list->next = list;
    list->prev = list;
    return 0;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/modulemgr", module_bootstart);
#endif

#if FW_VERSION < 150
SceModule *func_00000108(void) {
    s32 intr;
    SceModule *mod;

    intr = sceKernelCpuSuspendIntr();
    mod = sceKernelCreateModule();
    sceKernelCpuResumeIntr(intr);
    return mod;
}

SceModule *func_00000148(s32 arg0) {
    SceModule *ret;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelAllocModule(arg0);
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_00000190(SceModule *mod) {
    s32 ret;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelRegisterModule(mod);
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_000001D8(SceModule *mod) {
    s32 ret;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelReleaseModule(mod);
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_00000220(SceModule *mod) {
    s32 ret;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelDeleteModule(mod);
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_00000268(SceModule *mod) {
    s32 ret;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelFreeModule(mod);
    sceKernelCpuResumeIntr(intr);
    return ret;
}

SceModule *func_000002B0(SceUID modId) {
    SceModule *ret;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelModuleFromUID(modId);
    sceKernelCpuResumeIntr(intr);
    return ret;
}

SceModule *func_000002F8(SceUID modId) {
    SceModule *ret;
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    ret = sceKernelFindModuleByUID(modId);
    sceKernelCpuResumeIntr(intr);
    return ret;
}

s32 func_00000340() {
    return sceKernelCheckExecFile();
}
#endif

#if FW_VERSION == 100
s32 func_0000035C(void *buf, SceLoadCoreExecFileInfo *execInfo) {
    return sceKernelProbeExecutableObject(buf, execInfo);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
void func_0000035C(void) {
    sceKernelProbeExecutableObject();
}
#endif

#if FW_VERSION < 150
void func_00000378() {
    sceKernelLoadExecutableObject();
}

s32 func_00000394(void *libEntry) {
    return sceKernelRegisterLibrary(libEntry);
}

s32 func_000003B0(void *libEntry) {
    return sceKernelRegisterLibraryForUser(libEntry);
}

s32 func_000003CC(void *libStubTable, SceSize size) {
    return sceKernelLinkLibraryEntries(libStubTable, size);
}

s32 func_000003E8(void *libStubTable, SceSize size) {
    return sceKernelLinkLibraryEntriesForUser(libStubTable, size);
}

void func_00000404(void *libStubTable, SceSize size) {
    sceKernelUnLinkLibraryEntries(libStubTable, size);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleByID);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferForExitGame);

INCLUDE_ASM("nonmatchings/modulemgr", ModuleMgrForUser_1196472E);
#endif

#if FW_VERSION >= 330
INCLUDE_ASM("nonmatchings/modulemgr", ModuleMgrForUser_24EC0641);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferUsbWlan);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferForLoadExecBufferVSHUsbWlan);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferForLoadExecBufferVSHUsbWlanDebug);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleVSHByID);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferVSH);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferForExitVSHVSH);

INCLUDE_ASM("nonmatchings/modulemgr", func_00003888);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBuffer);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferForExitVSHKernel);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferForRebootKernel);

s32 sceKernelLoadModuleBootInitBtcnf(void) {
    return 0x80020149;
}

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferBootInitBtcnf);

s32 sceKernelLoadModuleByIDBootInitConfig(void) {
    return 0x80020149;
}

s32 sceKernelLoadModuleBufferBootInitConfig(void) {
    return 0x80020149;
}

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelUnloadModule);

INCLUDE_ASM("nonmatchings/modulemgr", ModuleMgrForKernel_2BE4807D);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelStopUnloadSelfModule);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelSearchModuleByName);

SceUID sceKernelSearchModuleByAddress(u32 addr) {
    SceUID ret;
    SceModule *mod;

    mod = sceKernelFindModuleByAddress(addr);
    ret = 0x8002012E;
    if (mod != NULL) {
        ret = mod->modId;
    }
    return ret;
}
#endif

#if FW_VERSION >= 310
void func_00004750(void) {
    sceKernelLockMutex(D_00008174, 1, NULL);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
void func_00004750(void) {
    sceKernelWaitSema(D_00008184, 1, NULL);
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelGetModuleIdByAddress);
#endif

#if FW_VERSION >= 282
s32 sceKernelModuleMgrMode(void) {
    return 0;
}
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/modulemgr", func_00005030);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/modulemgr", func_00004780);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/modulemgr", func_00003FE0);
#endif

#if FW_VERSION < 201 || (FW_VERSION >= 282 && FW_VERSION < 350)
INCLUDE_RODATA("nonmatchings/modulemgr", D_00006D34);
#endif

#if FW_VERSION < 152 || (FW_VERSION >= 282 && FW_VERSION < 350)
INCLUDE_RODATA("nonmatchings/modulemgr", D_00006D64);
#endif

#if FW_VERSION >= 330 && FW_VERSION < 350
INCLUDE_RODATA("nonmatchings/modulemgr", D_00007C24);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/modulemgr", D_000078BC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
SceUID sceKernelLoadModuleBufferWithApitype(void *buf, s32 flags, s32 apiType, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (k1IsUserMode()) {
        Kprintf("modulemgr.c:%s:SCE_KERNEL_ERROR_ILLEGAL_PERM_CALL\n", "sceKernelLoadModuleBufferWithApitype");
        setK1(oldK1);
        return 0x80020149;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    modParams.modeStart = CMD_RELOCATE_MODULE;
    modParams.apiType = apiType;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fileBase = buf;
    modParams.fd = (SceUID)buf;
    ret = func_000004B0(&modParams, option);
    setK1(oldK1);
    return ret;
}

SceUID sceKernelLoadModuleByID(SceUID fd, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode()) {
        modParams.apiType = 0x10;
    } else {
        modParams.apiType = 0;
    }
    if (k1IsUserMode()) {
        ret = sceIoIoctl(fd, 0x8001, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:SCE_IOCTL_PERMIT_LOADMODULE - 0x%08x\n", "sceKernelLoadModuleByID", ret);
            setK1(oldK1);
            return 0x80020146;
        }
    }
    modParams.modeStart = CMD_LOAD_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fd = fd;
    modParams.fileBase = NULL;
    ret = func_000004B0(&modParams, option);
    setK1(oldK1);
    return ret;
}

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleWithApitype);
#endif

#if FW_VERSION < 150 || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/modulemgr", D_00006DA0);
#endif

#if FW_VERSION < 150
s32 func_00000420(void *libEntry) {
    s32 ret;

    ret = sceKernelCanReleaseLibrary(libEntry);
    if (ret < 0) {
        Kprintf(&D_00006DA0, "CanReleaseLibrary", ret);
    }
    return ret;
}

s32 func_00000474(void *libEntry) {
    s32 ret;

    ret = sceKernelReleaseLibrary(libEntry);
    if (ret < 0) {
        Kprintf(&D_00006DA0, "ReleaseLibrary", ret);
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000518(SceLoadCoreExecFileInfo *execInfo) {
    s32 ret;

    if (execInfo->isCompressed != 0) {
        ret = sceKernelResizeMemoryBlock(execInfo->decompressionMemId, 0, execInfo->modCodeSize - execInfo->maxAllocSize);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:sceKernelResizeMemoryBlock failed 0x%x, block 0x%08x\n", "shrink_file_block", ret,
                    execInfo->decompressionMemId);
            return ret;
        }
        execInfo->maxAllocSize = execInfo->modCodeSize;
    }
    return 0;
}

s32 func_0000059C(u32 addr, SceSize size, u32 base, SceSize baseSize) {
    u32 end;

    if (addr >= base && addr < base + baseSize) {
        return 1;
    }
    end = addr + size - 1;
    if (end >= base && end < base + baseSize) {
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 shrink_file_block(SceLoadCoreExecFileInfo *execInfo) {
    s32 ret;

    if (execInfo->isCompressed != 0) {
        ret = sceKernelResizeMemoryBlock(execInfo->decompressionMemId, 0, execInfo->modCodeSize - execInfo->maxAllocSize);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:sceKernelResizeMemoryBlock failed 0x%x, block 0x%08x\n", "shrink_file_block", ret,
                    execInfo->decompressionMemId);
            return ret;
        }
        execInfo->maxAllocSize = execInfo->modCodeSize;
    }
    return 0;
}

s32 func_0000054C(u32 addr, SceSize size, u32 base, SceSize baseSize) {
    u32 end;

    if (addr >= base && addr < base + baseSize) {
        return 1;
    }
    end = addr + size - 1;
    if (end >= base && end < base + baseSize) {
        return 1;
    }
    return 0;
}
#endif

#if FW_VERSION < 150
void func_00000594(SceModule *mod) {
    sceKernelFreePartitionMemory(mod->memId);
    func_00000268(mod);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/modulemgr", func_00004998);
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 282 && FW_VERSION < 330)
INCLUDE_RODATA("nonmatchings/modulemgr", D_00006DF4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000614(SceUID mpid) {
    SceSysmemPartitionInfo info;
    s32 ret;

    info.size = sizeof(info);
    ret = sceKernelQueryMemoryPartitionInfo(mpid, &info);
    if (ret < 0) {
        Kprintf(D_00006DF4, "IsKernelOnlyModulePartition", D_00006E28, ret, mpid);
        return ret;
    }
    ret = 0x800200D1;
    if (info.attr == 0xC) {
        return 0;
    }
    Kprintf(D_00004C90, "IsKernelOnlyModulePartition", mpid);
    return ret;
}
#endif

#if FW_VERSION >= 310
INCLUDE_ASM("nonmatchings/modulemgr", func_000051E4);
#endif

#if FW_VERSION >= 350
s32 func_0000631C(SceModLoadCtx *arg0) {
    s32 temp_v0;
    u32 temp_s1;
    u32 var_s0;

    temp_v0 = arg0->entSize;
    if (temp_v0 != 0) {
        var_s0 = arg0->entTop;
        temp_s1 = var_s0 + temp_v0;
        if (var_s0 < temp_s1) {
            do {
                if (((SceModExportEnt *)var_s0)->attr >= 0) {
                    sceKernelReleaseLibrary((void *) var_s0);
                }
                var_s0 += ((SceModExportEnt *)var_s0)->len * 4;
            } while (var_s0 < temp_s1);
        }
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/modulemgr", func_00006390);
#endif

#if FW_VERSION == 100
s32 IsKernelOnlyModulePartition(SceUID mpid) {
    SceSysmemPartitionInfo info;
    s32 ret;

    info.size = sizeof(info);
    ret = sceKernelQueryMemoryPartitionInfo(mpid, &info);
    if (ret < 0) {
        Kprintf(D_00006DF4, "IsKernelOnlyModulePartition", D_00006E28, ret, mpid);
        return ret;
    }
    ret = 0x800200D1;
    if (info.attr == 0xC) {
        return 0;
    }
    Kprintf(D_00004C90, "IsKernelOnlyModulePartition", mpid);
    return ret;
}
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 282 && FW_VERSION < 310)
INCLUDE_RODATA("nonmatchings/modulemgr", D_00006E28);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/modulemgr", D_00004C90);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000006BC(SceUID mpid) {
    SceSysmemPartitionInfo info;
    s32 ret;

    info.size = sizeof(info);
    ret = sceKernelQueryMemoryPartitionInfo(mpid, &info);
    if (ret < 0) {
        Kprintf(D_00006DF4, "IsUserModulePartition", D_00006E28, ret, mpid);
        return ret;
    }
    if ((info.attr & 3) == 0) {
        Kprintf("modulemgr.c:%s:SCE_KERNEL_ERROR_ILLEGAL_PERM: 0x%08x [for user]\n", "IsUserModulePartition", mpid);
        return 0x800200D1;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 IsUserModulePartition(SceUID mpid) {
    SceSysmemPartitionInfo info;
    s32 ret;

    info.size = sizeof(info);
    ret = sceKernelQueryMemoryPartitionInfo(mpid, &info);
    if (ret < 0) {
        Kprintf(D_00006DF4, "IsUserModulePartition", D_00006E28, ret, mpid);
        return ret;
    }
    if ((info.attr & 3) == 0) {
        Kprintf("modulemgr.c:%s:SCE_KERNEL_ERROR_ILLEGAL_PERM: 0x%08x [for user]\n", "IsUserModulePartition", mpid);
        return 0x800200D1;
    }
    return 0;
}
#endif

#if FW_VERSION == 100
extern char D_00006E78[];
extern char D_00004E70[];
extern char D_00004EA4[];

s32 func_00000718(SceModuleMgrParam *param) {
    SceLoadCoreExecFileInfo *exec = param->pExecInfo;
    SceModule *mod = param->pMod;
    s32 res;

    res = func_0000035C(exec->fileBase, exec);
    if (res < 0) {
        Kprintf(D_00004EA4, "allocate_module_block", res);
        return res;
    }
    switch (exec->elfType) {
    case 1: {
        const char *fn = "allocate_module_block";
        s32 cond = (exec->topAddr == 0);
        if (!cond) {
            Kprintf(D_00006D34, D_00006D64, fn, 0x255);
            sceKernelAssert(cond, 0);
        }
        if (*(u16 *)exec->unk58 & 0x1000) {
            res = IsKernelOnlyModulePartition(exec->partitionId);
            if (res < 0) {
                Kprintf(D_00006E78, fn, res);
                return res;
            }
        } else {
            res = IsUserModulePartition(exec->partitionId);
            if (res < 0) {
                Kprintf(D_00004E70, fn, res);
                return res;
            }
        }
        if (exec->isCompressed == 1 || (s8)param->position == 2) {
            SceUID id = exec->decompressionMemId;
            exec->topAddr = (u32)exec->fileBase;
            mod->memId = id;
        } else {
            SceUID blk = sceKernelAllocPartitionMemory(exec->partitionId, "SceModmgrModuleBlockAuto", (s8)param->position, exec->modCodeSize, NULL);
            if (blk < 0) {
                Kprintf(D_00006E3C, "allocate_module_block", blk);
                return blk;
            }
            exec->topAddr = (u32)sceKernelGetBlockHeadAddr(blk);
            mod->memId = blk;
        }
        mod->mpIdText = exec->partitionId;
        mod->mpIdData = exec->partitionId;
        if (exec->topAddr == 0) {
            Kprintf("modulemgr.c:%s:topaddr is NULL, SCE_KERNEL_ERROR_NO_MEMORY\n", "allocate_module_block");
            return 0x80020190;
        }
        break;
    }
    case 3:
        if (*(u16 *)exec->unk58 & 0x1000) {
            Kprintf("modulemgr.c:%s:Cannot use kernel mode ELF\n", "allocate_module_block");
            return 0x80020001;
        }
        if (exec->isCompressed == 1) {
            SceUID id = exec->decompressionMemId;
            exec->topAddr = (u32)exec->fileBase;
            mod->memId = id;
        }
        mod->mpIdText = exec->partitionId;
        mod->mpIdData = exec->partitionId;
        break;
    case 0:
    default:
        Kprintf("modulemgr.c:%s:type=%d (res 0x%08x)\n", "allocate_module_block", exec->elfType, 0x8002012D);
        return 0x8002012D;
    }
    return res;
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/modulemgr", func_00000718);
#endif

#if FW_VERSION < 150 || (FW_VERSION >= 282 && FW_VERSION < 310)
INCLUDE_RODATA("nonmatchings/modulemgr", D_00006E3C);
#endif

#if FW_VERSION >= 300 && FW_VERSION < 310
INCLUDE_RODATA("nonmatchings/modulemgr", D_00007994);
#endif

#if FW_VERSION < 150 || FW_VERSION == 282
INCLUDE_RODATA("nonmatchings/modulemgr", D_00006E78);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/modulemgr", D_00004E70);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00004EA4);

s32 func_00000984(SceModule *mod, SceResidentLibraryEntryTable *ent) {
    u32 i;
    u32 j;
    u32 *param;
    u32 nid;

    for (i = 0; i < ent->stubCount; i++) {
        nid = ((u32 *)ent->entryTable)[i];
        switch (nid) {
        case 0xD632ACDB:
            mod->moduleStart = (void *)((u32 *)ent->entryTable)[ent->stubCount + ent->vStubCount + i];
            break;
        case 0xCEE8593C:
            mod->moduleStop = (void *)((u32 *)ent->entryTable)[ent->stubCount + ent->vStubCount + i];
            break;
        case 0xD3744BE0:
            mod->moduleBootstart = (void *)((u32 *)ent->entryTable)[ent->stubCount + ent->vStubCount + i];
            break;
        case 0x2F064FA6:
            mod->moduleRebootBefore = (void *)((u32 *)ent->entryTable)[ent->stubCount + ent->vStubCount + i];
            break;
        case 0x900DADE1:
        case 0x592743D8:
            break;
        default:
            Kprintf("modulemgr.c:%s:Unknown NID 0x%08x\n", "ProcessModuleExportEnt", nid);
            break;
        }
    }
    for (j = 0; j < ent->vStubCount; j++) {
        nid = ((u32 *)ent->entryTable)[ent->stubCount + j];
        switch (nid) {
        case 0x0F7C276C:
            param = (u32 *)((u32 *)ent->entryTable)[ent->stubCount + ent->vStubCount + ent->stubCount + j];
            mod->moduleStartThreadPriority = param[1];
            mod->moduleStartThreadStacksize = param[2];
            mod->moduleStartThreadAttr = param[3];
            break;
        case 0xCF0CC697:
            param = (u32 *)((u32 *)ent->entryTable)[ent->stubCount + ent->vStubCount + ent->stubCount + j];
            mod->moduleStopThreadPriority = param[1];
            mod->moduleStopThreadStacksize = param[2];
            mod->moduleStopThreadAttr = param[3];
            break;
        case 0xF4F4299D:
            param = (u32 *)((u32 *)ent->entryTable)[ent->stubCount + ent->vStubCount + ent->stubCount + j];
            mod->moduleRebootBeforeThreadPriority = param[1];
            mod->moduleRebootBeforeThreadStacksize = param[2];
            mod->moduleRebootBeforeThreadAttr = param[3];
            break;
        case 0xF01D73A7:
            break;
        default:
            Kprintf("modulemgr.c:%s:Unknown NID 0x%08x\n", "ProcessModuleExportEnt", nid);
            break;
        }
    }
    return 0;
}
#endif

#if FW_VERSION < 103
s32 func_00000C4C(SceModule *mod) {
    u32 *cur;
    u32 *end;
    u32 *cur2;
    SceResidentLibraryEntryTable *ent;
    SceResidentLibraryEntryTable *ent2;
    s32 ret;

    if (mod->entSize != 0) {
        cur = mod->entTop;
        end = cur + mod->entSize / 4;
        while (cur < end) {
            ent = (SceResidentLibraryEntryTable *)cur;
            if (ent->attribute & 1) {
                if (mod->status & 0x100) {
                    ret = func_000003B0(ent);
                } else {
                    ret = func_00000394(ent);
                }
                if (ret != 0) {
                    Kprintf("modulemgr.c:%s:sceKernelRegisterLibrary failed 0x%x\n", "ModuleRegisterLibraries", ret);
                    cur2 = mod->entTop;
                    while (cur2 < cur) {
                        ent2 = (SceResidentLibraryEntryTable *)cur2;
                        if (ent2->attribute & 1) {
                            func_00000474(ent2);
                        }
                        cur2 += ent2->len;
                    }
                    Kprintf(&D_00006DA0, "ModuleRegisterLibraries", ret);
                    return ret;
                }
            } else if (ent->attribute < 0) {
                func_00000984(mod, ent);
            } else {
                Kprintf("modulemgr.c:%s:don't auto export library [%s]: 0x%x\n", "ModuleRegisterLibraries", ent->libName, (u16)ent->attribute);
            }
            cur += ent->len;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_00000C4C(SceModule *mod) {
    u32 *cur;
    u32 *end;
    u32 *cur2;
    SceResidentLibraryEntryTable *ent;
    SceResidentLibraryEntryTable *ent2;
    s32 ret;

    if (mod->entSize != 0) {
        cur = mod->entTop;
        end = cur + mod->entSize / 4;
        while (cur < end) {
            ent = (SceResidentLibraryEntryTable *)cur;
            if (ent->attribute & 1) {
                if (mod->status & 0x100) {
                    ret = func_000003B0(ent);
                } else {
                    ret = func_00000394(ent);
                }
                if (ret != 0) {
                    Kprintf("modulemgr.c:%s:sceKernelRegisterLibrary failed 0x%x\n", "ModuleRegisterLibraries", ret);
                    cur2 = mod->entTop;
                    while (cur2 < cur) {
                        ent2 = (SceResidentLibraryEntryTable *)cur2;
                        if (ent2->attribute & 1) {
                            func_00000474(ent2);
                        }
                        cur2 += ent2->len;
                    }
                    Kprintf(&D_00006DA0, "ModuleRegisterLibraries", ret);
                    return ret;
                }
            } else if (ent->attribute < 0) {
                func_00000984(mod, ent);
            } else {
                Kprintf("modulemgr.c:%s:don't auto export library [%s]: 0x%x, size 0x%x\n", "ModuleRegisterLibraries", ent->libName, (u16)ent->attribute, ent->len);
            }
            cur += ent->len;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00000E1C(SceModule *mod) {
    u32 *cur;
    u32 *end;
    SceResidentLibraryEntryTable *ent;
    s32 ret;

    if (mod->entSize != 0) {
        cur = mod->entTop;
        end = cur + mod->entSize / 4;
        while (cur < end) {
            ent = (SceResidentLibraryEntryTable *)cur;
            if (ent->attribute >= 0) {
                ret = func_00000474(ent);
                if (ret != 0) {
                    Kprintf("modulemgr.c:%s:sceKernelReleaseLibrary failed 0x%x\n", "ModuleReleaseLibraries", ret);
                }
            }
            cur += ent->len;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 100
s32 ModuleReleaseLibraries(SceModule *mod) {
    u32 *cur;
    u32 *end;
    SceResidentLibraryEntryTable *ent;
    s32 ret;

    if (mod->entSize != 0) {
        cur = mod->entTop;
        end = cur + mod->entSize / 4;
        while (cur < end) {
            ent = (SceResidentLibraryEntryTable *)cur;
            if (ent->attribute >= 0) {
                ret = func_00000474(ent);
                if (ret != 0) {
                    Kprintf("modulemgr.c:%s:sceKernelReleaseLibrary failed 0x%x\n", "ModuleReleaseLibraries", ret);
                }
            }
            cur += ent->len;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/modulemgr", ModuleReleaseLibraries);
#endif

#if FW_VERSION == 100
s32 func_00000E7C(SceModuleMgrParam *param, SceModule *mod) {
    SceKernelThreadOptParam opt;
    s32 ret;
    void *entry;
    s32 prio;
    SceSize stack;
    u32 attr;
    const char *name;
    u32 gp;

    __asm__ volatile("move %0, $28" : "=r"(gp));
    ret = func_00000C4C(mod);
    if (ret < 0) {
        Kprintf(D_00005124, D_0000504C, ret);
    } else if ((s32)mod->stubTop != -1) {
        if (mod->status & 0x100) {
            ret = func_000003E8(mod->stubTop, mod->stubSize);
        } else {
            ret = func_000003CC(mod->stubTop, mod->stubSize);
        }
        if (ret < 0) {
            Kprintf(D_000050D0, D_0000504C, ret);
            ModuleReleaseLibraries(mod);
        }
    }
    if (ret < 0) {
        Kprintf(D_00005108, D_0000504C, ret);
        return ret;
    }

    if ((s32)mod->moduleStart != -1) {
        entry = mod->moduleStart;
    } else if ((s32)mod->moduleBootstart != -1) {
        entry = mod->moduleBootstart;
    } else {
        entry = (void *)mod->entryAddr;
    }

    if (entry == NULL || (s32)entry == -1) {
        Kprintf(D_00005088, D_0000504C);
        mod->userModThid = -1;
        return 0;
    }

    if (param->threadPriority != 0) {
        prio = param->threadPriority;
    } else if (mod->moduleStartThreadPriority != -1) {
        prio = mod->moduleStartThreadPriority;
    } else {
        prio = 0x20;
    }
    if (param->stackSize != 0) {
        stack = param->stackSize;
    } else if (mod->moduleStartThreadStacksize != (SceSize)-1) {
        stack = mod->moduleStartThreadStacksize;
    } else {
        stack = 0;
    }
    if (param->threadAttr != 0) {
        attr = param->threadAttr;
    } else if (mod->moduleStartThreadAttr != (u32)-1) {
        attr = mod->moduleStartThreadAttr;
    } else {
        attr = 0;
    }

    if (mod->status & 0x100) {
        if (stack == 0)
            stack = 0x40000;
        if (mod->attribute & 0x800) {
            name = "SceModmgrStartVSH";
            attr |= 0xC0000000;
        } else if (mod->attribute & 0x400) {
            name = D_00005070;
            attr |= 0xA0000000;
        } else {
            name = D_0000505C;
            attr |= 0x80000000;
        }
    } else {
        name = "SceModmgrStartKernel";
        if (stack == 0)
            stack = 0x1000;
    }

    opt.size = sizeof(SceKernelThreadOptParam);
    if (param->threadMpIdStack == 0) {
        opt.stackMpid = mod->mpIdData;
    } else {
        opt.stackMpid = param->threadMpIdStack;
    }

    __asm__ volatile("move $28, %0" : : "r"(mod->gpValue));
    mod->userModThid = sceKernelCreateThread(name, entry, prio, stack, attr, &opt);
    __asm__ volatile("move $28, %0" : : "r"(gp));

    if (mod->userModThid < 0) {
        Kprintf(D_00005018, D_0000504C, mod->userModThid);
        return mod->userModThid;
    }
    return 0;
}
#elif FW_VERSION < 150
INCLUDE_ASM("nonmatchings/modulemgr", func_00000E7C);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/modulemgr", D_00005018);
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/modulemgr", D_0000504C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
SceUID sceKernelLoadModuleVSHByID(SceUID fd, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        Kprintf(D_00005018, "sceKernelLoadModuleVSHByID");
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && sceKernelGetUserLevel() != 4) {
        Kprintf("modulemgr.c:%s:This API for VSH only (%d)\n", "sceKernelLoadModuleVSHByID", sceKernelGetUserLevel());
        setK1(oldK1);
        return 0x80020149;
    }
    ret = sceIoIoctl(fd, 0x8003, NULL, 0, NULL, 0);
    if (ret < 0) {
        Kprintf(D_0000504C, "sceKernelLoadModuleVSHByID", ret);
        setK1(oldK1);
        return 0x80020146;
    }
    modParams.apiType = 0x20;
    modParams.modeStart = CMD_LOAD_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fd = fd;
    modParams.fileBase = NULL;
    ret = func_000004B0(&modParams, option);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/modulemgr", D_0000505C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleVSH);
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/modulemgr", D_00005070);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00005088);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleVSHPlain);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferUsbWlan);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferVSH);

s32 sceKernelStartModule(SceUID modId, SceSize argSize, void *argp, s32 *pStatus, SceKernelSMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (argp != NULL && k1IsUserMode() && (s32)((u32)argp | argSize | ((u32)argp + argSize)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (pStatus != NULL && k1IsUserMode() && (s32)pStatus < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    modParams.modeStart = CMD_START_MODULE;
    modParams.modeFinish = CMD_START_MODULE;
    modParams.modId = modId;
    modParams.argSize = argSize;
    modParams.argp = argp;
    modParams.pStatus = pStatus;
    if (option != NULL) {
        modParams.threadMpIdStack = option->mpIdStack;
        modParams.stackSize = option->stackSize;
        modParams.threadPriority = option->priority;
        modParams.threadAttr = option->attribute;
    } else {
        modParams.threadMpIdStack = 0;
        modParams.stackSize = 0;
        modParams.threadPriority = 0;
        modParams.threadAttr = 0;
    }
    ret = func_00003210(&modParams);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:result = 0x%08x\n", "sceKernelStartModule", ret);
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelStartModule);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 sceKernelStopModule(SceUID modId, SceSize argSize, void *argp, s32 *pStatus, SceKernelSMOption *option) {
    SceModuleMgrParam modParams;
    u32 ra = (u32)getRa();
    s32 oldK1 = shiftK1Noreorder();
    SceModule *caller;
    SceModule *mod;
    s32 ret;

    if (argp != NULL && k1IsUserMode() && (s32)((u32)argp | argSize | ((u32)argp + argSize)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (pStatus != NULL && k1IsUserMode() && (s32)((u32)pStatus | ((u32)pStatus + sizeof(*pStatus))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(option))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    caller = sceKernelFindModuleByAddress(ra);
    if (caller == NULL) {
        Kprintf("StopModule(): panic !!! call from unknown Module !!!\n");
        setK1(oldK1);
        return 0x80020136;
    }
    memset(&modParams, 0, sizeof(modParams));
    mod = sceKernelGetModuleFromUID(modId);
    modParams.pMod = mod;
    if (mod != NULL && (mod->attribute & 1)) {
        Kprintf("modulemgr.c:%s:module has SCE_MODULE_ATTR_CANT_STOP attribute\n", "sceKernelStopModule");
        setK1(oldK1);
        return 0x80020136;
    }
    modParams.modeStart = CMD_STOP_MODULE;
    modParams.modeFinish = CMD_STOP_MODULE;
    modParams.modId = modId;
    modParams.callerModId = caller->modId;
    modParams.argSize = argSize;
    modParams.argp = argp;
    modParams.pStatus = pStatus;
    if (option != NULL) {
        modParams.threadMpIdStack = option->mpIdStack;
        modParams.stackSize = option->stackSize;
        modParams.threadPriority = option->priority;
        modParams.threadAttr = option->attribute;
    } else {
        modParams.threadMpIdStack = 0;
        modParams.stackSize = 0;
        modParams.threadPriority = 0;
        modParams.threadAttr = 0;
    }
    ret = func_00003210(&modParams);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelStopModule);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 sceKernelSelfStopUnloadModule(s32 unk, SceSize argSize, void *argp) {
    u32 ra = (u32)getRa();
    s32 oldK1 = shiftK1Noreorder();
    s32 ret;

    if (argp != NULL && k1IsUserMode() && (s32)((u32)argp | argSize | ((u32)argp + argSize)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode()) {
        ra = ThreadManForKernel_DD55A192();
    }
    ret = func_000036B0(ra, argSize, argp, NULL, NULL);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:SelfSTopUnloadModule failed: 0x%08x\n", "sceKernelSelfStopUnloadModule", ret);
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelSelfStopUnloadModule);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 sceKernelStopUnloadSelfModule(SceSize argSize, void *argp, s32 *pStatus, SceKernelSMOption *option) {
    u32 ra = (u32)getRa();
    s32 oldK1;
    s32 ret;

    oldK1 = shiftK1Noreorder();
    if (argp != NULL && k1IsUserMode() && (s32)((u32)argp | argSize | ((u32)argp + argSize)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (pStatus != NULL && k1IsUserMode() && (s32)((u32)pStatus | ((u32)pStatus + sizeof(*pStatus))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(option))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode()) {
        ra = ThreadManForKernel_DD55A192();
    }
    ret = func_000036B0(ra, argSize, argp, pStatus, option);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:SelfStopUnloadModule failed: 0x%08x\n", "sceKernelStopUnloadSelfModule", ret);
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelStopUnloadSelfModule);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelGetModuleIdList);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelQueryModuleInfo);
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/modulemgr", D_000050D0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelGetModuleId);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelGetModuleGPByAddress);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelRebootBeforeForUser);
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/modulemgr", D_00005108);
#endif

#if FW_VERSION < 151
INCLUDE_RODATA("nonmatchings/modulemgr", D_00005124);
#endif

#if FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/modulemgr", D_0000515C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00001158(SceModule *mod) {
    SceResidentLibraryEntryTable *ent;
    SceSize size;
    s32 ret;

    ret = 0;
    if (mod->entSize != 0) {
        ent = mod->entTop;
        size = mod->entSize;
        do {
            if (ent->attribute >= 0) {
                ret = func_00000420(ent);
                if (ret != 0) {
                    Kprintf("modulemgr.c:%s:CanReleaseLibrary failed 0x%x\n", "EpilogueModule", ret);
                    goto end;
                }
            }
            size -= sizeof(*ent);
            ent++;
        } while (size != 0);
    }
    if ((s32)mod->stubTop != -1) {
        func_00000404(mod->stubTop, mod->stubSize);
    }
    func_00000E1C(mod);
end:
    if (ret < 0) {
        Kprintf(D_0000515C, "EpilogueModule", ret);
    }
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelRebootPhaseForKernel);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelRebootBeforeForKernel);

s32 module_reboot_phase(void) {
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/modulemgr", module_reboot_before);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
void module_reboot_before(void) {
    sceKernelSuspendThread(D_00005AF0);
}
#endif

#if FW_VERSION == 150
s32 module_bootstart(SceSize argSize, void *argp) {
    SceModuleLink *list;
    SceUID evid;

    D_00006550.threadId = sceKernelCreateThread("SceKernelModmgrWorker", func_000000B8, 0x20, 0x4000, 0, NULL);
    D_00006550.semaId = sceKernelCreateSema("SceKernelModmgr", 0, 1, 1, NULL);
    if (D_00006550.semaId < 0) {
        Kprintf("modulemgr.c:%s:modMgrCB.semid 0x%x\n", "ModuleMgrInit", D_00006550.semaId);
        Kprintf(D_00006D34, D_00004D48, "ModuleMgrInit", 0x111);
        sceKernelAssert(0, 0);
    }
    evid = sceKernelCreateEventFlag("SceKernelModmgr", 0, 0, NULL);
    D_00006550.userThreadId = -1;
    D_00006550.eventId = evid;
    list = &D_00006550.list;
    list->next = list;
    list->prev = list;
    return 0;
}
#endif

#if FW_VERSION == 151
s32 module_bootstart(SceSize argSize, void *argp) {
    SceModuleLink *list;
    SceUID evid;

    D_00006510.threadId = sceKernelCreateThread("SceKernelModmgrWorker", func_000000B8, 0x20, 0x4000, 0, NULL);
    D_00006510.semaId = sceKernelCreateSema("SceKernelModmgr", 0, 1, 1, NULL);
    if (D_00006510.semaId < 0) {
        Kprintf("modulemgr.c:%s:modMgrCB.semid 0x%x\n", "ModuleMgrInit", D_00006510.semaId);
        Kprintf(D_00006D34, D_00004D48, "ModuleMgrInit", 0x111);
        sceKernelAssert(0, 0);
    }
    evid = sceKernelCreateEventFlag("SceKernelModmgr", 0, 0, NULL);
    D_00006510.userThreadId = -1;
    D_00006510.eventId = evid;
    list = &D_00006510.list;
    list->next = list;
    list->prev = list;
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", module_bootstart);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferForExitGame);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/modulemgr", ModuleMgrForUser_1196472E);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferUsbWlan);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferForLoadExecBufferVSHUsbWlan);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferForLoadExecBufferVSHUsbWlanDebug);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleVSHByID);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferVSH);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferForExitVSHVSH);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/modulemgr", func_00003340);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/modulemgr", func_00002C74);
#endif

#if FW_VERSION == 100
s32 EpilogueModule(SceModule *mod) {
    SceResidentLibraryEntryTable *ent;
    SceSize size;
    s32 ret;

    ret = 0;
    if (mod->entSize != 0) {
        ent = mod->entTop;
        size = mod->entSize;
        do {
            if (ent->attribute >= 0) {
                ret = func_00000420(ent);
                if (ret != 0) {
                    Kprintf("modulemgr.c:%s:CanReleaseLibrary failed 0x%x\n", "EpilogueModule", ret);
                    goto end;
                }
            }
            size -= sizeof(*ent);
            ent++;
        } while (size != 0);
    }
    if ((s32)mod->stubTop != -1) {
        func_00000404(mod->stubTop, mod->stubSize);
    }
    ModuleReleaseLibraries(mod);
end:
    if (ret < 0) {
        Kprintf(D_0000515C, "EpilogueModule", ret);
    }
    return ret;
}
#endif

#if FW_VERSION < 150
s32 func_000011E8(SceUID fd) {
    s32 size;

    size = sceIoLseek(fd, 0, 2);
    sceIoLseek(fd, 0, 0);
    return size;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
u32 func_00001294(PBPHeader *header, SceSize *pSize) {
    s8 *magic = header->magic;

    if (magic[0] == 0 && magic[1] == 'P' && magic[2] == 'B' && magic[3] == 'P') {
        if (pSize != NULL) {
            *pSize = header->dataPSAROff - header->dataPSPOff;
        }
        Kprintf("modulemgr.c:%s:MsHeader detected: 0x%08x - size 0x%08x [%d]\n", "CheckMsHeader", header->dataPSPOff,
                header->dataPSAROff - header->dataPSPOff, header->dataPSAROff - header->dataPSPOff);
        return header->dataPSPOff;
    }
    if (pSize != NULL) {
        *pSize = 0;
    }
    return 0;
}

s32 func_00001334(SceUID fd, void *buf, SceSize size) {
    SceSize pbpSize;
    u32 off;
    SceSize chunk;
    s32 total;
    s32 n;
    u8 *p;

    chunk = 0xF000;
    sceIoRead(fd, buf, 0x200);
    off = func_00001294(buf, &pbpSize);
    sceIoLseek(fd, off, 0);
    if (off != 0 && size < pbpSize) {
        Kprintf("modulemgr.c:%s:filesize mismatch size 0x%08x <- max 0x%08x\n", "ReadFile", size, pbpSize);
        size = pbpSize;
    }
    total = 0;
    while (size != 0) {
        p = (u8 *)buf + total;
        if (size < chunk) {
            chunk = size;
        }
        n = sceIoRead(fd, p, chunk);
        if (n < 0) {
            Kprintf("modulemgr.c:%s:sceIoread failed: 0x%08x\n", "ReadFile", n);
            return total;
        }
        size -= n;
        total += n;
        if ((u32)n < chunk) {
            break;
        }
    }
    return total;
}
#endif

#if FW_VERSION == 100
u32 CheckMsHeader(PBPHeader *header, SceSize *pSize) {
    s8 *magic = header->magic;

    if (magic[0] == 0 && magic[1] == 'P' && magic[2] == 'B' && magic[3] == 'P') {
        if (pSize != NULL) {
            *pSize = header->dataPSAROff - header->dataPSPOff;
        }
        Kprintf("modulemgr.c:%s:MsHeader detected: 0x%08x - size 0x%08x [%d]\n", "CheckMsHeader", header->dataPSPOff,
                header->dataPSAROff - header->dataPSPOff, header->dataPSAROff - header->dataPSPOff);
        return header->dataPSPOff;
    }
    if (pSize != NULL) {
        *pSize = 0;
    }
    return 0;
}

s32 ReadFile(SceUID fd, void *buf, SceSize size) {
    SceSize pbpSize;
    u32 off;
    SceSize chunk;
    s32 total;
    s32 n;
    u8 *p;

    chunk = 0xF000;
    sceIoRead(fd, buf, 0x200);
    off = CheckMsHeader(buf, &pbpSize);
    sceIoLseek(fd, off, 0);
    if (off != 0 && size < pbpSize) {
        Kprintf("modulemgr.c:%s:filesize mismatch size 0x%08x <- max 0x%08x\n", "ReadFile", size, pbpSize);
        size = pbpSize;
    }
    total = 0;
    while (size != 0) {
        p = (u8 *)buf + total;
        if (size < chunk) {
            chunk = size;
        }
        n = sceIoRead(fd, p, chunk);
        if (n < 0) {
            Kprintf("modulemgr.c:%s:sceIoread failed: 0x%08x\n", "ReadFile", n);
            return total;
        }
        size -= n;
        total += n;
        if ((u32)n < chunk) {
            break;
        }
    }
    return total;
}
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
s32 func_000013F4(SceModuleMgrParam *param) {
    SceModule *mod = param->pMod;
    SceLoadCoreExecFileInfo *exec;
    SceUID fd;
    SceUID tmpMemId;
    SceUID encMemId = 0;
    SceUID memId;
    void *tmpBuf;
    void *encBuf = NULL;
    s32 readBytes;
    u32 pbpOff;
    s32 pbpSize;

    if (mod == NULL) {
        return 0x80020001;
    }
    if ((mod->status & 0xF) != 0) {
        return 0x80020001;
    }
    mod->status = (mod->status & ~0xF) | 1;
    exec = param->pExecInfo;
    memset(exec, 0, sizeof(SceLoadCoreExecFileInfo));
    exec->apiType = param->apiType;
    fd = param->fd;

    tmpMemId = sceKernelAllocPartitionMemory(1, "SceModmgrLoadModuleTmp", 1, 0x200, NULL);
    if (tmpMemId < 0) {
        Kprintf("modulemgr.c:%s:sceKernelAllocPartitionMemory failed: 0x%08x\n", "LoadModule", tmpMemId);
        return tmpMemId;
    }
    tmpBuf = sceKernelGetBlockHeadAddr(tmpMemId);
    readBytes = sceIoRead(fd, tmpBuf, 0x200);
    if (readBytes == 0) {
        Kprintf("modulemgr.c:%s:sceIoRead failed: 0x%08x\n", "LoadModule", readBytes);
        sceKernelFreePartitionMemory(tmpMemId);
        sceIoClose(fd);
        return 0x80020130;
    }
    pbpOff = CheckMsHeader(tmpBuf, &pbpSize);
    if (pbpOff != 0) {
        Kprintf("modulemgr.c:%s:MS skip 0x%08x\n", "LoadModule", pbpOff);
        sceIoLseek(fd, pbpOff, 0);
        readBytes = sceIoRead(fd, tmpBuf, 0x200);
        if (readBytes == 0) {
            Kprintf("modulemgr.c:%s:sceIoRead failed: 0x%08x\n", "LoadModule", readBytes);
            sceKernelFreePartitionMemory(tmpMemId);
            sceIoClose(fd);
            return 0x80020130;
        }
    }
    sceIoLseek(fd, 0, 0);
    exec->modeAttribute = 1;
    sceKernelCheckExecFile(tmpBuf, exec);
    if (exec->execSize == 0) {
        exec->execSize = func_000011E8(fd);
    }

    if (exec->elfType == 0) {
        Kprintf("modulemgr.c:%s:warning backup code\n", "LoadModule");
        Kprintf("modulemgr.c:%s:OTYPE_UNKNOWN\n", "LoadModule");
        encMemId = sceKernelAllocPartitionMemory(1, "SceModmgrLoadModuleFileBufferEnc", 1, exec->execSize, NULL);
        if (encMemId < 0) {
            Kprintf(D_00006E3C, "LoadModule", encMemId);
            return encMemId;
        }
        encBuf = sceKernelGetBlockHeadAddr(encMemId);
        ReadFile(fd, encBuf, exec->execSize);
        exec->modeAttribute = 0;
        func_00000340(encBuf, exec);
        exec->isCompressed = 0;
    } else {
        if (exec->execAttribute & 1) {
            exec->isCompressed = 0;
        } else {
            exec->isCompressed = 1;
        }
    }

    if (exec->modType == 1) {
        if (param->mpIdText == 0) {
            exec->partitionId = 2;
        } else if (IsUserModulePartition(param->mpIdText) >= 0) {
            exec->partitionId = param->mpIdText;
        } else {
            Kprintf("modulemgr.c:%s:pid [0x%08x] is not for user\n", "LoadModule", param->mpIdText);
            return 0x80020132;
        }
    } else {
        if (param->mpIdText == 0) {
            exec->partitionId = 1;
        } else if (IsKernelOnlyModulePartition(param->mpIdText) == 0) {
            exec->partitionId = param->mpIdText;
        } else {
            Kprintf("modulemgr.c:%s:pid [0x%08x] is not for kernel\n", "LoadModule", param->mpIdText);
            return 0x80020132;
        }
    }

    {
        SceSize codeSize = exec->modCodeSize;
        if (exec->execAttribute & 1) {
            exec->maxAllocSize = (exec->decSize < codeSize) ? codeSize : exec->decSize;
        } else {
            if (exec->execSize < codeSize) {
                exec->maxAllocSize = codeSize;
            } else {
                exec->maxAllocSize = exec->execSize;
            }
        }
    }

    switch (exec->elfType) {
    case 1:
        memId = sceKernelAllocPartitionMemory(exec->partitionId, "SceModmgrLoadModuleFileBufferPRX", 0, exec->maxAllocSize, NULL);
        exec->decompressionMemId = memId;
        if (memId < 0) {
            return memId;
        }
        break;
    case 3:
        exec->topAddr = (exec->topAddr >> 8) << 8;
        memId = sceKernelAllocPartitionMemory(exec->partitionId, "LoadModuleFileBufferELF", 2, exec->maxAllocSize, (void *)exec->topAddr);
        exec->decompressionMemId = memId;
        if (memId < 0) {
            return memId;
        }
        break;
    case -1:
        Kprintf("modulemgr.c:%s:OTYPE_NOOBJ\n", "LoadModule");
    case 0:
    default:
        Kprintf(D_00006D34, D_00006D64, "LoadModule", 0x561);
        sceKernelAssert(0, 0);
        return 0x80020148;
    }

    exec->fileBase = sceKernelGetBlockHeadAddr(exec->decompressionMemId);
    exec->maxAllocSize = ((exec->maxAllocSize + 0xFF) >> 8) << 8;
    if (tmpMemId != 0) {
        sceKernelFreePartitionMemory(tmpMemId);
    }

    if (exec->execAttribute & 1) {
        exec->topAddr = (u32)exec->fileBase;
        tmpMemId = sceKernelAllocPartitionMemory(exec->partitionId, "SceModmgrGzipBuffer", 1, exec->execSize, NULL);
        if (tmpMemId < 0) {
            Kprintf(D_00006E3C, "LoadModule", tmpMemId);
            return tmpMemId;
        }
        encBuf = sceKernelGetBlockHeadAddr(tmpMemId);
        ReadFile(fd, encBuf, exec->execSize);
        exec->modeAttribute = 0;
        func_00000340(encBuf, exec);
        exec->isCompressed = 1;
        if (tmpMemId != 0) {
            sceKernelFreePartitionMemory(tmpMemId);
        }
    } else if (exec->isCompressed == 1) {
        ReadFile(fd, exec->fileBase, exec->execSize);
        exec->modeAttribute = 0;
    } else {
        Kprintf("modulemgr.c:%s:WARNING try to copy file\n", "LoadModule");
        exec->isCompressed = 1;
        memmove(exec->fileBase, encBuf, exec->execSize);
        memset(encBuf, 0, exec->execSize);
    }

    sceKernelDcacheWritebackAll();
    sceKernelIcacheInvalidateAll();
    if (encMemId != 0) {
        sceKernelFreePartitionMemory(encMemId);
    }
    mod->status = (mod->status & 0xFFF0) | 2;
    func_00000190(mod);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/modulemgr", func_000013F4);
#endif
#endif

#if FW_VERSION == 100
void sceKernelIcacheInvalidateAll(void);
s32 func_00000718();

s32 func_00001994(SceModuleMgrParam *param) {
    SceLoadCoreExecFileInfo *exec = param->pExecInfo;
    SceModule *mod = param->pMod;
    s32 ret;
    s32 blk;
    SceSize size;
    SceSize decSize;
    void *base;

    exec->apiType = param->apiType;
    if ((u32)(exec->elfType + 1) < 2) {
        exec->modeAttribute = 1;
        base = param->fileBase;
        exec->fileBase = base;
        ret = func_00000340(base, exec);

        if (exec->modType == 1) {
            if (param->mpIdText == 0) {
                exec->partitionId = 2;
            } else {
                if (IsUserModulePartition(param->mpIdText) < 0) {
                    return 0x80020132;
                }
                exec->partitionId = param->mpIdText;
            }
        } else {
            if (param->mpIdText != 0) {
                if (IsKernelOnlyModulePartition(param->mpIdText) != 0) {
                    return 0x80020132;
                }
                exec->partitionId = param->mpIdText;
            } else {
                exec->partitionId = 1;
            }
        }

        if (exec->execAttribute & 1) {
            decSize = exec->decSize;
            if (decSize < exec->modCodeSize) {
                decSize = exec->modCodeSize;
            }
            size = (decSize + 0xFF) >> 8 << 8;
            exec->maxAllocSize = size;
            if (exec->elfType == 1) {
                blk = sceKernelAllocPartitionMemory(exec->partitionId, "SceModmgrModuleBody", (s8)param->position, size, 0);
                if (blk < 0) {
                    Kprintf(D_00006E3C, "RelocateModule", blk);
                    return blk;
                }
                exec->topAddr = (u32)sceKernelGetBlockHeadAddr(blk);
                mod->memId = blk;
                mod->mpIdText = exec->partitionId;
                mod->mpIdData = exec->partitionId;
                exec->isCompressed = 1;
                exec->decompressionMemId = blk;
            }
        }
        exec->modeAttribute = 0;
        func_00000340(exec->fileBase, exec);
    }

    ret = func_00000718(param);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:allocate_module_block failed: 0x%08x\n", "RelocateModule", ret);
        return ret;
    }
    ret = sceKernelLoadExecutableObject(exec->fileBase, exec);
    if (exec->isCompressed == 0) {
        sceKernelFreePartitionMemory(exec->decompressionMemId);
        if (exec->memBlockId > 0) {
            mod->memId = exec->memBlockId;
        }
        exec->decompressionMemId = mod->memId;
    }
    shrink_file_block(exec);
    ret = sceKernelModuleAssign(mod, exec);
    sceKernelDcacheWritebackAll();
    sceKernelIcacheInvalidateAll();
    mod->status = (mod->status & 0xFFF0) | 3;
    if (ret < 0) {
        Kprintf(D_0000515C, "RelocateModule", ret);
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/modulemgr", func_00001994);
#endif

#if FW_VERSION == 102
s32 func_00001C28(SceModuleMgrParam *modParams, SceModule *mod, SceSize argSize, void *argp, s32 *pStatus) {
    s32 status;

    if ((mod->status & 0xF) != 3) {
        Kprintf("modulemgr.c:%s:Illegal parameter: %d\n", "StartModule", mod->status & 0xF);
        return 0x80020001;
    }
    mod->status = (mod->status & ~0xF) | 4;
    status = func_00000E7C(modParams, mod);
    if (status < 0) {
        Kprintf("modulemgr.c:%s:prologue_module failed: 0x%08x\n", "StartModule", status);
        return status;
    }
    sceKernelDcacheWritebackAll();
    if (mod->userModThid == -1) {
        Kprintf("modulemgr.c:%s:Warning:There is no start thread\n", "StartModule");
        status = 0;
    } else {
        modMgrCB.userThreadId = mod->userModThid;
        if (sceKernelStartThread(mod->userModThid, argSize, argp) == 0) {
            status = sceKernelWaitThreadEnd(mod->userModThid, NULL);
            if (status < 0) {
                Kprintf("modulemgr.c:%s:Start failed: 0x%08x\n", "StartModule", status);
            }
        }
        modMgrCB.userThreadId = -1;
        sceKernelDeleteThread(mod->userModThid);
        mod->userModThid = -1;
    }
    if (status == 0) {
        mod->status = (mod->status & 0xFFF0) | 5;
    } else {
        func_00001158(mod);
        mod->status = (mod->status & ~0xF) | 7;
        func_000020E0(mod);
        mod->status = (mod->status & ~0xF) | 8;
    }
    return status;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/modulemgr", func_00001C28);
#endif

#if FW_VERSION == 100
s32 StartModule(SceModuleMgrParam *modParams, SceModule *mod, SceSize argSize, void *argp, s32 *pStatus) {
    s32 status;

    if ((mod->status & 0xF) != 3) {
        Kprintf("modulemgr.c:%s:Illegal parameter: %d\n", "StartModule", mod->status & 0xF);
        return 0x80020001;
    }
    mod->status = (mod->status & ~0xF) | 4;
    status = func_00000E7C(modParams, mod);
    if (status < 0) {
        Kprintf("modulemgr.c:%s:prologue_module failed: 0x%08x\n", "StartModule", status);
        return status;
    }
    sceKernelDcacheWritebackAll();
    if (mod->userModThid == -1) {
        Kprintf("modulemgr.c:%s:Warning:There is no start thread\n", "StartModule");
        status = 0;
    } else {
        modMgrCB.userThreadId = mod->userModThid;
        if (sceKernelStartThread(mod->userModThid, argSize, argp) == 0) {
            status = sceKernelWaitThreadEnd(mod->userModThid, NULL);
            if (status < 0) {
                Kprintf("modulemgr.c:%s:Start failed: 0x%08x\n", "StartModule", status);
            }
        }
        modMgrCB.userThreadId = -1;
        sceKernelDeleteThread(mod->userModThid);
        mod->userModThid = -1;
    }
    if (status == 0) {
        mod->status = (mod->status & 0xFFF0) | 5;
    } else {
        EpilogueModule(mod);
        mod->status = (mod->status & ~0xF) | 7;
        UnloadModule(mod);
        mod->status = (mod->status & ~0xF) | 8;
    }
    return status;
}
#endif

#if FW_VERSION < 150
#if FW_VERSION == 100
s32 func_00001D78(SceModuleMgrParam *modParams, SceModule *mod, s32 mode, SceUID callerModId, SceSize argSize, void *argp, s32 *pStatus) {
    SceKernelThreadOptParam opt;
    s32 ret = 0;
    u32 gp;
    void *entry;

    __asm__ volatile("move %0, $28" : "=r"(gp));
    switch ((u32)(mod->status & 0xF)) {
    case 2:
        Kprintf("modulemgr.c:%s:Module not started\n", "StopModule");
        return 0x80020001;
    case 5:
        break;
    case 6:
        Kprintf("modulemgr.c:%s:MCB_STATUS_STOPPING --- failed\n", "StopModule");
        return 0x8002013F;
    case 7:
        Kprintf("modulemgr.c:%s:MCB_STATUS_STOPPED --- failed\n", "StopModule");
        return 0x80020135;
    default:
        Kprintf("modulemgr.c:%s:Unknown status 0x%x\n", "StopModule", mod->status & 0xF);
        return 0x80020001;
    }

    entry = mod->moduleStop;
    if ((s32)entry != -1) {
        s32 prio;
        SceSize stack;
        u32 attr;
        const char *name;

        if (modParams->threadPriority != 0) {
            prio = modParams->threadPriority;
        } else if (mod->moduleStopThreadPriority != -1) {
            prio = mod->moduleStopThreadPriority;
        } else {
            prio = 0x20;
        }
        if (modParams->stackSize != 0) {
            stack = modParams->stackSize;
        } else if (mod->moduleStopThreadStacksize != (SceSize)-1) {
            stack = mod->moduleStopThreadStacksize;
        } else {
            stack = 0;
        }
        if (modParams->threadAttr != 0) {
            attr = modParams->threadAttr;
        } else if (mod->moduleStopThreadAttr != (u32)-1) {
            attr = mod->moduleStopThreadAttr;
        } else {
            attr = 0;
        }

        if (mod->status & 0x100) {
            name = "SceKernelModmgrUserStart";
            if (stack == 0)
                stack = 0x40000;
            attr |= 0x80000000;
        } else {
            name = "SceKernelModmgrKernelStart";
            if (stack == 0)
                stack = 0x1000;
        }

        opt.size = sizeof(SceKernelThreadOptParam);
        if (modParams->threadMpIdStack == 0) {
            opt.stackMpid = 0;
        } else {
            opt.stackMpid = mod->mpIdData;
        }

        __asm__ volatile("move $28, %0" : : "r"(mod->gpValue));
        mod->userModThid = sceKernelCreateThread(name, entry, prio, stack, attr, &opt);
        __asm__ volatile("move $28, %0" : : "r"(gp));

        if (mod->userModThid < 0) {
            Kprintf(D_00005018, "StopModule", mod->userModThid);
            return mod->userModThid;
        }

        modMgrCB.userThreadId = mod->userModThid;
        mod->status = ((mod->status >> 4) << 4) | 6;
        if (sceKernelStartThread(mod->userModThid, argSize, argp) == 0) {
            ret = sceKernelWaitThreadEnd(mod->userModThid, NULL);
        }
        modMgrCB.userThreadId = -1;
        sceKernelDeleteThread(mod->userModThid);
        mod->userModThid = -1;
        sceKernelChangeThreadPriority(0, 0x20);
        if (pStatus != NULL) {
            *pStatus = ret;
        }
        if (ret != 0) {
            if (ret == 1) {
                ret = 0x80020136;
            }
            mod->status = ((mod->status >> 4) << 4) | 5;
            return ret;
        }
    }

    ret = EpilogueModule(mod);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:EpilogueModule failed 0x%08x\n", "StopModule", ret);
        mod->status = ((mod->status >> 4) << 4) | 5;
        return ret;
    }
    mod->status = ((mod->status >> 4) << 4) | 7;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/modulemgr", func_00001D78);
#endif
#endif

#if FW_VERSION == 102
s32 func_000020E0(SceModule *mod) {
    u32 status;

    status = mod->status & 0xF;
    switch (status) {
    case 2:
    case 3:
    case 7:
        break;
    default:
        Kprintf("modulemgr.c:%s:SCE_KERNEL_ERROR_NOT_REMOVABLE: 0x%x\n", "UnloadModule", status);
        return 0x80020138;
    }
    wmemset((void *)mod->textAddr, 0x4D, mod->textSize);
    memset((void *)(mod->textAddr + mod->textSize), -1, mod->dataSize + mod->bssSize);
    func_00000594(mod);
    func_000001D8(mod);
    return 0;
}
#endif

#if FW_VERSION == 103
s32 func_000020E0(SceModule *mod) {
    u32 status;

    status = mod->status & 0xF;
    switch (status) {
    case 2:
    case 3:
    case 7:
        break;
    default:
        Kprintf("modulemgr.c:%s:SCE_KERNEL_ERROR_NOT_REMOVABLE: status=0x%08x\n", "UnloadModule", status);
        return 0x80020138;
    }
    wmemset((void *)mod->textAddr, 0x4D, mod->textSize);
    memset((void *)(mod->textAddr + mod->textSize), -1, mod->dataSize + mod->bssSize);
    func_00000594(mod);
    func_000001D8(mod);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/modulemgr", func_00002190);
#endif

#if FW_VERSION == 102
s32 start_exe_thread(SceModuleMgrParam *modParams) {
    u8 unused[0x70];
    s32 result;
    u32 outBits;
    SceUID threadId;
    s32 ret;

    if (sceKernelIsIntrContext()) {
        Kprintf("modulemgr.c:%s:SCE_KERNEL_ERROR_ILLEGAL_CONTEXT\n", "start_exe_thread");
        return 0x80020064;
    }
    threadId = sceKernelGetThreadId();
    if (threadId < 0) {
        Kprintf("modulemgr.c:%s:mythid = 0x%08x\n", "start_exe_thread", threadId);
        return threadId;
    }
    if (threadId == modMgrCB.userThreadId) {
        Kprintf("module managaer busy.\n");
        return 0x80020143;
    }
    modParams->pResult = &result;
    modParams->eventId = modMgrCB.eventId;
    ret = sceKernelWaitSema(modMgrCB.semaId, 1, NULL);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:wresult=0x%08x for 0x%x\n", "start_exe_thread", ret, modMgrCB.semaId);
        Kprintf(D_00006D34, D_00006D64, "start_exe_thread", 0x920);
        sceKernelAssert(0, 0);
        return ret;
    }
    ret = sceKernelStartThread(modMgrCB.threadId, sizeof(SceModuleMgrParam), modParams);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:sceKernelStartThread failed: 0x%08x\n", "start_exe_thread", ret);
    } else {
        sceKernelWaitEventFlag(modMgrCB.eventId, 1, 0x11, &outBits, NULL);
    }
    ret = sceKernelSignalSema(modMgrCB.semaId, 1);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:sceKernelSignalSema failed: 0x%08x\n", "start_exe_thread", ret);
    }
    return result;
}
#endif

#if FW_VERSION == 103
s32 start_exe_thread(SceModuleMgrParam *modParams) {
    u8 unused[0x70];
    s32 result;
    u32 outBits;
    SceUID threadId;
    s32 ret;

    if (sceKernelIsIntrContext()) {
        Kprintf("modulemgr.c:%s:SCE_KERNEL_ERROR_ILLEGAL_CONTEXT\n", "start_exe_thread");
        return 0x80020064;
    }
    threadId = sceKernelGetThreadId();
    if (threadId < 0) {
        Kprintf("modulemgr.c:%s:mythid = 0x%08x\n", "start_exe_thread", threadId);
        return threadId;
    }
    if (threadId == modMgrCB.userThreadId) {
        Kprintf("module managaer busy.\n");
        return 0x80020143;
    }
    modParams->pResult = &result;
    modParams->eventId = modMgrCB.eventId;
    ret = sceKernelWaitSema(modMgrCB.semaId, 1, NULL);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:wresult=0x%08x for 0x%x\n", "start_exe_thread", ret, modMgrCB.semaId);
        Kprintf(D_00006D34, D_00006D64, "start_exe_thread", 0x939);
        sceKernelAssert(0, 0);
        return ret;
    }
    ret = sceKernelStartThread(modMgrCB.threadId, sizeof(SceModuleMgrParam), modParams);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:sceKernelStartThread failed: 0x%08x\n", "start_exe_thread", ret);
    } else {
        sceKernelWaitEventFlag(modMgrCB.eventId, 1, 0x11, &outBits, NULL);
    }
    ret = sceKernelSignalSema(modMgrCB.semaId, 1);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:sceKernelSignalSema failed: 0x%08x\n", "start_exe_thread", ret);
    }
    return result;
}
#endif

#if FW_VERSION == 100
s32 UnloadModule(SceModule *mod) {
    u32 status;

    status = mod->status & 0xF;
    switch (status) {
    case 2:
    case 3:
    case 7:
        break;
    default:
        Kprintf("modulemgr.c:%s:SCE_KERNEL_ERROR_NOT_REMOVABLE: 0x%x\n", "UnloadModule", status);
        return 0x80020138;
    }
    wmemset((void *)mod->textAddr, 0x4D, mod->textSize);
    memset((void *)(mod->textAddr + mod->textSize), -1, mod->dataSize + mod->bssSize);
    func_00000594(mod);
    func_000001D8(mod);
    return 0;
}

s32 exe_thread(SceSize argSize, void *argp) {
    SceLoadCoreExecFileInfo execInfo;
    SceModuleMgrParam *param = (SceModuleMgrParam *)argp;
    SceModule *mod;
    s32 ret = 0;
    const char *fn = "exe_thread";
    s32 cond = (argSize == sizeof(SceModuleMgrParam));

    if (!cond) {
        Kprintf(D_00006D34, D_00006D64, fn, 0x772);
        sceKernelAssert(cond, 0);
    }

    mod = param->pMod;
    memset(&execInfo, 0, sizeof(execInfo));

    switch (param->modeStart) {
    case CMD_LOAD_MODULE:
        if (mod == NULL) {
            mod = func_00000108();
            param->pMod = mod;
            if (mod == NULL) {
                break;
            }
        }
        param->pExecInfo = &execInfo;
        ret = func_000013F4(param);
        sceKernelChangeThreadPriority(0, 0x20);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:LoadModule failed: 0x%08x\n", "exe_thread", ret);
            *param->pResult = ret;
            if (mod != NULL) {
                func_00000220(mod);
            }
            break;
        }
        {
            SceUID modId = mod->modId;
            *param->pResult = modId;
        }
        if (param->modeFinish == CMD_LOAD_MODULE) {
            break;
        }
    case CMD_RELOCATE_MODULE:
        if (mod == NULL) {
            mod = func_00000108();
            param->pMod = mod;
            if (mod == NULL) {
                Kprintf("modulemgr.c:%s:CreateModule failed\n", "exe_thread");
                break;
            }
            mod->status = (mod->status & 0xFFF0) | 2;
            func_00000190(mod);
        }
        if (param->pExecInfo == NULL) {
            memset(&execInfo, 0, sizeof(execInfo));
            param->pExecInfo = &execInfo;
        }
        ret = func_00001994(param);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:RelocateModule failed: 0x%08x\n", "exe_thread", ret);
            *param->pResult = ret;
            if (mod != NULL) {
                func_000001D8(mod);
                func_00000220(mod);
            }
            break;
        }
        *param->pResult = mod->modId;
        if (param->modeFinish == CMD_RELOCATE_MODULE) {
            break;
        }
    case CMD_START_MODULE:
        mod = func_000002B0(param->modId);
        if (mod == NULL && (mod = func_000002F8(param->modId)) == NULL) {
            Kprintf("modulemgr.c:%s:SCE_KERNEL_ERROR_UNKNOWN_MODULE\n", "exe_thread");
            *param->pResult = 0x8002012E;
        } else {
            ret = StartModule(param, mod, param->argSize, param->argp, param->pStatus);
            switch (ret) {
            case 0: {
                SceUID modId = mod->modId;
                *param->pResult = modId;
                break;
            }
            case 1:
                *param->pResult = 0;
                break;
            default:
                Kprintf("modulemgr.c:%s:start_module failed: 0x%08x\n", "exe_thread", ret);
                *param->pResult = ret;
                break;
            }
        }
        if (ret < 0 || param->modeFinish == CMD_START_MODULE) {
            break;
        }
    case CMD_STOP_MODULE:
        if (mod == NULL) {
            mod = sceKernelModuleFromUID(param->modId);
        }
        if (mod == NULL) {
            Kprintf("modulemgr.c:%s:SCE_KERNEL_ERROR_UNKNOWN_MODULE: 0x%08x\n", "exe_thread", param->modId);
            ret = 0x8002012E;
            *param->pResult = ret;
        } else {
            ret = func_00001D78(param, mod, param->modeStart, param->callerModId, param->argSize, param->argp, param->pStatus);
            switch (ret) {
            case 0:
                *param->pResult = 0;
                break;
            case 1:
                *param->pResult = mod->modId;
                break;
            default:
                Kprintf("modulemgr.c:%s:start_module failed: 0x%08x\n", "exe_thread", ret);
                *param->pResult = ret;
                break;
            }
        }
        if (param->modeFinish == CMD_STOP_MODULE) {
            break;
        }
    case CMD_UNLOAD_MODULE:
        mod = sceKernelModuleFromUID(param->modId);
        if (mod == NULL) {
            *param->pResult = 0x8002012E;
            break;
        }
        ret = UnloadModule(mod);
        if (ret < 0) {
            *param->pResult = ret;
        } else {
            *param->pResult = mod->modId;
        }
        break;
    }

    if (param->eventId != 0) {
        sceKernelChangeThreadPriority(0, 1);
        sceKernelSetEventFlag(param->eventId, 1);
    }
    return 0;
}

s32 start_exe_thread(SceModuleMgrParam *modParams) {
    u8 unused[0x70];
    s32 result;
    u32 outBits;
    SceUID threadId;
    s32 ret;

    if (sceKernelIsIntrContext()) {
        Kprintf("modulemgr.c:%s:SCE_KERNEL_ERROR_ILLEGAL_CONTEXT\n", "start_exe_thread");
        return 0x80020064;
    }
    threadId = sceKernelGetThreadId();
    if (threadId < 0) {
        Kprintf("modulemgr.c:%s:mythid = 0x%08x\n", "start_exe_thread", threadId);
        return threadId;
    }
    if (threadId == modMgrCB.userThreadId) {
        Kprintf("module managaer busy.\n");
        return 0x80020143;
    }
    modParams->pResult = &result;
    modParams->eventId = modMgrCB.eventId;
    ret = sceKernelWaitSema(modMgrCB.semaId, 1, NULL);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:wresult=0x%08x for 0x%x\n", "start_exe_thread", ret, modMgrCB.semaId);
        Kprintf(D_00006D34, D_00006D64, "start_exe_thread", 0x906);
        sceKernelAssert(0, 0);
        return ret;
    }
    ret = sceKernelStartThread(modMgrCB.threadId, sizeof(SceModuleMgrParam), modParams);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:sceKernelStartThread failed: 0x%08x\n", "start_exe_thread", ret);
    } else {
        sceKernelWaitEventFlag(modMgrCB.eventId, 1, 0x11, &outBits, NULL);
    }
    ret = sceKernelSignalSema(modMgrCB.semaId, 1);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:sceKernelSignalSema failed: 0x%08x\n", "start_exe_thread", ret);
    }
    return result;
}
#endif

#if FW_VERSION < 150
s32 func_000026F8(SceModuleMgrParam *modParams, SceKernelLMOption *option) {
    if (option != NULL) {
        modParams->mpIdText = option->mpIdText;
        modParams->mpIdData = option->mpIdData;
        modParams->position = option->position;
        modParams->access = option->access;
    } else {
        modParams->access = 1;
        modParams->mpIdText = 0;
        modParams->mpIdData = 0;
        modParams->position = 0;
    }
    modParams->unk44 = 0;
    modParams->unk48 = 0;
    modParams->unk58 = 0;
    modParams->pExecInfo = NULL;
    return start_exe_thread(modParams);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000027B4(SceUID fd, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;

    memset(&modParams, 0, sizeof(modParams));
    modParams.modeStart = CMD_LOAD_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fd = fd;
    modParams.fileBase = NULL;
    return func_000026F8(&modParams, option);
}
#endif

#if FW_VERSION == 100
s32 func_00002764(SceUID fd, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;

    memset(&modParams, 0, sizeof(modParams));
    modParams.modeStart = CMD_LOAD_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fd = fd;
    modParams.fileBase = NULL;
    return func_000026F8(&modParams, option);
}
#endif

#if FW_VERSION < 150
SceUID sceKernelLoadModuleBufferWithApitype(void *buf, s32 flags, s32 apiType, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (k1IsUserMode()) {
        Kprintf("modulemgr.c:%s:SCE_KERNEL_ERROR_ILLEGAL_PERM_CALL\n", "sceKernelLoadModuleBufferWithApitype");
        setK1(oldK1);
        return 0x80020149;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    memset(&modParams, 0, sizeof(modParams));
    modParams.modeStart = CMD_RELOCATE_MODULE;
    modParams.apiType = apiType;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fileBase = buf;
    modParams.fd = (SceUID)buf;
    ret = func_000026F8(&modParams, option);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 152
SceUID sceKernelLoadModuleBuffer(void *buf, s32 flags, SceKernelLMOption *option) {
    return sceKernelLoadModuleBufferWithApitype(buf, flags, 0, option);
}
#endif

#if FW_VERSION == 102
s32 func_0000293C(SceUID fd, s32 apiType) {
    s32 ret;

    switch (apiType) {
    case 0:
        break;
    case 0x10:
        if (!k1IsUserMode()) {
            break;
        }
        ret = sceIoIoctl(fd, 0x8001, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:WARNING: IOCTL_PERMIT(0x%08x) failed 0x%08x, 0x%08x\n", "LoadDeviceCheck", 0x8001, ret, 0x10);
            return 0x80020146;
        }
        break;
    case 0x11:
        ret = sceIoIoctl(fd, 0x8002, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:WARNING: IOCTL_PERMIT(0x%08x) failed 0x%08x, 0x%08x\n", "LoadDeviceCheck", 0x8002, ret, 0x11);
            return 0x80020146;
        }
        break;
    case 0x20:
        ret = sceIoIoctl(fd, 0x8003, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:SCE_IOCTL_PERMIT_XXX(0x%08x) failed 0x%08x, 0x%08x\n", "LoadDeviceCheck", 0x8003, ret, 0x20);
            return 0x80020146;
        }
        break;
    case 0x30:
        break;
    case 0x100:
        break;
    case 0x110:
        ret = sceIoIoctl(fd, 0x8010, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:IOCTL_PERMIT(0x%08x) failed 0x%08x, 0x%08x\n", "LoadDeviceCheck", 0x8010, ret, 0x110);
            return 0x80020146;
        }
        break;
    case 0x120:
        ret = sceIoIoctl(fd, 0x8012, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:SCE_IOCTL_PERMIT_XXX(0x%08x) failed 0x%08x, 0x%08x\n", "LoadDeviceCheck", 0x8012, ret, 0x120);
            return 0x80020146;
        }
        break;
    case 0x121:
        ret = sceIoIoctl(fd, 0x8012, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:SCE_IOCTL_PERMIT_XXX(0x%08x) failed 0x%08x, 0x%08x\n", "LoadDeviceCheck", 0x8012, ret, 0x121);
            return 0x80020146;
        }
        break;
    case 0x130:
    case 0x131:
        break;
    case 0x140:
    case 0x141:
    case 0x142:
        ret = sceIoIoctl(fd, 0x8013, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:SCE_IOCTL_PERMIT_XXX(0x%08x) failed 0x%08x, 0x%08x\n", "LoadDeviceCheck", 0x8013, ret, apiType);
            return 0x80020146;
        }
        break;
    default:
        Kprintf("modulemgr.c:%s:Unknown apitype 0x%08x\n", "LoadDeviceCheck", apiType);
        return 0x80020001;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/modulemgr", func_0000293C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
SceUID func_00002BFC(SceUID fd, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    memset(&modParams, 0, sizeof(modParams));
    if (k1IsUserMode()) {
        modParams.apiType = 0x10;
    } else {
        modParams.apiType = 0;
    }
    if (k1IsUserMode()) {
        ret = sceIoIoctl(fd, 0x8001, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:SCE_IOCTL_PERMIT_LOADMODULE - 0x%08x\n", "sceKernelLoadModuleByID", ret);
            setK1(oldK1);
            return 0x80020146;
        }
    }
    modParams.modeStart = CMD_LOAD_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fd = fd;
    modParams.fileBase = NULL;
    ret = func_000026F8(&modParams, option);
    setK1(oldK1);
    return ret;
}

SceUID sceKernelLoadModuleWithApitype(const char *path, s32 flags, s32 apiType, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    SceUID fd;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (path == NULL || (k1IsUserMode() && (s32)path < 0)) {
        goto bad;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        goto bad;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    fd = sceIoOpen(path, 1, 0x1FF);
    if (fd < 0) {
        Kprintf("modulemgr.c:%s:open failed [%s] apitype 0x%08x\n", "sceKernelLoadModuleWithApitype", path, apiType);
        return fd;
    }
    modParams.apiType = apiType;
    if (apiType == 0x10 || apiType == 0) {
        if (k1IsUserMode()) {
            modParams.apiType = 0x10;
        } else {
            modParams.apiType = 0;
        }
    }
    ret = func_0000293C(fd, modParams.apiType);
    if (ret < 0) {
        sceIoClose(fd);
        setK1(oldK1);
        return ret;
    }
    modParams.modeStart = CMD_LOAD_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fileBase = NULL;
    modParams.fd = fd;
    ret = func_000026F8(&modParams, option);
    sceIoClose(fd);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:sceKernelLoadModule failed 0x%08x\n", "sceKernelLoadModuleWithApitype", ret);
        return ret;
    }
    return ret;
bad:
    setK1(oldK1);
    return 0x800200D3;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBuffer);

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferForExitVSHKernel);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferForRebootKernel);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 sceKernelLoadModuleBootInitBtcnf(void) {
    return 0x80020149;
}

INCLUDE_ASM("nonmatchings/modulemgr", sceKernelLoadModuleBufferBootInitBtcnf);

s32 sceKernelLoadModuleByIDBootInitConfig(void) {
    return 0x80020149;
}

s32 sceKernelLoadModuleBufferBootInitConfig(void) {
    return 0x80020149;
}
#endif

#if FW_VERSION == 100
s32 LoadDeviceCheck(SceUID fd, s32 apiType) {
    s32 ret;

    switch (apiType) {
    case 0:
        break;
    case 0x10:
        if (!k1IsUserMode()) {
            break;
        }
        ret = sceIoIoctl(fd, 0x8001, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:WARNING(le): IOCTL_PERMIT(0x%08x) failed 0x%08x, 0x%08x\n", "LoadDeviceCheck", 0x8001, ret, 0x10);
            return 0x80020146;
        }
        break;
    case 0x11:
        ret = sceIoIoctl(fd, 0x8002, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:WARNING(le): IOCTL_PERMIT(0x%08x) failed 0x%08x, 0x%08x\n", "LoadDeviceCheck", 0x8002, ret, 0x11);
            return 0x80020146;
        }
        break;
    case 0x20:
        ret = sceIoIoctl(fd, 0x8003, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:SCE_IOCTL_PERMIT_XXX(0x%08x) failed 0x%08x, 0x%08x\n", "LoadDeviceCheck", 0x8003, ret, 0x20);
            return 0x80020146;
        }
        break;
    case 0x30:
        break;
    case 0x100:
        break;
    case 0x110:
        ret = sceIoIoctl(fd, 0x8010, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:IOCTL_PERMIT(0x%08x) failed 0x%08x, 0x%08x\n", "LoadDeviceCheck", 0x8010, ret, 0x110);
            return 0x80020146;
        }
        break;
    case 0x120:
        ret = sceIoIoctl(fd, 0x8012, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:SCE_IOCTL_PERMIT_XXX(0x%08x) failed 0x%08x, 0x%08x\n", "LoadDeviceCheck", 0x8012, ret, 0x120);
            return 0x80020146;
        }
        break;
    case 0x121:
        ret = sceIoIoctl(fd, 0x8012, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:SCE_IOCTL_PERMIT_XXX(0x%08x) failed 0x%08x, 0x%08x\n", "LoadDeviceCheck", 0x8012, ret, 0x121);
            return 0x80020146;
        }
        break;
    case 0x130:
    case 0x131:
        break;
    case 0x140:
    case 0x141:
    case 0x142:
        ret = sceIoIoctl(fd, 0x8013, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:SCE_IOCTL_PERMIT_XXX(0x%08x) failed 0x%08x, 0x%08x\n", "LoadDeviceCheck", 0x8013, ret, apiType);
            return 0x80020146;
        }
        break;
    default:
        Kprintf("modulemgr.c:%s:Unknown apitype 0x%08x\n", "LoadDeviceCheck", apiType);
        return 0x80020001;
    }
    return 0;
}

SceUID sceKernelLoadModuleByID(SceUID fd, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    memset(&modParams, 0, sizeof(modParams));
    if (k1IsUserMode()) {
        modParams.apiType = 0x10;
    } else {
        modParams.apiType = 0;
    }
    if (k1IsUserMode()) {
        ret = sceIoIoctl(fd, 0x8001, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:SCE_IOCTL_PERMIT_LOADMODULE - 0x%08x\n", "sceKernelLoadModuleByID", ret);
            setK1(oldK1);
            return 0x80020146;
        }
    }
    modParams.modeStart = CMD_LOAD_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fd = fd;
    modParams.fileBase = NULL;
    ret = func_000026F8(&modParams, option);
    setK1(oldK1);
    return ret;
}

SceUID sceKernelLoadModuleWithApitype(const char *path, s32 flags, s32 apiType, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    SceUID fd;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (path == NULL || (k1IsUserMode() && (s32)path < 0)) {
        goto bad;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        goto bad;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    fd = sceIoOpen(path, 1, 0x1FF);
    if (fd < 0) {
        Kprintf("modulemgr.c:%s:open failed [%s] apitype 0x%08x\n", "sceKernelLoadModuleWithApitype", path, apiType);
        return fd;
    }
    modParams.apiType = apiType;
    if (apiType == 0x10 || apiType == 0) {
        if (k1IsUserMode()) {
            modParams.apiType = 0x10;
        } else {
            modParams.apiType = 0;
        }
    }
    ret = LoadDeviceCheck(fd, modParams.apiType);
    if (ret < 0) {
        sceIoClose(fd);
        setK1(oldK1);
        return ret;
    }
    modParams.modeStart = CMD_LOAD_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fileBase = NULL;
    modParams.fd = fd;
    ret = func_000026F8(&modParams, option);
    sceIoClose(fd);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:sceKernelLoadModule failed 0x%08x\n", "sceKernelLoadModuleWithApitype", ret);
        return ret;
    }
    return ret;
bad:
    setK1(oldK1);
    return 0x800200D3;
}
#endif

#if FW_VERSION < 152
SceUID sceKernelLoadModule(const char *path, s32 flags, SceKernelLMOption *option) {
    return sceKernelLoadModuleWithApitype(path, flags, 0x10, option);
}

SceUID ModuleMgrForKernel_710F61B5(const char *path, s32 flags, SceKernelLMOption *option) {
    return sceKernelLoadModuleWithApitype(path, flags, 0x11, option);
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/modulemgr", D_00005B90);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00005BBC);
#endif

#if FW_VERSION == 102
SceUID func_00002F1C(SceUID fd, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        Kprintf(D_00005B90, "sceKernelLoadModuleVSHByID");
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && sceKernelGetUserLevel() != 4) {
        Kprintf(D_00005C14, "sceKernelLoadModuleVSHByID");
        setK1(oldK1);
        return 0x80020149;
    }
    ret = sceIoIoctl(fd, 0x8003, NULL, 0, NULL, 0);
    if (ret < 0) {
        Kprintf(D_00005BBC, "sceKernelLoadModuleVSHByID", ret);
        setK1(oldK1);
        return 0x80020146;
    }
    memset(&modParams, 0, sizeof(modParams));
    modParams.apiType = 0x20;
    modParams.modeStart = CMD_LOAD_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fd = fd;
    modParams.fileBase = NULL;
    ret = func_000026F8(&modParams, option);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 103
SceUID func_00002F1C(SceUID fd, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        Kprintf(D_00005B90, "sceKernelLoadModuleVSHByID");
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && sceKernelGetUserLevel() != 4) {
        Kprintf("modulemgr.c:%s:This API for VSH only (%d)\n", "sceKernelLoadModuleVSHByID", sceKernelGetUserLevel());
        setK1(oldK1);
        return 0x80020149;
    }
    ret = sceIoIoctl(fd, 0x8003, NULL, 0, NULL, 0);
    if (ret < 0) {
        Kprintf(D_00005BBC, "sceKernelLoadModuleVSHByID", ret);
        setK1(oldK1);
        return 0x80020146;
    }
    memset(&modParams, 0, sizeof(modParams));
    modParams.apiType = 0x20;
    modParams.modeStart = CMD_LOAD_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fd = fd;
    modParams.fileBase = NULL;
    ret = func_000026F8(&modParams, option);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 100
SceUID sceKernelLoadModuleVSHByID(SceUID fd, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        Kprintf(D_00005B90, "sceKernelLoadModuleVSHByID");
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && sceKernelGetUserLevel() != 4) {
        Kprintf(D_00005C14, "sceKernelLoadModuleVSHByID");
        setK1(oldK1);
        return 0x80020149;
    }
    ret = sceIoIoctl(fd, 0x8003, NULL, 0, NULL, 0);
    if (ret < 0) {
        Kprintf(D_00005BBC, "sceKernelLoadModuleVSHByID", ret);
        setK1(oldK1);
        return 0x80020146;
    }
    memset(&modParams, 0, sizeof(modParams));
    modParams.apiType = 0x20;
    modParams.modeStart = CMD_LOAD_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fd = fd;
    modParams.fileBase = NULL;
    ret = func_000026F8(&modParams, option);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/modulemgr", D_00005C14);
#endif

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/modulemgr", D_00005C3C);
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/modulemgr", D_00005C64);
#endif

#if FW_VERSION == 102
SceUID func_0000308C(const char *path, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    SceUID fd;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (path == NULL) {
        return 0x800200D3;
    }
    if (k1IsUserMode() && (s32)path < 0) {
        goto bad;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        Kprintf(D_00005B90, "sceKernelLoadModuleVSH");
        goto bad;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && sceKernelGetUserLevel() != 4) {
        Kprintf(D_00005D7C, "sceKernelLoadModuleVSH", sceKernelGetUserLevel());
        setK1(oldK1);
        return 0x80020149;
    }
    fd = sceIoOpen(path, 1, 0x1FF);
    if (fd < 0) {
        Kprintf(D_00005CB0, "sceKernelLoadModuleVSH", path, fd);
        return fd;
    }
    ret = sceIoIoctl(fd, 0x8003, NULL, 0, NULL, 0);
    if (ret < 0) {
        Kprintf(D_00005BBC, "sceKernelLoadModuleVSH", ret);
        sceIoClose(fd);
        setK1(oldK1);
        return 0x80020146;
    }
    memset(&modParams, 0, sizeof(modParams));
    modParams.apiType = 0x20;
    modParams.modeStart = CMD_LOAD_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fileBase = NULL;
    modParams.fd = fd;
    ret = func_000026F8(&modParams, option);
    sceIoClose(fd);
    if (ret < 0) {
        Kprintf(D_00005C64, "sceKernelLoadModuleVSH", ret);
    }
    setK1(oldK1);
    return ret;
bad:
    setK1(oldK1);
    return 0x800200D3;
}
#endif

#if FW_VERSION == 103
SceUID func_0000308C(const char *path, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    SceUID fd;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (path == NULL) {
        return 0x800200D3;
    }
    if (k1IsUserMode() && (s32)path < 0) {
        goto bad;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        Kprintf(D_00005B90, "sceKernelLoadModuleVSH");
        goto bad;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && sceKernelGetUserLevel() != 4) {
        Kprintf(D_00005C14, "sceKernelLoadModuleVSH");
        setK1(oldK1);
        return 0x80020149;
    }
    fd = sceIoOpen(path, 1, 0x1FF);
    if (fd < 0) {
        Kprintf(D_00005CB0, "sceKernelLoadModuleVSH", path, fd);
        return fd;
    }
    ret = sceIoIoctl(fd, 0x8003, NULL, 0, NULL, 0);
    if (ret < 0) {
        Kprintf(D_00005BBC, "sceKernelLoadModuleVSH", ret);
        sceIoClose(fd);
        setK1(oldK1);
        return 0x80020146;
    }
    memset(&modParams, 0, sizeof(modParams));
    modParams.apiType = 0x20;
    modParams.modeStart = CMD_LOAD_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fileBase = NULL;
    modParams.fd = fd;
    ret = func_000026F8(&modParams, option);
    sceIoClose(fd);
    if (ret < 0) {
        Kprintf(D_00005C64, "sceKernelLoadModuleVSH", ret);
    }
    setK1(oldK1);
    return ret;
bad:
    setK1(oldK1);
    return 0x800200D3;
}
#endif

#if FW_VERSION == 100
SceUID sceKernelLoadModuleVSH(const char *path, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    SceUID fd;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (path == NULL) {
        return 0x800200D3;
    }
    if (k1IsUserMode() && (s32)path < 0) {
        goto bad;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        Kprintf(D_00005B90, "sceKernelLoadModuleVSH");
        goto bad;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && sceKernelGetUserLevel() != 4) {
        Kprintf(D_00005C3C, "sceKernelLoadModuleVSH");
        setK1(oldK1);
        return 0x80020149;
    }
    fd = sceIoOpen(path, 1, 0x1FF);
    if (fd < 0) {
        Kprintf(D_00005CB0, "sceKernelLoadModuleVSH", path, fd);
        return fd;
    }
    ret = sceIoIoctl(fd, 0x8003, NULL, 0, NULL, 0);
    if (ret < 0) {
        Kprintf(D_00005BBC, "sceKernelLoadModuleVSH", ret);
        sceIoClose(fd);
        setK1(oldK1);
        return 0x80020146;
    }
    memset(&modParams, 0, sizeof(modParams));
    modParams.apiType = 0x20;
    modParams.modeStart = CMD_LOAD_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fileBase = NULL;
    modParams.fd = fd;
    ret = func_000026F8(&modParams, option);
    sceIoClose(fd);
    if (ret < 0) {
        Kprintf(D_00005C64, "sceKernelLoadModuleVSH", ret);
    }
    setK1(oldK1);
    return ret;
bad:
    setK1(oldK1);
    return 0x800200D3;
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/modulemgr", D_00005CB0);
#endif

#if FW_VERSION == 102
INCLUDE_RODATA("nonmatchings/modulemgr", D_00005D7C);

SceUID func_000032AC(const char *path, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    SceUID fd;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (path == NULL) {
        return 0x800200D3;
    }
    if (k1IsUserMode() && (s32)path < 0) {
        goto bad;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        Kprintf(D_00005B90, "sceKernelLoadModuleVSHPlain");
        goto bad;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && sceKernelGetUserLevel() != 4) {
        Kprintf(D_00005C14, "sceKernelLoadModuleVSHPlain");
        setK1(oldK1);
        return 0x80020149;
    }
    fd = sceIoOpen(path, 1, 0x1FF);
    if (fd < 0) {
        Kprintf(D_00005CB0, "sceKernelLoadModuleVSHPlain", path, fd);
        return fd;
    }
    if (k1IsUserMode()) {
        ret = sceIoIoctl(fd, 0x8003, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:SCE_IOCTL_PERMIT_LOADMODULE_VSH failed 0x%08x\n", "sceKernelLoadModuleVSHPlain", ret);
            setK1(oldK1);
            return 0x80020146;
        }
    }
    memset(&modParams, 0, sizeof(modParams));
    modParams.apiType = 0;
    modParams.modeStart = CMD_LOAD_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fileBase = NULL;
    modParams.fd = fd;
    ret = func_000026F8(&modParams, option);
    sceIoClose(fd);
    if (ret < 0) {
        Kprintf(D_00005C64, "sceKernelLoadModuleVSHPlain", ret);
        return ret;
    }
    return ret;
bad:
    setK1(oldK1);
    return 0x800200D3;
}
#endif

#if FW_VERSION == 103
SceUID func_000032AC(const char *path, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    SceUID fd;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (path == NULL) {
        return 0x800200D3;
    }
    if (k1IsUserMode() && (s32)path < 0) {
        goto bad;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        Kprintf(D_00005B90, "sceKernelLoadModuleVSHPlain");
        goto bad;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && sceKernelGetUserLevel() != 4) {
        Kprintf("modulemgr.c:%s:This API for VSH Only\n", "sceKernelLoadModuleVSHPlain");
        setK1(oldK1);
        return 0x80020149;
    }
    fd = sceIoOpen(path, 1, 0x1FF);
    if (fd < 0) {
        Kprintf(D_00005CB0, "sceKernelLoadModuleVSHPlain", path, fd);
        return fd;
    }
    if (k1IsUserMode()) {
        ret = sceIoIoctl(fd, 0x8003, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:SCE_IOCTL_PERMIT_LOADMODULE_VSH failed 0x%08x\n", "sceKernelLoadModuleVSHPlain", ret);
            setK1(oldK1);
            return 0x80020146;
        }
    }
    memset(&modParams, 0, sizeof(modParams));
    modParams.apiType = 0;
    modParams.modeStart = CMD_LOAD_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fileBase = NULL;
    modParams.fd = fd;
    ret = func_000026F8(&modParams, option);
    sceIoClose(fd);
    if (ret < 0) {
        Kprintf(D_00005C64, "sceKernelLoadModuleVSHPlain", ret);
        return ret;
    }
    return ret;
bad:
    setK1(oldK1);
    return 0x800200D3;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
SceUID func_000034B8(SceSize bufSize, void *buf, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        goto bad;
    }
    if (k1IsUserMode() && (s32)((u32)buf | bufSize | ((u32)buf + bufSize)) < 0) {
        goto bad;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && sceKernelGetUserLevel() != 2) {
        Kprintf("modulemgr.c:%s:This API for USBWLAN only\n", "sceKernelLoadModuleBufferUsbWlan");
        setK1(oldK1);
        return 0x80020149;
    }
    modParams.apiType = 0x30;
    modParams.modeStart = CMD_RELOCATE_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fileBase = buf;
    modParams.fd = (SceUID)buf;
    ret = func_000026F8(&modParams, option);
    setK1(oldK1);
    return ret;
bad:
    Kprintf(D_00005B90, "sceKernelLoadModuleBufferUsbWlan");
    setK1(oldK1);
    return 0x800200D3;
}
#endif

#if FW_VERSION == 102
SceUID func_000035F8(SceSize bufSize, void *buf, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        goto bad;
    }
    if (k1IsUserMode() && (s32)((u32)buf | bufSize | ((u32)buf + bufSize)) < 0) {
        goto bad;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && sceKernelGetUserLevel() != 4) {
        Kprintf("modulemgr.c:%s:This API for VSH only\n", "sceKernelLoadModuleBufferVSH");
        setK1(oldK1);
        return 0x80020149;
    }
    modParams.apiType = 0x21;
    modParams.modeStart = CMD_RELOCATE_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fileBase = buf;
    modParams.fd = (SceUID)buf;
    ret = func_000026F8(&modParams, option);
    setK1(oldK1);
    return ret;
bad:
    Kprintf(D_00005B90, "sceKernelLoadModuleBufferVSH");
    setK1(oldK1);
    return 0x800200D3;
}
#endif

#if FW_VERSION == 103
SceUID func_000035F8(SceSize bufSize, void *buf, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        goto bad;
    }
    if (k1IsUserMode() && (s32)((u32)buf | bufSize | ((u32)buf + bufSize)) < 0) {
        goto bad;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && sceKernelGetUserLevel() != 4) {
        Kprintf(D_00005C14, "sceKernelLoadModuleBufferVSH");
        setK1(oldK1);
        return 0x80020149;
    }
    modParams.apiType = 0x21;
    modParams.modeStart = CMD_RELOCATE_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fileBase = buf;
    modParams.fd = (SceUID)buf;
    ret = func_000026F8(&modParams, option);
    setK1(oldK1);
    return ret;
bad:
    Kprintf(D_00005B90, "sceKernelLoadModuleBufferVSH");
    setK1(oldK1);
    return 0x800200D3;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00003738(SceUID modId, SceSize argSize, void *argp, s32 *pStatus, SceKernelSMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (argp != NULL && k1IsUserMode() && (s32)((u32)argp | argSize | ((u32)argp + argSize)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (pStatus != NULL && k1IsUserMode() && (s32)pStatus < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    memset(&modParams, 0, sizeof(modParams));
    modParams.modeStart = CMD_START_MODULE;
    modParams.modeFinish = CMD_START_MODULE;
    modParams.modId = modId;
    modParams.argSize = argSize;
    modParams.argp = argp;
    modParams.pStatus = pStatus;
    if (option != NULL) {
        modParams.threadMpIdStack = option->mpIdStack;
        modParams.stackSize = option->stackSize;
        modParams.threadPriority = option->priority;
        modParams.threadAttr = option->attribute;
    } else {
        modParams.threadMpIdStack = 0;
        modParams.stackSize = 0;
        modParams.threadPriority = 0;
        modParams.threadAttr = 0;
    }
    ret = start_exe_thread(&modParams);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:result = 0x%08x\n", "sceKernelStartModule", ret);
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 100
SceUID sceKernelLoadModuleVSHPlain(const char *path, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    SceUID fd;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (path == NULL) {
        return 0x800200D3;
    }
    if (k1IsUserMode() && (s32)path < 0) {
        goto bad;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        Kprintf(D_00005B90, "sceKernelLoadModuleVSHPlain");
        goto bad;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && sceKernelGetUserLevel() != 4) {
        Kprintf(D_00005C14, "sceKernelLoadModuleVSHPlain");
        setK1(oldK1);
        return 0x80020149;
    }
    fd = sceIoOpen(path, 1, 0x1FF);
    if (fd < 0) {
        Kprintf(D_00005CB0, "sceKernelLoadModuleVSHPlain", path, fd);
        return fd;
    }
    if (k1IsUserMode()) {
        ret = sceIoIoctl(fd, 0x8003, NULL, 0, NULL, 0);
        if (ret < 0) {
            Kprintf("modulemgr.c:%s:SCE_IOCTL_PERMIT_LOADMODULE_VSH failed 0x%08x\n", "sceKernelLoadModuleVSHPlain", ret);
            setK1(oldK1);
            return 0x80020146;
        }
    }
    memset(&modParams, 0, sizeof(modParams));
    modParams.apiType = 0;
    modParams.modeStart = CMD_LOAD_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fileBase = NULL;
    modParams.fd = fd;
    ret = func_000026F8(&modParams, option);
    sceIoClose(fd);
    if (ret < 0) {
        Kprintf(D_00005C64, "sceKernelLoadModuleVSHPlain", ret);
        return ret;
    }
    return ret;
bad:
    setK1(oldK1);
    return 0x800200D3;
}

SceUID sceKernelLoadModuleBufferUsbWlan(SceSize bufSize, void *buf, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        goto bad;
    }
    if (k1IsUserMode() && (s32)((u32)buf | bufSize | ((u32)buf + bufSize)) < 0) {
        goto bad;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && sceKernelGetUserLevel() != 2) {
        Kprintf("modulemgr.c:%s:This API for USBWLAN only\n", "sceKernelLoadModuleBufferUsbWlan");
        setK1(oldK1);
        return 0x80020149;
    }
    modParams.apiType = 0x30;
    modParams.modeStart = CMD_RELOCATE_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fileBase = buf;
    modParams.fd = (SceUID)buf;
    ret = func_000026F8(&modParams, option);
    setK1(oldK1);
    return ret;
bad:
    Kprintf(D_00005B90, "sceKernelLoadModuleBufferUsbWlan");
    setK1(oldK1);
    return 0x800200D3;
}

SceUID sceKernelLoadModuleBufferVSH(SceSize bufSize, void *buf, s32 flags, SceKernelLMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        goto bad;
    }
    if (k1IsUserMode() && (s32)((u32)buf | bufSize | ((u32)buf + bufSize)) < 0) {
        goto bad;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode() && sceKernelGetUserLevel() != 4) {
        Kprintf(D_00005C3C, "sceKernelLoadModuleBufferVSH");
        setK1(oldK1);
        return 0x80020149;
    }
    modParams.apiType = 0x20;
    modParams.modeStart = CMD_RELOCATE_MODULE;
    modParams.modeFinish = CMD_RELOCATE_MODULE;
    modParams.fileBase = buf;
    modParams.fd = (SceUID)buf;
    ret = func_000026F8(&modParams, option);
    setK1(oldK1);
    return ret;
bad:
    Kprintf(D_00005B90, "sceKernelLoadModuleBufferVSH");
    setK1(oldK1);
    return 0x800200D3;
}

s32 sceKernelStartModule(SceUID modId, SceSize argSize, void *argp, s32 *pStatus, SceKernelSMOption *option) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (argp != NULL && k1IsUserMode() && (s32)((u32)argp | argSize | ((u32)argp + argSize)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (pStatus != NULL && k1IsUserMode() && (s32)pStatus < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(*option))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    memset(&modParams, 0, sizeof(modParams));
    modParams.modeStart = CMD_START_MODULE;
    modParams.modeFinish = CMD_START_MODULE;
    modParams.modId = modId;
    modParams.argSize = argSize;
    modParams.argp = argp;
    modParams.pStatus = pStatus;
    if (option != NULL) {
        modParams.threadMpIdStack = option->mpIdStack;
        modParams.stackSize = option->stackSize;
        modParams.threadPriority = option->priority;
        modParams.threadAttr = option->attribute;
    } else {
        modParams.threadMpIdStack = 0;
        modParams.stackSize = 0;
        modParams.threadPriority = 0;
        modParams.threadAttr = 0;
    }
    ret = start_exe_thread(&modParams);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:result = 0x%08x\n", "sceKernelStartModule", ret);
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/modulemgr", D_00005DE0);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000038D0(SceUID modId, SceUID callerModId, SceSize argSize, void *argp, s32 *pStatus, SceKernelSMOption *option) {
    SceModuleMgrParam modParams;
    s32 status;
    SceModule *mod;

    memset(&modParams, 0, sizeof(modParams));
    mod = sceKernelModuleFromUID(modId);
    modParams.pMod = mod;
    if (mod != NULL && (mod->attribute & 1)) {
        Kprintf(D_00005DE0, "StopModuleApiBody");
        return 0x80020136;
    }
    modParams.modeStart = CMD_STOP_MODULE;
    modParams.modeFinish = CMD_STOP_MODULE;
    modParams.modId = modId;
    modParams.callerModId = callerModId;
    modParams.argSize = argSize;
    modParams.argp = argp;
    if (pStatus != NULL) {
        modParams.pStatus = pStatus;
    } else {
        modParams.pStatus = &status;
    }
    if (option != NULL) {
        modParams.threadMpIdStack = option->mpIdStack;
        modParams.stackSize = option->stackSize;
        modParams.threadPriority = option->priority;
        modParams.threadAttr = option->attribute;
    } else {
        modParams.threadMpIdStack = 0;
        modParams.stackSize = 0;
        modParams.threadPriority = 0;
        modParams.threadAttr = 0;
    }
    return start_exe_thread(&modParams);
}

s32 func_000039E8(SceUID modId, SceSize argSize, void *argp, s32 *pStatus, SceKernelSMOption *option) {
    SceModuleMgrParam modParams;
    u32 ra = (u32)getRa();
    s32 oldK1 = shiftK1Noreorder();
    SceModule *caller;
    SceModule *mod;
    s32 ret;

    if (argp != NULL && k1IsUserMode() && (s32)((u32)argp | argSize | ((u32)argp + argSize)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (pStatus != NULL && k1IsUserMode() && (s32)((u32)pStatus | ((u32)pStatus + sizeof(*pStatus))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(option))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    caller = sceKernelFindModuleByAddress(ra);
    if (caller == NULL) {
        Kprintf("StopModule(): panic !!! call from unknown Module !!!\n");
        setK1(oldK1);
        return 0x80020136;
    }
    memset(&modParams, 0, sizeof(modParams));
    mod = sceKernelModuleFromUID(modId);
    modParams.pMod = mod;
    if (mod != NULL && (mod->attribute & 1)) {
        Kprintf(D_00005DE0, "sceKernelStopModule");
        setK1(oldK1);
        return 0x80020136;
    }
    modParams.modeStart = CMD_STOP_MODULE;
    modParams.modeFinish = CMD_STOP_MODULE;
    modParams.modId = modId;
    modParams.callerModId = caller->modId;
    modParams.argSize = argSize;
    modParams.argp = argp;
    modParams.pStatus = pStatus;
    if (option != NULL) {
        modParams.threadMpIdStack = option->mpIdStack;
        modParams.stackSize = option->stackSize;
        modParams.threadPriority = option->priority;
        modParams.threadAttr = option->attribute;
    } else {
        modParams.threadMpIdStack = 0;
        modParams.stackSize = 0;
        modParams.threadPriority = 0;
        modParams.threadAttr = 0;
    }
    ret = start_exe_thread(&modParams);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 100
s32 StopModuleApiBody(SceUID modId, SceUID callerModId, SceSize argSize, void *argp, s32 *pStatus, SceKernelSMOption *option) {
    SceModuleMgrParam modParams;
    s32 status;
    SceModule *mod;

    memset(&modParams, 0, sizeof(modParams));
    mod = sceKernelModuleFromUID(modId);
    modParams.pMod = mod;
    if (mod != NULL && (mod->attribute & 1)) {
        Kprintf(D_00005DE0, "StopModuleApiBody");
        return 0x80020136;
    }
    modParams.modeStart = CMD_STOP_MODULE;
    modParams.modeFinish = CMD_STOP_MODULE;
    modParams.modId = modId;
    modParams.callerModId = callerModId;
    modParams.argSize = argSize;
    modParams.argp = argp;
    if (pStatus != NULL) {
        modParams.pStatus = pStatus;
    } else {
        modParams.pStatus = &status;
    }
    if (option != NULL) {
        modParams.threadMpIdStack = option->mpIdStack;
        modParams.stackSize = option->stackSize;
        modParams.threadPriority = option->priority;
        modParams.threadAttr = option->attribute;
    } else {
        modParams.threadMpIdStack = 0;
        modParams.stackSize = 0;
        modParams.threadPriority = 0;
        modParams.threadAttr = 0;
    }
    return start_exe_thread(&modParams);
}

s32 sceKernelStopModule(SceUID modId, SceSize argSize, void *argp, s32 *pStatus, SceKernelSMOption *option) {
    SceModuleMgrParam modParams;
    u32 ra = (u32)getRa();
    s32 oldK1 = shiftK1Noreorder();
    SceModule *caller;
    SceModule *mod;
    s32 ret;

    if (argp != NULL && k1IsUserMode() && (s32)((u32)argp | argSize | ((u32)argp + argSize)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (pStatus != NULL && k1IsUserMode() && (s32)((u32)pStatus | ((u32)pStatus + sizeof(*pStatus))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(option))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    caller = sceKernelFindModuleByAddress(ra);
    if (caller == NULL) {
        Kprintf("StopModule(): panic !!! call from unknown Module !!!\n");
        setK1(oldK1);
        return 0x80020136;
    }
    memset(&modParams, 0, sizeof(modParams));
    mod = sceKernelModuleFromUID(modId);
    modParams.pMod = mod;
    if (mod != NULL && (mod->attribute & 1)) {
        Kprintf(D_00005DE0, "sceKernelStopModule");
        setK1(oldK1);
        return 0x80020136;
    }
    modParams.modeStart = CMD_STOP_MODULE;
    modParams.modeFinish = CMD_STOP_MODULE;
    modParams.modId = modId;
    modParams.callerModId = caller->modId;
    modParams.argSize = argSize;
    modParams.argp = argp;
    modParams.pStatus = pStatus;
    if (option != NULL) {
        modParams.threadMpIdStack = option->mpIdStack;
        modParams.stackSize = option->stackSize;
        modParams.threadPriority = option->priority;
        modParams.threadAttr = option->attribute;
    } else {
        modParams.threadMpIdStack = 0;
        modParams.stackSize = 0;
        modParams.threadPriority = 0;
        modParams.threadAttr = 0;
    }
    ret = start_exe_thread(&modParams);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 150
s32 sceKernelUnloadModule(SceUID modId) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    memset(&modParams, 0, sizeof(modParams));
    modParams.modeStart = CMD_UNLOAD_MODULE;
    modParams.modeFinish = CMD_UNLOAD_MODULE;
    modParams.modId = modId;
    modParams.argSize = 0;
    modParams.argp = NULL;
    modParams.pStatus = NULL;
    ret = start_exe_thread(&modParams);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 102
s32 func_00003C5C(u32 ra, SceSize argSize, void *argp, s32 *pStatus, SceKernelSMOption *option) {
    SceModuleMgrParam modParams;
    s32 status;
    SceModule *mod;
    s32 ret;

    mod = sceKernelFindModuleByAddress(ra);
    if (mod == NULL) {
        Kprintf("modulemgr.c:%s:call from unknown Module !!!\n", "SelfStopUnloadModule");
        return 0x80020136;
    }
    memset(&modParams, 0, sizeof(modParams));
    modParams.modeStart = CMD_STOP_MODULE;
    modParams.modeFinish = CMD_UNLOAD_MODULE;
    modParams.modId = mod->modId;
    modParams.callerModId = mod->modId;
    modParams.argSize = argSize;
    modParams.argp = argp;
    if (pStatus != NULL) {
        modParams.pStatus = pStatus;
    } else {
        modParams.pStatus = &status;
    }
    ret = start_exe_thread(&modParams);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:Cannot stop/unload module 0x%08x\n", "SelfStopUnloadModule", ret);
        return ret;
    }
    sceKernelExitDeleteThread(ret);
    return ret;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/modulemgr", func_00003C5C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00003D58(s32 unk, SceSize argSize, void *argp) {
    u32 ra = (u32)getRa();
    s32 oldK1 = shiftK1Noreorder();
    s32 ret;

    if (argp != NULL && k1IsUserMode() && (s32)((u32)argp | argSize | ((u32)argp + argSize)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode()) {
        ra = ThreadManForKernel_DD55A192();
    }
    ret = func_00003C5C(ra, argSize, argp, NULL, NULL);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:SelfSTopUnloadModule failed: 0x%08x\n", "sceKernelSelfStopUnloadModule", ret);
    }
    setK1(oldK1);
    return ret;
}

s32 func_00003E58(SceSize argSize, void *argp, s32 *pStatus, SceKernelSMOption *option) {
    SceModuleMgrParam modParams;
    u32 ra = (u32)getRa();
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (argp != NULL && k1IsUserMode() && (s32)((u32)argp | argSize | ((u32)argp + argSize)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (pStatus != NULL && k1IsUserMode() && (s32)((u32)pStatus | ((u32)pStatus + sizeof(*pStatus))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(option))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode()) {
        ra = ThreadManForKernel_DD55A192();
    }
    ret = func_00003C5C(ra, argSize, argp, pStatus, option);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:SelfStopUnloadModule failed: 0x%08x\n", "sceKernelStopUnloadSelfModule", ret);
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 sceKernelUnloadModule(SceUID modId) {
    SceModuleMgrParam modParams;
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    modParams.modeStart = CMD_UNLOAD_MODULE;
    modParams.modeFinish = CMD_UNLOAD_MODULE;
    modParams.modId = modId;
    modParams.argSize = 0;
    modParams.argp = NULL;
    modParams.pStatus = NULL;
    ret = func_00003210(&modParams);
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelUnloadModule);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/modulemgr", ModuleMgrForKernel_2BE4807D);
#endif

#if FW_VERSION == 100
s32 SelfStopUnloadModule(u32 ra, SceSize argSize, void *argp, s32 *pStatus, SceKernelSMOption *option) {
    SceModuleMgrParam modParams;
    s32 status;
    SceModule *mod;
    s32 ret;

    mod = sceKernelFindModuleByAddress(ra);
    if (mod == NULL) {
        Kprintf("modulemgr.c:%s:call from unknown Module !!!\n", "SelfStopUnloadModule");
        return 0x80020136;
    }
    memset(&modParams, 0, sizeof(modParams));
    modParams.modeStart = CMD_STOP_MODULE;
    modParams.modeFinish = CMD_UNLOAD_MODULE;
    modParams.modId = mod->modId;
    modParams.callerModId = mod->modId;
    modParams.argSize = argSize;
    modParams.argp = argp;
    if (pStatus != NULL) {
        modParams.pStatus = pStatus;
    } else {
        modParams.pStatus = &status;
    }
    ret = start_exe_thread(&modParams);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:Cannot stop/unload module 0x%08x\n", "SelfStopUnloadModule", ret);
        return ret;
    }
    sceKernelExitDeleteThread(ret);
    return ret;
}

s32 sceKernelSelfStopUnloadModule(s32 unk, SceSize argSize, void *argp) {
    u32 ra = (u32)getRa();
    s32 oldK1 = shiftK1Noreorder();
    s32 ret;

    if (argp != NULL && k1IsUserMode() && (s32)((u32)argp | argSize | ((u32)argp + argSize)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode()) {
        ra = ThreadManForKernel_DD55A192();
    }
    ret = SelfStopUnloadModule(ra, argSize, argp, NULL, NULL);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:SelfSTopUnloadModule failed: 0x%08x\n", "sceKernelSelfStopUnloadModule", ret);
    }
    setK1(oldK1);
    return ret;
}

s32 sceKernelStopUnloadSelfModule(SceSize argSize, void *argp, s32 *pStatus, SceKernelSMOption *option) {
    SceModuleMgrParam modParams;
    u32 ra = (u32)getRa();
    s32 oldK1;
    s32 ret;

    memset(&modParams, 0, sizeof(modParams));
    oldK1 = shiftK1Noreorder();
    if (argp != NULL && k1IsUserMode() && (s32)((u32)argp | argSize | ((u32)argp + argSize)) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (pStatus != NULL && k1IsUserMode() && (s32)((u32)pStatus | ((u32)pStatus + sizeof(*pStatus))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (option != NULL && k1IsUserMode() && (s32)((u32)option | ((u32)option + sizeof(option))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    if (k1IsUserMode()) {
        ra = ThreadManForKernel_DD55A192();
    }
    ret = SelfStopUnloadModule(ra, argSize, argp, pStatus, option);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:SelfStopUnloadModule failed: 0x%08x\n", "sceKernelStopUnloadSelfModule", ret);
    }
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelStopUnloadSelfModule);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 271
SceUID sceKernelSearchModuleByName(const char *name) {
    SceModule *mod;
    s32 oldK1 = shiftK1Noreorder();

    if (k1IsUserMode() && (s32)name < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    mod = sceKernelFindModuleByName(name);
    if (mod == NULL) {
        setK1(oldK1);
        return 0x8002012E;
    }
    setK1(oldK1);
    return mod->modId;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelSearchModuleByName);
#endif

#if FW_VERSION < 150
SceUID sceKernelSearchModuleByName(const char *name) {
    SceUID ret;
    SceModule *mod;

    mod = sceKernelFindModuleByName(name);
    ret = 0x8002012E;
    if (mod != NULL) {
        ret = mod->modId;
    }
    return ret;
}
#endif

#if FW_VERSION < 282
SceUID sceKernelSearchModuleByAddress(u32 addr) {
    SceUID ret;
    SceModule *mod;

    mod = sceKernelFindModuleByAddress(addr);
    ret = 0x8002012E;
    if (mod != NULL) {
        ret = mod->modId;
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/modulemgr", func_00004020);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", sceKernelGetModuleIdByAddress);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
s32 sceKernelModuleMgrMode(void) {
    return 0;
}
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/modulemgr", func_00003A20);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/modulemgr", func_000036B8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/modulemgr", D_00006254);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00006284);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/modulemgr", D_00006500);
#endif

#if FW_VERSION == 250
INCLUDE_RODATA("nonmatchings/modulemgr", D_0000643C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", func_00004114);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/modulemgr", D_000062C0);

INCLUDE_ASM("nonmatchings/modulemgr", func_00004064);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/modulemgr", D_000062E8);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/modulemgr", D_0000631C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/modulemgr", D_0000632C);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/modulemgr", func_000031D8);

INCLUDE_ASM("nonmatchings/modulemgr", func_00003774);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/modulemgr", func_000021F0);
#endif

#if FW_VERSION == 100
s32 sceKernelQueryModuleInfo(SceUID modId, SceKernelModuleInfo *info) {
    u32 oldK1;
    SceModule *mod;
    s32 i;

    if (info == NULL) {
        Kprintf("modulemgr.c:%s:pInfo is NULL\n", "sceKernelQueryModuleInfo");
        return 0x800200D3;
    }
    oldK1 = shiftK1();
    if (k1IsUserMode() && (s32)((u32)info | ((u32)info + sizeof(*info))) < 0) {
        setK1(oldK1);
        return 0x800200D3;
    }
    if (sceKernelIsIntrContext()) {
        setK1(oldK1);
        return 0x80020064;
    }
    mod = sceKernelFindModuleByUID(modId);
    if (mod == NULL) {
        Kprintf("modulemgr.c:%s:Unknown module [uid 0x%08x]\n", "sceKernelQueryModuleInfo");
        setK1(oldK1);
        return 0x8002012E;
    }
    if ((mod->status & 0x100) == 0) {
        setK1(oldK1);
        return 0x8002014A;
    }
    if ((mod->attribute & 0x800) != 0) {
        setK1(oldK1);
        return 0x8002014A;
    }
    if ((mod->status & 0xF) != 3) {
        Kprintf("modulemgr.c:%s:status mismatch\n", "sceKernelQueryModuleInfo");
        setK1(oldK1);
        return 0x8002014A;
    }
    info->nsegment = mod->nSegment;
    for (i = 0; i < 4; i++) {
        info->segmentaddr[i] = mod->segmentAddr[i];
        info->segmentsize[i] = mod->segmentSize[i];
    }
    info->entry_addr = mod->entryAddr;
    info->gp_value = mod->gpValue;
    info->text_addr = mod->textAddr;
    info->text_size = mod->textSize;
    info->data_size = mod->dataSize;
    info->bss_size = mod->bssSize;
    setK1(oldK1);
    return 0;
}
#endif

#if FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/modulemgr", D_0000602C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/modulemgr", func_000041B0);
#endif

#if FW_VERSION >= 260 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/modulemgr", D_000065D8);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 260
INCLUDE_RODATA("nonmatchings/modulemgr", D_00006060);
#endif

#if FW_VERSION == 201
INCLUDE_RODATA("nonmatchings/modulemgr", D_000063AC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", func_00004644);

INCLUDE_ASM("nonmatchings/modulemgr", func_000046F4);

INCLUDE_ASM("nonmatchings/modulemgr", func_00004868);

INCLUDE_ASM("nonmatchings/modulemgr", func_00004BA4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/modulemgr", func_00005384);

INCLUDE_ASM("nonmatchings/modulemgr", func_000053DC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/modulemgr", D_000060A8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/modulemgr", func_00003A9C);

INCLUDE_ASM("nonmatchings/modulemgr", func_00003C18);

INCLUDE_ASM("nonmatchings/modulemgr", func_00003210);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/modulemgr", func_00004020);

INCLUDE_ASM("nonmatchings/modulemgr", func_00004074);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", func_00004D7C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/modulemgr", func_00005558);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/modulemgr", func_000040C0);

INCLUDE_ASM("nonmatchings/modulemgr", func_000041C0);

INCLUDE_ASM("nonmatchings/modulemgr", func_0000443C);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/modulemgr", D_000060C8);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00006100);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000043F8(void *arg) {
    s32 count;
    SceUID blk;
    SceUID *list;
    SceModule *mod;
    s32 ret;
    s32 i;

    count = sceKernelModuleCount();
    if (count < 0) {
        Kprintf(D_00006100, "sceKernelRebootBeforeForKernel", count);
        return count;
    }
    blk = sceKernelAllocPartitionMemory(1, D_0000602C, 1, count * sizeof(SceUID), 0);
    if (blk < 0) {
        Kprintf(D_00006E3C, "sceKernelRebootBeforeForKernel", blk);
        return blk;
    }
    list = sceKernelGetBlockHeadAddr(blk);
    ret = sceKernelGetModuleList(count, list);
    if (ret < 0) {
        Kprintf(D_000060C8, "sceKernelRebootBeforeForKernel", ret);
        return ret;
    }
    for (i = count; i > 0; i--) {
        mod = func_000002F8(list[i - 1]);
        if (mod != NULL && (s32)mod->moduleRebootBefore != -1 && !(mod->status & 0x100)) {
            mod->moduleRebootBefore(arg);
        }
    }
    ret = sceKernelFreePartitionMemory(blk);
    if (ret < 0) {
        Kprintf(D_00006060, "sceKernelRebootBeforeForKernel", list, ret);
        return ret;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/modulemgr", D_00005770);

INCLUDE_RODATA("nonmatchings/modulemgr", D_000057A0);

INCLUDE_RODATA("nonmatchings/modulemgr", D_000057D0);

INCLUDE_RODATA("nonmatchings/modulemgr", D_000057F4);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/modulemgr", D_000057E4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/modulemgr", D_00005824);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/modulemgr", D_0000583C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_RODATA("nonmatchings/modulemgr", D_00005880);

INCLUDE_RODATA("nonmatchings/modulemgr", D_000058A4);

INCLUDE_RODATA("nonmatchings/modulemgr", D_000058C4);

INCLUDE_RODATA("nonmatchings/modulemgr", D_000058E8);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00005910);

INCLUDE_RODATA("nonmatchings/modulemgr", D_0000593C);

INCLUDE_RODATA("nonmatchings/modulemgr", D_0000594C);

INCLUDE_RODATA("nonmatchings/modulemgr", D_0000598C);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/modulemgr", D_0000598C_v151);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/modulemgr", D_000059CC);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/modulemgr", func_0000296C);

INCLUDE_ASM("nonmatchings/modulemgr", func_00002D4C);

INCLUDE_ASM("nonmatchings/modulemgr", func_00002EFC);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00005C3C);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00005C70);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00005CA0);
#endif

#if FW_VERSION == 151
INCLUDE_RODATA("nonmatchings/modulemgr", D_00005C90);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/modulemgr", D_00005CD0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/modulemgr", func_00003210);

INCLUDE_ASM("nonmatchings/modulemgr", func_0000340C);

extern char D_000050D0[];

s32 func_000036B0(u32 ra, SceSize argSize, void *argp, s32 *pStatus, SceKernelSMOption *option) {
    SceModuleMgrParam modParams;
    s32 status;
    SceModule *mod;
    s32 ret;

    mod = sceKernelFindModuleByAddress(ra);
    if (mod == NULL) {
        Kprintf("modulemgr.c:%s:call from unknown Module !!!\n", "SelfStopUnloadModule");
        Kprintf(D_000050D0, "SelfStopUnloadModule");
        return 0x80020136;
    }
    memset(&modParams, 0, sizeof(modParams));
    modParams.modeStart = CMD_STOP_MODULE;
    modParams.modeFinish = CMD_UNLOAD_MODULE;
    modParams.modId = mod->modId;
    modParams.callerModId = mod->modId;
    modParams.argSize = argSize;
    modParams.argp = argp;
    if (pStatus != NULL) {
        modParams.pStatus = pStatus;
    } else {
        modParams.pStatus = &status;
    }
    ret = func_00003210(&modParams);
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:Cannot stop/unload module 0x%08x\n", "SelfStopUnloadModule", ret);
        return ret;
    }
    sceKernelExitDeleteThread(ret);
    return ret;
}

INCLUDE_ASM("nonmatchings/modulemgr", func_000037C8);

INCLUDE_ASM("nonmatchings/modulemgr", func_00003B34);

s32 func_00003DBC(SceModule *mod) {
    SceResidentLibraryEntryTable *ent;
    SceSize size;
    s32 ret;

    ret = 0;
    if (mod->entSize != 0) {
        ent = mod->entTop;
        size = mod->entSize;
        do {
            if (ent->attribute >= 0) {
                ret = sceKernelCanReleaseLibrary(ent);
                if (ret != 0) {
                    Kprintf("modulemgr.c:%s:sceKernelCanReleaseLibrary failed 0x%x\n", "EpilogueModule", ret);
                    goto end;
                }
            }
            size -= sizeof(*ent);
            ent++;
        } while (size != 0);
    }
    if ((s32)mod->stubTop != -1) {
        sceKernelUnLinkLibraryEntries(mod->stubTop, mod->stubSize);
    }
    func_000041DC(mod);
end:
    if (ret < 0) {
        Kprintf("modulemgr.c:%s:finish with error: 0x%08x\n", "EpilogueModule", ret);
    }
    return ret;
}
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/modulemgr", func_00003DBC);

INCLUDE_ASM("nonmatchings/modulemgr", func_00004708);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/modulemgr", func_00003E9C);

s32 func_00004058(SceModule *mod) {
    u32 *cur;
    u32 *end;
    u32 *cur2;
    SceResidentLibraryEntryTable *ent;
    SceResidentLibraryEntryTable *ent2;
    s32 ret;

    if (mod->entSize != 0) {
        cur = mod->entTop;
        end = cur + mod->entSize / 4;
        while (cur < end) {
            ent = (SceResidentLibraryEntryTable *)cur;
            if (ent->attribute & 1) {
                if (mod->status & 0x100) {
                    ret = sceKernelRegisterLibraryForUser(ent);
                } else {
                    ret = sceKernelRegisterLibrary(ent);
                }
                if (ret != 0) {
                    Kprintf("modulemgr.c:%s:sceKernelRegisterLibrary failed 0x%x\n", "ModuleRegisterLibraries", ret);
                    cur2 = mod->entTop;
                    while (cur2 < cur) {
                        ent2 = (SceResidentLibraryEntryTable *)cur2;
                        if (ent2->attribute & 1) {
                            sceKernelReleaseLibrary(ent2);
                        }
                        cur2 += ent2->len;
                    }
                    Kprintf("modulemgr.c:%s:failed with error 0x%08x\n", "ModuleRegisterLibraries", ret);
                    return ret;
                }
            } else if (ent->attribute < 0) {
                func_0000428C(mod, ent);
            } else {
                Kprintf("modulemgr.c:%s:don't auto export library [%s]: 0x%x, size 0x%x\n", "ModuleRegisterLibraries", ent->libName, (u16)ent->attribute, ent->len);
            }
            cur += ent->len;
        }
    }
    return 0;
}
#endif

#if FW_VERSION == 152
s32 func_00004058(SceModule *mod) {
    u32 *cur;
    u32 *end;
    u32 *cur2;
    SceResidentLibraryEntryTable *ent;
    SceResidentLibraryEntryTable *ent2;
    s32 ret;

    if (mod->entSize != 0) {
        cur = mod->entTop;
        end = cur + mod->entSize / 4;
        while (cur < end) {
            ent = (SceResidentLibraryEntryTable *)cur;
            if (ent->attribute & 1) {
                if (mod->status & 0x100) {
                    ret = sceKernelRegisterLibraryForUser(ent);
                } else {
                    ret = sceKernelRegisterLibrary(ent);
                }
                if (ret != 0) {
                    Kprintf("modulemgr.c:%s:sceKernelRegisterLibrary failed 0x%x\n", "ModuleRegisterLibraries", ret);
                    cur2 = mod->entTop;
                    while (cur2 < cur) {
                        ent2 = (SceResidentLibraryEntryTable *)cur2;
                        if (ent2->attribute & 1) {
                            sceKernelReleaseLibrary(ent2);
                        }
                        cur2 += ent2->len;
                    }
                    return ret;
                }
            } else if (ent->attribute < 0) {
                func_00004A7C(mod, ent);
            } else {
                Kprintf("modulemgr.c:%s:don't auto export library [%s]: 0x%x, size 0x%x\n", "ModuleRegisterLibraries", ent->libName, (u16)ent->attribute, ent->len);
            }
            cur += ent->len;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_000041DC(SceModule *mod) {
    u32 *cur;
    u32 *end;
    SceResidentLibraryEntryTable *ent;
    s32 ret;

    if (mod->entSize != 0) {
        cur = mod->entTop;
        end = cur + mod->entSize / 4;
        while (cur < end) {
            ent = (SceResidentLibraryEntryTable *)cur;
            if (ent->attribute >= 0) {
                ret = sceKernelReleaseLibrary(ent);
                if (ret != 0) {
                    Kprintf("modulemgr.c:%s:sceKernelReleaseLibrary failed 0x%x\n", "ModuleReleaseLibraries", ret);
                }
            }
            cur += ent->len;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", func_00004A7C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", func_0000512C);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/modulemgr", func_00005BA8);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/modulemgr", func_0000539C);

INCLUDE_ASM("nonmatchings/modulemgr", func_00005480);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", func_000055D0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/modulemgr", func_0000556C);

INCLUDE_ASM("nonmatchings/modulemgr", func_00005834);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 152
s32 func_0000428C(SceModule *mod, SceResidentLibraryEntryTable *ent) {
    u32 i;
    u32 j;
    u32 *param;
    u32 nid;

    for (i = 0; i < ent->stubCount; i++) {
        nid = ((u32 *)ent->entryTable)[i];
        switch (nid) {
        case 0xD632ACDB:
            mod->moduleStart = (void *)((u32 *)ent->entryTable)[ent->stubCount + ent->vStubCount + i];
            break;
        case 0xCEE8593C:
            mod->moduleStop = (void *)((u32 *)ent->entryTable)[ent->stubCount + ent->vStubCount + i];
            break;
        case 0xD3744BE0:
            mod->moduleBootstart = (void *)((u32 *)ent->entryTable)[ent->stubCount + ent->vStubCount + i];
            break;
        case 0x2F064FA6:
            mod->moduleRebootBefore = (void *)((u32 *)ent->entryTable)[ent->stubCount + ent->vStubCount + i];
            break;
        case 0xADF12745:
            mod->moduleRebootPhase = ((u32 *)ent->entryTable)[ent->stubCount + ent->vStubCount + i];
            break;
        case 0x900DADE1:
        case 0x592743D8:
            break;
        default:
            Kprintf("modulemgr.c:%s:Unknown NID 0x%08x\n", "ProcessModuleExportEnt", nid);
            break;
        }
    }
    for (j = 0; j < ent->vStubCount; j++) {
        nid = ((u32 *)ent->entryTable)[ent->stubCount + j];
        switch (nid) {
        case 0x0F7C276C:
            param = (u32 *)((u32 *)ent->entryTable)[ent->stubCount + ent->vStubCount + ent->stubCount + j];
            mod->moduleStartThreadPriority = param[1];
            mod->moduleStartThreadStacksize = param[2];
            mod->moduleStartThreadAttr = param[3];
            break;
        case 0xCF0CC697:
            param = (u32 *)((u32 *)ent->entryTable)[ent->stubCount + ent->vStubCount + ent->stubCount + j];
            mod->moduleStopThreadPriority = param[1];
            mod->moduleStopThreadStacksize = param[2];
            mod->moduleStopThreadAttr = param[3];
            break;
        case 0xF4F4299D:
            param = (u32 *)((u32 *)ent->entryTable)[ent->stubCount + ent->vStubCount + ent->stubCount + j];
            mod->moduleRebootBeforeThreadPriority = param[1];
            mod->moduleRebootBeforeThreadStacksize = param[2];
            mod->moduleRebootBeforeThreadAttr = param[3];
            break;
        case 0xF01D73A7:
            break;
        default:
            Kprintf("modulemgr.c:%s:Unknown NID 0x%08x\n", "ProcessModuleExportEnt", nid);
            break;
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/modulemgr", func_00005078);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/modulemgr", func_000051F0);

INCLUDE_ASM("nonmatchings/modulemgr", func_0000552C);
#endif

#if FW_VERSION >= 300
void func_000004C0(struct Unk_func_000004C0_0 *arg0, struct Unk_func_000004C0_1 *arg1) {
    if (arg1 != NULL) {
        arg0->unk14 = arg1->unk4;
        arg0->unk18 = arg1->unk8;
        arg0->unk2 = arg1->unk10;
        arg0->unk3 = arg1->unk11;
    } else {
        arg0->unk3 = 1;
        arg0->unk14 = 0;
        arg0->unk18 = 0;
        arg0->unk2 = 0;
    }
    arg0->unk4C = 0;
    arg0->unk50 = 0;
    arg0->unk60 = 0;
    arg0->unk3C = 0;
    func_0000552C((s32) arg0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/modulemgr", func_00005664);

INCLUDE_ASM("nonmatchings/modulemgr", func_000056E0);

INCLUDE_ASM("nonmatchings/modulemgr", func_0000580C);

INCLUDE_ASM("nonmatchings/modulemgr", func_000058E4);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/modulemgr", func_00006EE4);
#endif

#if FW_VERSION >= 310 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/modulemgr", func_000064E8);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 310
INCLUDE_ASM("nonmatchings/modulemgr", func_00005B68);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/modulemgr", func_00005DD8);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/modulemgr", func_00007208);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/modulemgr", func_00005EC0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/modulemgr", func_00006038);
#endif

#if FW_VERSION >= 350
INCLUDE_ASM("nonmatchings/modulemgr", func_00007644);
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
INCLUDE_ASM("nonmatchings/modulemgr", func_00006304);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/modulemgr", func_00006DA8);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007C70);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007CD0);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007D20);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007D50);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007D80);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007DF0);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007E20);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007E90);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/modulemgr", D_00007E78);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/modulemgr", D_00007EC0);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007EF0);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007F50);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007FB0);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007FD0);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00007FEC);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00008008);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00008020);

INCLUDE_RODATA("nonmatchings/modulemgr", D_0000803C);

INCLUDE_RODATA("nonmatchings/modulemgr", D_00008060);

INCLUDE_RODATA("nonmatchings/modulemgr", D_0000807C);
#endif

#if FW_VERSION >= 310
INCLUDE_RODATA("nonmatchings/modulemgr", D_0000805C);
#endif

#if FW_VERSION >= 300
INCLUDE_RODATA("nonmatchings/modulemgr", D_00008094);

INCLUDE_RODATA("nonmatchings/modulemgr", D_000080AC);

INCLUDE_RODATA("nonmatchings/modulemgr", D_000080C4);

INCLUDE_RODATA("nonmatchings/modulemgr", D_000080E4);
#endif
