/*
 * Source: psp-fws/src/modulemgr/modulemgr_reboot.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[100]: -O2 -fno-builtin -fno-rerun-loop-opt */
/* cflags[102,103]: -O2 -fno-builtin */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "modulemgr_decls.h"
#include "k1.h"

#if FW_VERSION == 100
s32 sceKernelRebootBeforeForUser(void *arg) {
    u8 argCopy[16];
    SceKernelThreadOptParam opt;
    s32 count;
    SceUID blk;
    SceUID *list;
    SceModule *mod;
    s32 ret;
    s32 i;
    u32 gp;

    __asm__ volatile("move %0, $28" : "=r"(gp));
    memcpy(argCopy, arg, 16);
    count = sceKernelModuleCount();
    if (count < 0) {
        Kprintf(D_00006100, D_000060A8, count);
        return count;
    }
    blk = sceKernelAllocPartitionMemory(1, D_0000602C, 1, count * sizeof(SceUID), 0);
    if (blk < 0) {
        Kprintf(D_00006E3C, D_000060A8, blk);
        return blk;
    }
    list = sceKernelGetBlockHeadAddr(blk);
    ret = sceKernelGetModuleList(count, list);
    if (ret < 0) {
        Kprintf(D_000060C8, D_000060A8, ret);
        return ret;
    }
    for (i = count; i > 0; i--) {
        mod = func_000002F8(list[i - 1]);
        if (mod != NULL && (s32)mod->moduleRebootBefore != -1 && (mod->status & 0x100)) {
            s32 prio;
            SceSize stack;
            u32 attr;

            prio = (mod->moduleRebootBeforeThreadPriority == -1) ? 0x20 : mod->moduleRebootBeforeThreadPriority;
            stack = (mod->moduleRebootBeforeThreadStacksize == (SceSize)-1) ? 0x1000 : mod->moduleRebootBeforeThreadStacksize;
            attr = (mod->moduleRebootBeforeThreadAttr == (u32)-1) ? 0x80000000 : (mod->moduleRebootBeforeThreadAttr | 0x80000000);
            opt.size = sizeof(SceKernelThreadOptParam);
            opt.stackMpid = mod->mpIdData;
            __asm__ volatile("move $28, %0" : : "r"(mod->gpValue));
            mod->userModThid = sceKernelCreateThread("SceKernelModmgrUserRebootBefore", mod->moduleRebootBefore, prio, stack, attr, &opt);
            __asm__ volatile("move $28, %0" : : "r"(gp));
            if (sceKernelStartThread(mod->userModThid, 16, argCopy) == 0) {
                sceKernelWaitThreadEnd(mod->userModThid, NULL);
            }
            sceKernelDeleteThread(mod->userModThid);
            mod->userModThid = -1;
        }
    }
    ret = sceKernelFreePartitionMemory(blk);
    if (ret < 0) {
        Kprintf(D_00006060, D_000060A8, list, ret);
        return ret;
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/modulemgr_reboot", D_00006060);

INCLUDE_RODATA("nonmatchings/modulemgr_reboot", D_000060A8);

INCLUDE_RODATA("nonmatchings/modulemgr_reboot", D_000060C8);

INCLUDE_RODATA("nonmatchings/modulemgr_reboot", D_00006100);

s32 sceKernelRebootBeforeForKernel(void *arg) {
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
