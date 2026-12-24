/*
 * Source: psp-fws/src/dmacman/dmacman_b.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -fno-gcse */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "dmacman_decls.h"

#if FW_VERSION < 150
s32 sceKernelDmaOpSetCallback(SceDmaOp *op, SceDmaOpCallback callback, void *cookie)
{
    if (op == NULL)
        return 0x800202CF;
    if (op->flag & SCE_DMAOP_FREE)
        return 0x800202C3;
    if (!(op->flag & SCE_DMAOP_ASSIGNED))
        return 0x800202C1;
    if (op->flag & SCE_DMAOP_RUNNING)
        return 0x800202C0;
    if (op->flag & (SCE_DMAOP_ERROR | SCE_DMAOP_QUIT | SCE_DMAOP_DONE))
        return 0x800202C4;
    op->callback = callback;
    op->cookie = cookie;
    return 0;
}

s32 sceKernelDmaOpSetupMemcpy(SceDmaOp *op, u32 dst, u32 src, u32 size)
{
    if (op == NULL)
        return 0x800202CF;
    if (op->flag & SCE_DMAOP_FREE)
        return 0x800202C3;
    if (!(op->flag & SCE_DMAOP_ASSIGNED))
        return 0x800202C1;
    if (op->flag & SCE_DMAOP_RUNNING)
        return 0x800202C0;
    if (op->flag & (SCE_DMAOP_ERROR | SCE_DMAOP_QUIT | SCE_DMAOP_DONE))
        return 0x800202C4;
    if (size >= 0x1000)
        return 0x800202CE;
    op->srcAddr = src;
    op->dstAddr = dst;
    op->lli = 0;
    op->control = size | 0x8C4BF000;
    op->config |= 0xC001;
    return 0;
}

s32 sceKernelDmaOpSetupNormal(SceDmaOp *op, u32 config, u32 dst, u32 src, u32 control)
{
    if (op == NULL)
        return 0x800202CF;
    if (op->flag & SCE_DMAOP_FREE)
        return 0x800202C3;
    if (!(op->flag & SCE_DMAOP_ASSIGNED))
        return 0x800202C1;
    if (op->flag & SCE_DMAOP_RUNNING)
        return 0x800202C0;
    if (op->flag & (SCE_DMAOP_ERROR | SCE_DMAOP_QUIT | SCE_DMAOP_DONE))
        return 0x800202C4;
    op->srcAddr = src;
    op->dstAddr = dst;
    op->lli = 0;
    op->control = control | 0x80000000;
    op->config |= config | 0xC001;
    return 0;
}

s32 sceKernelDmaOpSetupLink(SceDmaOp *op, u32 config, SceDmaLLI *lli)
{
    SceDmaLLI *l;

    if (op == NULL)
        return 0x800202CF;
    if (op->flag & SCE_DMAOP_FREE)
        return 0x800202C3;
    if (!(op->flag & SCE_DMAOP_ASSIGNED))
        return 0x800202C1;
    if (op->flag & SCE_DMAOP_RUNNING)
        return 0x800202C0;
    if (op->flag & (SCE_DMAOP_ERROR | SCE_DMAOP_QUIT | SCE_DMAOP_DONE))
        return 0x800202C4;
    lli = (SceDmaLLI *)((u32)lli & ~3);
    l = (SceDmaLLI *)__builtin_allegrex_ins(0xA0000000, (u32)lli, 0, 29);
    op->headLLI = lli;
    op->srcAddr = l->srcAddr;
    op->dstAddr = l->dstAddr;
    op->lli = l->next;
    op->control = l->control;
    op->config |= config | 0xC001;
    while (l->next != 0)
        l = (SceDmaLLI *)__builtin_allegrex_ins(0xA0000000, l->next, 0, 29);
    op->endLLI = l;
    l->control |= 0x80000000;
    op->unk3C = 0;
    return 0;
}
#endif

