/*
 * PSP dmacman decompilation for firmware 1.50 - 1.52 (single-TU pure C).
 * Adapted from psp-fws/src/dmacman/ (commit 7ab628dd); includes psp-fws/src/dmacman/dmacman_decls.h.
 */

#include "common.h"
#include "dmacman_decls.h"

#define DMAC_REGS(n) ((SceDmacRegs *)((n) == 0 ? DMAC0_BASE : DMAC1_BASE))

static inline void _sceDmacClkOff(u32 mask)
{
    *(volatile u32 *)0xBC100050 &= ~mask;
}

static inline void _dmaOpQueue(SceDmaOp *op)
{
    if (g_dmaQueueTail != NULL)
        g_dmaQueueTail->next = op;
    op->next = NULL;
    op->prev = g_dmaQueueTail;
    if (op->prev != NULL)
        op->prev->next = op;
    g_dmaQueueTail = op;
    op->flag |= 1;
    if (g_dmaQueueHead == NULL)
        g_dmaQueueHead = op;
    else
        op->prev->next = op;
}

static inline SceDmaLLI *kuncached_lli(u32 addr)
{
    return (SceDmaLLI *)__builtin_allegrex_ins(0xA0000000, addr, 0, 29);
}

static inline s32 ctz32(u32 v)
{
    return __builtin_allegrex_clz(__builtin_allegrex_bitrev(v));
}

s32 module_start(SceSize args, void *argp)
{
    s32 intr;
    s32 i;

    intr = sceKernelCpuSuspendIntr();
    memset(g_dmaOps, 0, sizeof(g_dmaOps));
    g_dmaOps[0].next = &g_dmaOps[1];
    g_dmaFreeOp = &g_dmaOps[0];
    for (i = 1; i < 128; i++) {
        g_dmaOps[i].prev = &g_dmaOps[i - 1];
        g_dmaOps[i].next = &g_dmaOps[i + 1];
        g_dmaOps[i - 1].flag = SCE_DMAOP_FREE;
    }
    g_dmaQueueHead = NULL;
    g_dmaOps[127].next = NULL;
    g_dmaQueueTail = NULL;
    g_dmaOps[127].flag = SCE_DMAOP_FREE;
    sceKernelRegisterSuspendHandler(20, _sceDmacManSuspendHandler, NULL);
    sceKernelRegisterResumeHandler(20, _sceDmacManResumeHandler, NULL);
    if (sceKernelRegisterIntrHandler(22, 1, _sceKernelDmaInterrupt, 0, NULL) < 0)
        goto fail22;
    if (sceKernelRegisterIntrHandler(23, 1, _sceKernelDmaInterrupt, 1, NULL) < 0)
        goto fail23;
    if (sceKernelEnableIntr(22) < 0)
        goto failEn22;
    if (sceKernelEnableIntr(23) < 0)
        goto failEn23;
    sceKernelCpuResumeIntr(intr);
    return 0;

failEn23:
    sceKernelReleaseIntrHandler(23);
    sceKernelReleaseIntrHandler(22);
    goto fail;
failEn22:
    sceKernelReleaseIntrHandler(22);
    sceKernelReleaseIntrHandler(23);
    goto fail;
fail23:
    sceKernelReleaseIntrHandler(22);
    goto fail;
fail22:
    sceKernelReleaseIntrHandler(23);
fail:
    sceKernelCpuResumeIntr(intr);
    return 0x800202BC;
}

s32 sceKernelDmaExit(void)
{
    s32 intr;
    s32 i;
    s32 j;
    SceDmacChRegs *ch;
    SceDmacRegs *regs;

    intr = sceKernelCpuSuspendIntr();
    for (j = 0; j < 2; j++) {
        for (i = 0; i < 8; i++) {
            ch = (SceDmacChRegs *)(((j == 0) ? 0xBC900100 : 0xBCA00100) + i * 32);
            ch->config |= 0x40000;
            while (ch->config & 0x20000)
                ;
            ch->config &= ~1;
        }
    }
    sceKernelDmaOpAllCancel();
    for (j = 0; j < 2; j++) {
        regs = (SceDmacRegs *)((j == 0) ? DMAC0_BASE : DMAC1_BASE);
        regs->config &= ~1;
    }
    if (sceKernelReleaseIntrHandler(22) < 0) {
        sceKernelReleaseIntrHandler(23);
        goto fail;
    }
    if (sceKernelReleaseIntrHandler(23) < 0) {
        sceKernelReleaseIntrHandler(22);
        goto fail;
    }
    sceKernelCpuResumeIntr(intr);
    return 0;

fail:
    sceKernelCpuResumeIntr(intr);
    return 0x800202BC;
}