#if FW_VERSION == 100
s32 sceKernelDmaOpSync(SceDmaOp *op, s32 mode, u32 timeout) {
    s32 ret;
    s32 err;
    u32 to;

    if (op == NULL) {
        ret = 0x800202CF;
        goto out;
    }
    if (op->flag & SCE_DMAOP_FREE) {
        ret = 0x800202C3;
        goto out;
    }
    if (!(op->flag & SCE_DMAOP_ASSIGNED)) {
        ret = 0x800202C1;
        goto out;
    }
    if (op->flag & SCE_DMAOP_QUIT) {
        ret = 0x800202C6;
        goto out;
    }
    switch (mode) {
    case 0:
        if (op->flag & SCE_DMAOP_DONE)
            ret = 0;
        else if (op->flag & SCE_DMAOP_ERROR)
            ret = 0x800202C7;
        else if (op->flag & SCE_DMAOP_QUEUED)
            ret = 0x800202BE;
        else if (op->flag & SCE_DMAOP_RUNNING)
            ret = 0x800202C0;
        else
            ret = (op->ch < 0) ? 0x800202CC : 0x800202BF;
        break;
    case 1:
        err = sceKernelWaitEventFlag(op->evid, 6, 0x11, NULL, NULL);
        ret = (err == 0) ? 0 : 0x80020001;
        break;
    case 2:
        to = timeout;
        err = sceKernelWaitEventFlag(op->evid, 6, 0x10, NULL, &to);
        if (err == 0) {
            ret = 0;
            break;
        }
        if (err == (s32)0x800201A8) {
            _sceKernelDmaOpStop(op);
            ret = 0x800202C2;
            break;
        }
    default:
        ret = 0x80020001;
        break;
    }
out:
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dmacman_b", sceKernelDmaOpSync);
#endif

#if FW_VERSION == 100
#define DMAC_REGS(n) ((SceDmacRegs *)((n) == 0 ? DMAC0_BASE : DMAC1_BASE))

void _sceKernelDmaOpStop(SceDmaOp *op)
{
    s32 ch = op->ch % 8;
    s32 dmac = op->ch / 8;
    SceDmacChRegs *chRegs = (SceDmacChRegs *)(((dmac == 0) ? 0xBC900100 : 0xBCA00100) + (ch << 5));
    u32 tc, err;

    chRegs->config &= ~1;
    op->flag = SCE_DMAOP_QUIT;
    tc = DMAC_REGS(dmac)->intTCStatus;
    err = DMAC_REGS(dmac)->intErrorStatus;
    if (!(tc & (1 << ch)) && !(err & (1 << ch)))
        g_dmaCh.op[op->ch] = NULL;
}

#undef DMAC_REGS
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dmacman_b", _sceKernelDmaOpStop);
#endif

#if FW_VERSION < 150
s32 sceKernelDmaOpQuit(SceDmaOp *op)
{
    s32 ret;
    s32 intr;

    ret = 0;
    intr = sceKernelCpuSuspendIntr();
    if (op == NULL)
        ret = 0x800202CF;
    else if (op->flag & SCE_DMAOP_FREE)
        ret = 0x800202C3;
    else if (!(op->flag & SCE_DMAOP_ASSIGNED))
        ret = 0x800202C1;
    else if (op->flag & SCE_DMAOP_DONE)
        ret = 0x800202BF;
    else if (op->flag & SCE_DMAOP_QUEUED)
        ret = 0x800202BE;
    else if (op->flag & SCE_DMAOP_ERROR)
        ret = 0x800202C7;
    else if (op->flag & SCE_DMAOP_QUIT)
        ret = 0x800202C6;
#if FW_VERSION >= 201
    else if (!(op->flag & SCE_DMAOP_RUNNING))
        ret = 0x80020001;
    else
        _sceKernelDmaOpStop(op);
#else
    else if (op->ch < 0 || op->ch >= 16 || !(op->flag & SCE_DMAOP_RUNNING))
        ret = 0x80020001;
    else {
        _sceKernelDmaOpStop(op);
        op->ch = -1;
    }
#endif
    sceKernelCpuResumeIntrWithSync(intr);
    return ret;
}
#endif

#if FW_VERSION == 100
static inline SceDmaLLI *kuncached_lli(u32 addr) {
    return (SceDmaLLI *)__builtin_allegrex_ins(0xA0000000, addr, 0, 29);
}

s32 sceKernelDmaOpConcatenate(SceDmaOp *op, SceDmaLLI *lliHead) {
    SceDmaLLI *tail;
    s32 intr;
    s32 ret;

    if (op == NULL)
        return 0x800202CF;
    if (op->flag & SCE_DMAOP_FREE)
        return 0x800202C3;
    if (!(op->flag & SCE_DMAOP_ASSIGNED))
        return 0x800202C1;
    if (op->flag & (SCE_DMAOP_ERROR | SCE_DMAOP_QUIT | SCE_DMAOP_DONE))
        return 0x800202C4;

    tail = kuncached_lli((u32)lliHead);
    while (tail->next != 0) {
        tail = kuncached_lli(tail->next);
    }
    tail->control |= 0x80000000;

    intr = sceKernelCpuSuspendIntr();
    if (op->flag & SCE_DMAOP_QUEUED) {
        op->endLLI->next = (u32)lliHead;
        op->endLLI = tail;
        ret = 0;
    } else if (op->ch >= 0 && op->ch < 16 && (op->flag & SCE_DMAOP_RUNNING)) {
        SceDmacChRegs *chRegs = (SceDmacChRegs *)((op->ch % 8) * 0x20 + ((op->ch / 8 == 0) ? 0xBC900100 : 0xBCA00100));
        chRegs->config |= 0x40000;
        ret = 0;
        if (chRegs->lli == 0) {
            while (chRegs->config & 0x20000) {}
            if ((chRegs->control & 0xFFF) != 0) {
                chRegs->config &= ~1;
                chRegs->lli = (u32)lliHead;
                chRegs->config |= 1;
            } else {
                ret = 0x800202C4;
            }
        } else {
            op->endLLI->next = (u32)lliHead;
            op->endLLI = tail;
        }
        chRegs->config &= ~0x40000;
    } else {
        ret = 0x80020001;
    }
    sceKernelCpuResumeIntrWithSync(intr);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dmacman_b", sceKernelDmaOpConcatenate);
#endif

#if FW_VERSION < 150
s32 _sceKernelDmaOpChCheck(SceDmaOp **ops, u32 n) {
    SceDmaOp *op;
    u32 count;
    s32 i;

    op = *ops;
    count = 0;
    i = 0;
    do {
        count += (((op->chMask1 << 8) | op->chMask0) >> i) & 1;
        i++;
    } while (i < 16);
    return count >= n;
}
#endif

#if FW_VERSION == 100
s32 sceKernelDmaOpAssignMultiple(SceDmaOp **ops, u32 size) {
    s32 intr;
    u32 i;
    u32 n;

    if (size - 2 >= 15)
        return 0x800202BD;
    if (!_sceKernelDmaOpChCheck(ops, size))
        return 0x800202BD;
    n = size - 1;
    for (i = 0; i < n; i++) {
        SceDmaOp *op = ops[i];
        if (op == NULL)
            return 0x800202CF;
        if (op->flag & SCE_DMAOP_FREE)
            return 0x800202C3;
        if (!(op->flag & SCE_DMAOP_ASSIGNED))
            return 0x800202C1;
        if (op->flag & SCE_DMAOP_QUEUED)
            return 0x800202BE;
        if (op->flag & SCE_DMAOP_RUNNING)
            return 0x800202C0;
        if (op->flag & (SCE_DMAOP_ERROR | SCE_DMAOP_QUIT | SCE_DMAOP_DONE))
            return 0x800202C4;
    }
    intr = sceKernelCpuSuspendIntr();
    for (i = 0; i < n; i++) {
        ops[i]->child = ops[i + 1];
        ops[i + 1]->parent = ops[i];
        ops[i]->next = NULL;
        ops[i]->prev = NULL;
    }
    for (i = 1; i < size; i++) {
        ((s32 *)&ops[i]->chMask0)[0] = ((s32 *)&ops[0]->chMask0)[0];
        ((s32 *)&ops[i]->chMask0)[1] = ((s32 *)&ops[0]->chMask0)[1];
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dmacman_b", sceKernelDmaOpAssignMultiple);
#endif

#if FW_VERSION < 150
s32 sceKernelDmaOnDebugMode(void) {
    return 0;
}

s32 sceKernelDmaOpFreeLink(SceDmaOp *op)
{
    if (op == NULL)
        return 0x800202CF;
    if (op->flag & SCE_DMAOP_FREE)
        return 0x800202C3;
    if (!(op->flag & SCE_DMAOP_ASSIGNED))
        return 0x800202C1;
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dmacman_b", _sceKernelDmaInterrupt);

INCLUDE_ASM("nonmatchings/dmacman_b", _sceKernelDmaSchedule);
#endif