s32 sceKernelDmaSoftRequest(s32 dmac, s32 ch, s32 burst, s32 last)
{
    SceDmacRegs *regs;

    regs = (SceDmacRegs *)((dmac == 0) ? DMAC0_BASE : DMAC1_BASE);
    if (last == 0) {
        if (burst != 0)
            regs->softBReq = 1 << ch;
        else
            regs->softSReq = 1 << ch;
    } else {
        if (burst != 0)
            regs->softLBReq = 1 << ch;
        else
            regs->softLSReq = 1 << ch;
    }
    __asm__ volatile("sync");
    return 0;
}

s32 sceKernelDmaOpFree(SceDmaOp *op)
{
    s32 ret;
    s32 intr;
    SceDmaOp *free;

    ret = 0x800202CF;
    intr = sceKernelCpuSuspendIntr();
    if (op == NULL)
        goto end;
    ret = 0x800202C3;
    if (op->flag & SCE_DMAOP_FREE)
        goto end;
    ret = 0x800202BE;
    if (op->flag & SCE_DMAOP_QUEUED)
        goto end;
    if (!(op->flag & SCE_DMAOP_RUNNING))
        goto free;
    ret = 0x800202C0;
end:
    sceKernelCpuResumeIntr(intr);
    return ret;

free:
    free = g_dmaFreeOp;
    op->ch = -1;
    op->unk34 = 0;
    op->srcAddr = 0;
    op->next = free;
    op->dstAddr = 0;
    op->prev = NULL;
    op->lli = 0;
    op->unk38 = 0;
    op->control = 0;
    op->unk3C = 0;
    op->config = 0;
    op->headLLI = NULL;
    op->callback = NULL;
    if (free != NULL)
        free->prev = op;
    op->flag = SCE_DMAOP_FREE;
    g_dmaFreeOp = op;
    sceKernelDeleteEventFlag(op->evid);
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceKernelDmaOpEnQueue(SceDmaOp *op)
{
    s32 intr;
    s32 ret;
    SceDmaOp *cur;

    ret = 0;
    cur = op;
    if (op == NULL)
        return 0x800202CF;
    if (op->parent != NULL)
        return 0x800202CD;
    intr = sceKernelCpuSuspendIntr();
    do {
        if (cur->flag & SCE_DMAOP_QUEUED)
            ret = 0x800202BE;
        else if (cur->flag & SCE_DMAOP_FREE)
            ret = 0x800202C3;
        else if (!(cur->flag & SCE_DMAOP_ASSIGNED))
            ret = 0x800202C1;
        else if (cur->flag & SCE_DMAOP_RUNNING)
            ret = 0x800202C0;
        else if (cur->flag & (SCE_DMAOP_ERROR | SCE_DMAOP_QUIT | SCE_DMAOP_DONE))
            ret = 0x800202C4;
        if (ret < 0) {
            sceKernelCpuResumeIntr(intr);
            return ret;
        }
        cur = cur->child;
    } while (cur != NULL);
    _dmaOpQueue(op);
    if (!(g_dmaQueueHead->flag & SCE_DMAOP_RUNNING))
        _sceKernelDmaSchedule();
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceKernelDmaOpDeQueue(SceDmaOp *op)
{
    s32 intr;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    if (op == NULL)
        ret = 0x800202CF;
    else if (op->flag & SCE_DMAOP_FREE)
        ret = 0x800202C3;
    else if (!(op->flag & SCE_DMAOP_ASSIGNED))
        ret = 0x800202C1;
    else if (op->flag & SCE_DMAOP_RUNNING)
        ret = 0x800202C0;
    else if (op->flag & SCE_DMAOP_QUEUED) {
        if (op)
            goto dequeue;
        else
            goto dequeue;
    } else
        ret = 0x800202BF;
    sceKernelCpuResumeIntr(intr);
    return ret;
dequeue:
    if (op->prev != NULL)
        op->prev->next = op->next;
    if (op->next != NULL)
        op->next->prev = op->prev;
    if (g_dmaQueueTail == op)
        g_dmaQueueTail = op->prev;
    if (g_dmaQueueHead == op)
        g_dmaQueueHead = op->next;
    op->next = NULL;
    op->flag &= ~SCE_DMAOP_QUEUED;
    op->prev = NULL;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceKernelDmaOpAllCancel(void)
{
    s32 intr;
    s32 i;
    SceDmaOp *op;
    SceDmaOp *next;

    if (g_dmaQueueHead == NULL)
        return 0x800202BF;
    intr = sceKernelCpuSuspendIntr();
    for (i = 0; i < 16; i++) {
        if (g_dmaCh.op[i] != NULL) {
            sceKernelCpuResumeIntr(intr);
            return 0x800202C0;
        }
    }
    op = g_dmaQueueHead;
    while (op != NULL) {
        next = op;
        op = op->next;
        next->prev = NULL;
        next->next = NULL;
    }
    g_dmaQueueHead = NULL;
    g_dmaQueueTail = NULL;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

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
    l = kuncached_lli((u32)lli);
    op->headLLI = lli;
    op->srcAddr = l->srcAddr;
    op->dstAddr = l->dstAddr;
    op->lli = l->next;
    op->control = l->control;
    op->config |= config | 0xC001;
    while (l->next != 0)
        l = kuncached_lli(l->next);
    op->endLLI = l;
    l->control |= 0x80000000;
    op->unk3C = 0;
    return 0;
}

s32 sceKernelDmaOpSync(SceDmaOp *op, s32 mode, u32 timeout)
{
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

void _sceKernelDmaOpStop(SceDmaOp *op)
{
    s32 ch = op->ch & 7;
    s32 dmac = (u32)op->ch >> 3;
    SceDmacChRegs *chRegs = (SceDmacChRegs *)(((dmac == 0) ? 0xBC900100 : 0xBCA00100) + (ch << 5));
    u32 tc, err;

    chRegs->config &= ~1;
    op->flag = SCE_DMAOP_QUIT;
    tc = DMAC_REGS(dmac)->intTCStatus;
    err = DMAC_REGS(dmac)->intErrorStatus;
    if (!(((tc | err) >> ch) & 1)) {
        g_dmaCh.op[op->ch] = NULL;
        g_dmaCh.unk48 &= ~(1 << op->ch);
    }
}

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
    else if (op->ch < 0 || op->ch >= 16 || !(op->flag & SCE_DMAOP_RUNNING))
        ret = 0x80020001;
    else {
        _sceKernelDmaOpStop(op);
        op->ch = -1;
    }
    sceKernelCpuResumeIntrWithSync(intr);
    return ret;
}

s32 sceKernelDmaOpConcatenate(SceDmaOp *op, SceDmaLLI *lliHead)
{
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
    while (tail->next != 0)
        tail = kuncached_lli(tail->next);
    tail->control |= 0x80000000;

    intr = sceKernelCpuSuspendIntr();
    if (op->flag & SCE_DMAOP_QUEUED) {
        op->endLLI->next = (u32)lliHead;
        op->endLLI = tail;
        ret = 0;
    } else if ((u32)op->ch < 16 && (op->flag & SCE_DMAOP_RUNNING)) {
        SceDmacChRegs *chRegs = (SceDmacChRegs *)(((op->ch & 7) << 5) + ((((u32)op->ch >> 3) == 0) ? 0xBC900100 : 0xBCA00100));
        u32 cfg = chRegs->config | 0x40000;
        chRegs->config = cfg;
        ret = 0;
        if (chRegs->lli == 0) {
            u32 m = cfg & 0x01003800;
            if (m == 0x01000000 || m == 0x01001000 || m == 0x01003000) {
                ret = 0x800202BC;
            } else {
                while (chRegs->config & 0x20000) {}
                if ((chRegs->control & 0xFFF) != 0) {
                    chRegs->config &= ~1;
                    chRegs->lli = (u32)lliHead;
                    chRegs->config |= 1;
                } else {
                    ret = 0x800202C4;
                }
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

static inline s32 _dmaOpChCheck(SceDmaOp **ops, u32 n)
{
    SceDmaOp *op = *ops;
    s32 i;
    for (i = 0; i < 16; i++)
        n -= ((s32)op->chMask >> i) & 1;
    return (s32)n >= 0;
}

s32 sceKernelDmaOpAssignMultiple(SceDmaOp **ops, u32 size)
{
    s32 intr;
    u32 u;

    if (size - 2 >= 15 || !_dmaOpChCheck(ops, size))
        return 0x800202BD;
    for (u = 0; u < size - 1; u++) {
        SceDmaOp *op = ops[u];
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
    for (u = 0; u < size - 1; u++) {
        ops[u]->child = ops[u + 1];
        ops[u + 1]->parent = ops[u];
        ops[u]->next = NULL;
        ops[u]->prev = NULL;
    }
    for (u = 1; u < size; u++) {
        ops[u]->chMask = ops[0]->chMask;
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 _sceKernelDmaInterrupt(s32 intrNo, s32 dmac)
{
    s32 intr = sceKernelCpuSuspendIntr();
    u32 tc = DMAC_REGS(dmac)->intTCStatus;
    u32 status = DMAC_REGS(dmac)->intErrorStatus;
    s32 i;

    status |= tc;
    for (i = 0; i < 8; i++) {
        s32 bit = 1 << i;
        if (!(status & bit))
            continue;
        {
            s32 ch = dmac * 8 + i;
            SceDmaOp *op = g_dmaCh.op[ch];
            if (op == NULL) {
                Kprintf("dmacman.c:%s:Fatal error: Stray interrupt occurred\n", "_sceKernelDmaInterrupt");
            } else {
                SceDmacChRegs *chRegs = (SceDmacChRegs *)(((dmac == 0) ? 0xBC900100 : 0xBCA00100) + (i << 5));

                op->srcAddr = chRegs->srcAddr;
                op->dstAddr = chRegs->dstAddr;
                op->lli = chRegs->lli;
                op->control = chRegs->control;
                op->config = chRegs->config;
                if (tc & bit) {
                    if (chRegs->lli == 0 && !(chRegs->config & 1)) {
                        op->flag |= SCE_DMAOP_DONE;
                        g_dmaCh.op[ch] = NULL;
                        op->flag &= ~SCE_DMAOP_RUNNING;
                        g_dmaCh.unk48 &= ~(1 << ch);
                        if (op->evid > 0)
                            sceKernelSetEventFlag(op->evid, 2);
                    }
                    DMAC_REGS(dmac)->intTCClear = bit;
                    bit = 0;
                } else {
                    if (chRegs->lli == 0 || !(chRegs->config & 1))
                        _sceKernelDmaOpStop(op);
                    op->flag |= SCE_DMAOP_ERROR;
                    g_dmaCh.op[ch] = NULL;
                    op->flag &= ~SCE_DMAOP_RUNNING;
                    g_dmaCh.unk48 &= ~(1 << ch);
                    if (op->evid > 0)
                        sceKernelSetEventFlag(op->evid, 4);
                    DMAC_REGS(dmac)->intErrClr = bit;
                    bit = -1;
                }
                if (op->callback != NULL && op->callback(op, bit, ch, op->cookie) == 1) {
                    if (op->headLLI != NULL) {
                        op->lli = (u32)op->headLLI;
                        op->srcAddr = op->headLLI->srcAddr;
                        op->dstAddr = op->headLLI->dstAddr;
                        op->control = op->headLLI->control;
                    }
                    _dmaOpQueue(op);
                }
            }
        }
    }
    if (g_dmaQueueHead == NULL)
        _sceKernelDmaSchedule();
    i = g_dmaCh.excluded | g_dmaCh.unk48;
    if (!(i & 0xFF)) {
        s32 i2 = sceKernelCpuSuspendIntr();
        _sceDmacClkOff(0x20);
        sceKernelCpuResumeIntr(i2);
    }
    if (!(i & 0xFF00)) {
        s32 i2 = sceKernelCpuSuspendIntr();
        _sceDmacClkOff(0x40);
        sceKernelCpuResumeIntr(i2);
    }
    sceKernelCpuResumeIntr(intr);
    return -1;
}

s32 _sceKernelDmaSchedule(void)
{
    u32 busy = g_dmaCh.excluded | g_dmaCh.unk48;
    SceDmaOp *op = g_dmaQueueHead;
    s32 ch;

    while ((op != NULL) & ((busy ^ 0xFFFF) != 0)) {
        SceDmaOp *cur;
        if (op->child != NULL && op->parent == NULL) {
            u32 mask = op->chMask & ~busy;
            s32 cnt = 0;
            for (ch = 0; ch < 16; ch++) {
                if (mask & (1 << ch))
                    cnt++;
            }
            cur = op;
            do {
                cur = cur->child;
                cnt--;
            } while (cur != NULL);
            if (cnt < 0) {
                SceDmaOp *next = op->next;
                if (next == NULL)
                    break;
                next->prev = op->prev;
                op->prev = next;
                op->next = next->next;
                if (next->prev != NULL)
                    next->prev->next = next;
                else
                    g_dmaQueueHead = next;
                if (next->next != NULL)
                    op->next->prev = op;
                else
                    g_dmaQueueTail = op;
                next->next = op;
                op = next;
                continue;
            } else {
                cur = op;
                ch = -1;
                do {
                    ch++;
                    if (!(mask & (1 << ch)))
                        continue;
                    g_dmaCh.op[ch] = cur;
                    busy |= 1 << ch;
                    cur->ch = ch;
                    cur = cur->child;
                } while (cur != NULL);
            }
        }
        cur = op;
        do {
            SceDmacChRegs *chRegs;
            if (cur->child == NULL && cur->parent == NULL) {
                ch = cur->chMask & ~busy;
                ch = __builtin_allegrex_bitrev(ch);
                ch = __builtin_allegrex_clz(ch);
                if (ch >= 16)
                    continue;
                g_dmaCh.op[ch] = cur;
                busy |= 1 << ch;
                cur->ch = ch;
            }
            ch = cur->ch;
            _sceKernelDmacClkEnable((u32)ch >> 3);
            chRegs = (SceDmacChRegs *)((((u32)ch >> 3) == 0 ? 0xBC900100 : 0xBCA00100) + ((ch & 7) << 5));
            chRegs->srcAddr = cur->srcAddr;
            chRegs->dstAddr = cur->dstAddr;
            chRegs->lli = cur->lli;
            chRegs->control = cur->control;
            cur->flag |= SCE_DMAOP_RUNNING;
            chRegs->config = cur->config;
            if (cur->parent == NULL) {
                cur->flag &= ~SCE_DMAOP_QUEUED;
                if (g_dmaQueueTail == cur)
                    g_dmaQueueTail = cur->prev;
                if (g_dmaQueueHead == cur)
                    g_dmaQueueHead = cur->next;
                if (cur->prev != NULL) {
                    cur->prev->next = cur->next;
                    cur->prev = NULL;
                }
                if (cur->next != NULL) {
                    cur->next->prev = cur->prev;
                    cur->next = NULL;
                }
            }
        } while ((cur = cur->child) != NULL);
        op = op->next;
    }
    g_dmaCh.unk48 = busy & ~g_dmaCh.excluded;
    return 0;
}

s32 sceKernelDmaChExclude(s32 ch, s32 enable)
{
    u32 bit = 1 << ch;

    if (g_dmaCh.reserved & bit)
        return 0x800202C8;
    if (enable != 0) {
        g_dmaCh.excluded |= bit;
        _sceKernelDmacClkEnable((u32)ch >> 3);
    } else {
        g_dmaCh.excluded &= ~bit;
    }
    return 0;
}

s32 sceKernelDmaChReserve(s32 ch, s32 enable)
{
    u32 bit = 1 << ch;

    if (g_dmaCh.excluded & bit)
        return 0x800202C9;
    if (enable >= 0)
        g_dmaCh.reserved |= bit;
    else
        g_dmaCh.reserved &= ~bit;
    return 0;
}

SceDmaOp *sceKernelDmaOpAlloc(void)
{
    s32 intr;
    SceDmaOp *op;

    intr = sceKernelCpuSuspendIntr();
    op = g_dmaFreeOp;
    if (op != NULL) {
        if (!(op->flag & SCE_DMAOP_FREE)) {
            sceKernelCpuResumeIntr(intr);
            return NULL;
        }
        op->chMask = 0xFFFF;
        op->flag = 0;
        op->callback = NULL;
        op->ch = -1;
        op->evid = sceKernelCreateEventFlag("SceDmacmanEvflag", 0, 0, NULL);
        g_dmaFreeOp = op->next;
        op->child = NULL;
        op->parent = NULL;
        sceKernelCpuResumeIntr(intr);
        return op;
    }
    sceKernelCpuResumeIntr(intr);
    return NULL;
}

s32 sceKernelDmaOpAssign(SceDmaOp *op, s32 chMask0, s32 chMask1, u32 config)
{
    if (op == NULL)
        return 0x800202CF;
    if (op->flag & SCE_DMAOP_FREE)
        return 0x800202C3;
    if (op->flag & SCE_DMAOP_QUEUED)
        return 0x800202BE;
    if (op->flag & SCE_DMAOP_RUNNING)
        return 0x800202C0;
    op->config = config;
    op->chMask = ((chMask1 & 0xFF) << 8) | (chMask0 & 0xFF);
    op->flag = SCE_DMAOP_ASSIGNED;
    return 0;
}

s32 sceKernelDmaOnDebugMode(void)
{
    return 0;
}

s32 sceKernelDmaOpFreeLink(SceDmaOp *op)
{
    s32 ret;

    ret = 0x800202CF;
    if (op != NULL) {
        ret = 0x800202C3;
        if (!(op->flag & 0x1000)) {
            ret = (op->flag & 0x100) ? 0 : 0x800202C1;
        }
    }
    return ret;
}

s32 _sceDmacManSuspendHandler(s32 unk, void *param)
{
    s32 i;

    for (i = 0; i < 16; i++) {
        if (g_dmaCh.op[i] != NULL)
            _sceKernelDmaOpStop(g_dmaCh.op[i]);
    }
    g_dmaCh.unk48 = 0;
    sceKernelDmaOpAllCancel();
    sceKernelDisableIntr(22);
    sceKernelDisableIntr(23);
    return 0;
}

s32 _sceDmacManResumeHandler(s32 unk, void *param)
{
    if (g_dmaCh.excluded & 0xFF00)
        _sceKernelDmacClkEnable(1);
    if (g_dmaCh.excluded & 0xFF)
        _sceKernelDmacClkEnable(0);
    sceKernelEnableIntr(22);
    sceKernelEnableIntr(23);
    return 0;
}

void _sceKernelDmacClkEnable(u32 dmac)
{
    s32 intr = sceKernelCpuSuspendIntr();
    u32 clk = *(volatile u32 *)0xBC100050;
    if (clk & (0x20 << dmac)) {
        sceKernelCpuResumeIntr(intr);
        return;
    }
    {
        s32 i;
        SceDmacRegs *regs;
        *(volatile u32 *)0xBC100050 = clk | (0x20 << dmac);
        regs = (SceDmacRegs *)((dmac == 0) ? DMAC0_BASE : DMAC1_BASE);
        regs->config |= 1;
        regs->sync = 0;
        for (i = 0; i < 8; i++) {
            regs->ch[i].srcAddr = 0;
            regs->ch[i].dstAddr = 0;
            regs->ch[i].lli = 0;
            regs->ch[i].control = 0;
            regs->ch[i].config = 0;
        }
        regs->intTCClear = 0xFF;
        regs->intErrClr = 0xFF;
    }
    sceKernelCpuResumeIntr(intr);
}
