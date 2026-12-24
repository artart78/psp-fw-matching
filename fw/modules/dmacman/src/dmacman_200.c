/*
 * PSP dmacman decompilation for firmware 2.00v1 - 6.61 (single-TU pure C).
 * Uses common.h / m2c_macros.h from psp-fws/include/ (commit 7ab628dd).
 */

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u32 srcAddr;
    u32 dstAddr;
    u32 next;
    u32 control;
} SceDmaLLI;

struct SceDmaOp;
typedef s32 (*SceDmaOpCallback)(struct SceDmaOp *op, s32 status, s32 ch, void *cookie);

#if FW_VERSION < 250
typedef struct SceDmaOp {
    struct SceDmaOp *next;     /* 0x00 */
    struct SceDmaOp *prev;     /* 0x04 */
    struct SceDmaOp *parent;   /* 0x08 */
    struct SceDmaOp *child;    /* 0x0C */
    volatile u32 flag;         /* 0x10 */
    u32 chMask;                /* 0x14 */
    u32 numOps;                /* 0x18 */
    volatile s32 ch;           /* 0x1C */
    volatile u32 srcAddr;      /* 0x20 */
    volatile u32 dstAddr;      /* 0x24 */
    volatile u32 lli;          /* 0x28 */
    volatile u32 control;      /* 0x2C */
    volatile u32 config;       /* 0x30 */
    u32 unk34;                 /* 0x34 */
    u32 unk38;                 /* 0x38 */
    u32 unk3C;                 /* 0x3C */
    SceDmaLLI *headLLI;        /* 0x40 */
    SceDmaLLI *endLLI;         /* 0x44 */
    SceDmaOpCallback callback; /* 0x48 */
    void *cookie;              /* 0x4C */
    SceUID evid;               /* 0x50 */
} SceDmaOp;
#else
typedef struct SceDmaOp {
    struct SceDmaOp *next;     /* 0x00 */
    struct SceDmaOp *prev;     /* 0x04 */
    struct SceDmaOp *parent;   /* 0x08 */
    struct SceDmaOp *child;    /* 0x0C */
    SceDmaOpCallback callback; /* 0x10 */
    void *cookie;              /* 0x14 */
    SceUID evid;               /* 0x18 */
    volatile u16 flag;         /* 0x1C */
    volatile s16 ch;           /* 0x1E */
    volatile u32 srcAddr;      /* 0x20 */
    volatile u32 dstAddr;      /* 0x24 */
    volatile u32 lli;          /* 0x28 */
    volatile u32 control;      /* 0x2C */
    volatile u32 config;       /* 0x30 */
    u16 chMask;                /* 0x34 */
    u16 numOps;                /* 0x36 */
    SceDmaLLI *headLLI;        /* 0x38 */
    SceDmaLLI *endLLI;         /* 0x3C */
} SceDmaOp;
#endif

#define SCE_DMAOP_QUEUED   0x1
#define SCE_DMAOP_RUNNING  0x2
#define SCE_DMAOP_ERROR    0x10
#define SCE_DMAOP_QUIT     0x20
#define SCE_DMAOP_DONE     0x40
#define SCE_DMAOP_ASSIGNED 0x100
#define SCE_DMAOP_FREE     0x1000

#if FW_VERSION >= 600
#define DMAC_NUM_OPS 32
#else
#define DMAC_NUM_OPS 128
#endif

typedef struct {
    SceDmaOp *op[16];     /* 0x00 */
    SceDmaOp ops[DMAC_NUM_OPS]; /* 0x40 */
    u32 excluded;         /* 0x2A40 / 0x2040 / 0x840 */
    u32 reserved;         /* 0x2A44 / 0x2044 / 0x844 */
    u32 active;           /* 0x2A48 / 0x2048 / 0x848 */
    SceDmaOp *freeOp;     /* 0x2A4C / 0x204C / 0x84C */
    SceDmaOp *queueHead;  /* 0x2A50 / 0x2050 / 0x850 */
    SceDmaOp *queueTail;  /* 0x2A54 / 0x2054 / 0x854 */
#if FW_VERSION >= 600
    s32 (*ddrFlush)(s32); /* 0x858 */
    SceUID evFlagId;      /* 0x85C */
#endif
} SceDmaChState;

typedef struct {
    volatile u32 srcAddr;
    volatile u32 dstAddr;
    volatile u32 lli;
    volatile u32 control;
    volatile u32 config;
    u32 pad14[3];
} SceDmacChRegs;

typedef struct {
    volatile u32 intStatus;
    volatile u32 intTCStatus;
    volatile u32 intTCClear;
    volatile u32 intErrorStatus;
    volatile u32 intErrClr;
    volatile u32 rawIntTCStatus;
    volatile u32 rawIntErrStatus;
    volatile u32 enbldChns;
    volatile u32 softBReq;
    volatile u32 softSReq;
    volatile u32 softLBReq;
    volatile u32 softLSReq;
    volatile u32 config;
    volatile u32 sync;
    volatile u32 unk38;
    u32 pad3C[49];
    SceDmacChRegs ch[8];
} SceDmacRegs;

#define DMAC0_BASE 0xBC900000
#define DMAC1_BASE 0xBCA00000
#define DMAC_REGS(n) ((SceDmacRegs *)((n) == 0 ? DMAC0_BASE : DMAC1_BASE))

#if FW_VERSION >= 250
SceDmaChState g_dmaCh __attribute__((aligned(64)));
#else
SceDmaChState g_dmaCh;
#endif
#if FW_VERSION >= 600
#define g_ddrFlush g_dmaCh.ddrFlush
#else
s32 (*g_ddrFlush)(s32);
#endif

s32 Kprintf(const char *fmt, ...);
void *memset(void *s, s32 c, u32 n);
s32 sceKernelCpuSuspendIntr(void);
void sceKernelCpuResumeIntr(s32);
void sceKernelCpuResumeIntrWithSync(s32);
SceUID sceKernelCreateEventFlag(const char *name, s32 attr, s32 bits, void *opt);
s32 sceKernelDeleteEventFlag(SceUID evid);
s32 sceKernelSetEventFlag(SceUID evid, u32 bits);
s32 sceKernelClearEventFlag(SceUID evid, u32 bits);
s32 sceKernelWaitEventFlag(SceUID evid, u32 bits, u32 wait, u32 *outBits, u32 *timeout);
s32 sceKernelRegisterIntrHandler(s32 intno, s32 no, void *handler, s32 arg, void *opt);
s32 sceKernelReleaseIntrHandler(s32 intno);
s32 sceKernelEnableIntr(s32 intno);
s32 sceKernelDisableIntr(s32 intno);
s32 sceKernelRegisterSuspendHandler(s32 reg, void *handler, void *param);
s32 sceKernelRegisterResumeHandler(s32 reg, void *handler, void *param);

s32 sceKernelDmaRegisterDdrFlush(s32 (*func)(s32));
s32 sceKernelDmaOpAllCancel(void);
static void _sceKernelDmaOpStop(SceDmaOp *op);
static s32 _sceKernelDmaInterrupt(s32 intrNo, s32 dmac);
static s32 _sceKernelDmaSchedule(void);
static s32 _sceDmacManSuspendHandler(s32 unk, void *param);
static s32 _sceDmacManResumeHandler(s32 unk, void *param);
static s32 _dummyDdrFlush(s32 id);
static void _sceKernelDmacClkEnable(u32 dmac);

static inline void _sceDmacClkOff(u32 mask)
{
    *(volatile u32 *)0xBC100050 &= ~mask;
}

static inline SceDmaLLI *kuncached_lli(u32 addr)
{
    return (SceDmaLLI *)__builtin_allegrex_ins(0xA0000000, addr, 0, 29);
}

static inline s32 ctz32(u32 v)
{
    return __builtin_allegrex_clz(__builtin_allegrex_bitrev(v));
}

static inline void _dmaOpQueue(SceDmaOp *op)
{
    if (g_dmaCh.queueHead == NULL)
        g_dmaCh.queueHead = op;
    op->next = NULL;
    op->prev = g_dmaCh.queueTail;
    if (op->prev != NULL)
        op->prev->next = op;
    g_dmaCh.queueTail = op;
    op->flag |= SCE_DMAOP_QUEUED;
}

static inline void _dmacClkEnableInline(u32 dmac)
{
    u32 clk = *(volatile u32 *)0xBC100050;
    if (!(clk & (0x20 << dmac))) {
        s32 i;
        SceDmacRegs *regs;
        *(volatile u32 *)0xBC100050 = clk | (0x20 << dmac);
        regs = DMAC_REGS(dmac);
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
}

s32 module_start(SceSize args, void *argp)
{
    s32 intr;
    s32 i;
    s32 ret;

    intr = sceKernelCpuSuspendIntr();
    memset(g_dmaCh.ops, 0, sizeof(g_dmaCh.ops));
    g_dmaCh.ops[0].next = &g_dmaCh.ops[1];
    g_dmaCh.freeOp = &g_dmaCh.ops[0];
    for (i = 1; i < DMAC_NUM_OPS; i++) {
        g_dmaCh.ops[i].prev = &g_dmaCh.ops[i - 1];
        g_dmaCh.ops[i].next = &g_dmaCh.ops[i + 1];
        g_dmaCh.ops[i - 1].flag = SCE_DMAOP_FREE;
#if FW_VERSION >= 600
        g_dmaCh.ops[i].evid = 1 << i;
#endif
    }
#if FW_VERSION >= 600
    g_dmaCh.ops[0].evid = 1;
#endif
    g_dmaCh.ops[DMAC_NUM_OPS - 1].flag = SCE_DMAOP_FREE;
    g_dmaCh.ops[DMAC_NUM_OPS - 1].next = NULL;
    g_dmaCh.queueHead = NULL;
    g_dmaCh.queueTail = NULL;
    sceKernelRegisterSuspendHandler(20, _sceDmacManSuspendHandler, NULL);
    sceKernelRegisterResumeHandler(20, _sceDmacManResumeHandler, NULL);
    ret = 0;
    for (i = 0; i < 2; i++) {
#if FW_VERSION >= 300
        ret |= sceKernelRegisterIntrHandler(22 + i, 2, _sceKernelDmaInterrupt, i, NULL);
#else
        ret |= sceKernelRegisterIntrHandler(22 + i, 1, _sceKernelDmaInterrupt, i, NULL);
#endif
        ret |= sceKernelEnableIntr(22 + i);
    }
    if (ret < 0) {
        for (i = 0; i < 2; i++)
            sceKernelReleaseIntrHandler(22 + i);
        ret = 0x800202BC;
    }
    sceKernelDmaRegisterDdrFlush(_dummyDdrFlush);
    sceKernelCpuResumeIntr(intr);
#if FW_VERSION >= 600
    g_dmaCh.evFlagId = sceKernelCreateEventFlag("SceDmacmanEvflag", 0x200, 0, NULL);
#endif
    return ret;
}

s32 sceKernelDmaExit(void)
{
    s32 intr;
    s32 i;
    s32 j;
    s32 ret;
    SceDmacChRegs *ch;
    SceDmacRegs *regs;

    intr = sceKernelCpuSuspendIntr();
    for (j = 0; j < 2; j++) {
        for (i = 0; i < 8; i++) {
            ch = (SceDmacChRegs *)(((j == 0) ? 0xBC900100 : 0xBCA00100) + i * 32);
            ch->config |= 0x40000;
            while (ch->config & 0x20000)
                ;
#if FW_VERSION >= 310
            ch->config &= ~0xC001;
#else
            ch->config &= ~1;
#endif
        }
    }
    sceKernelDmaOpAllCancel();
    ret = 0;
    for (j = 0; j < 2; j++) {
        regs = DMAC_REGS(j);
        regs->config &= ~1;
#if FW_VERSION >= 310
        regs->intTCClear = 0xFF;
        regs->intErrClr = 0xFF;
#endif
        ret |= sceKernelReleaseIntrHandler(22 + j);
#if FW_VERSION >= 310
        {
            s32 i2 = sceKernelCpuSuspendIntr();
            _sceDmacClkOff(0x20 << j);
            sceKernelCpuResumeIntr(i2);
        }
#endif
    }
    sceKernelCpuResumeIntr(intr);
#if FW_VERSION >= 600
    if (ret < 0)
        return 0x800202BC;
    sceKernelDeleteEventFlag(g_dmaCh.evFlagId);
    return 0;
#else
    return (ret < 0) ? 0x800202BC : 0;
#endif
}

s32 sceKernelDmaRegisterDdrFlush(s32 (*func)(s32))
{
    if (func != NULL)
        g_ddrFlush = func;
    else
        g_ddrFlush = _dummyDdrFlush;
    return 0;
}

s32 sceKernelDmaSoftRequest(s32 dmac, s32 ch, s32 burst, s32 last)
{
    SceDmacRegs *regs;

    regs = DMAC_REGS(dmac);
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

#if FW_VERSION >= 600
    intr = sceKernelCpuSuspendIntr();
    if (op == NULL) {
        ret = 0x800202CF;
        goto end;
    }
    if (op->flag & SCE_DMAOP_FREE) {
        ret = 0x800202C3;
        goto end;
    }
    if (op->flag & SCE_DMAOP_QUEUED) {
        ret = 0x800202BE;
        goto end;
    }
    if (!(op->flag & SCE_DMAOP_RUNNING))
        goto free;
    ret = 0x800202C0;
end:
    sceKernelCpuResumeIntr(intr);
    return ret;

free:
    op->next = g_dmaCh.freeOp;
    op->prev = NULL;
    free = g_dmaCh.freeOp;
    op->ch = -1;
    op->headLLI = NULL;
    op->srcAddr = 0;
    op->callback = NULL;
    op->dstAddr = 0;
    op->lli = 0;
    op->control = 0;
    op->config = 0;
    if (free != NULL)
        free->prev = op;
    op->flag = SCE_DMAOP_FREE;
    g_dmaCh.freeOp = op;
    sceKernelClearEventFlag(g_dmaCh.evFlagId, ~op->evid);
    sceKernelCpuResumeIntr(intr);
    return 0;
#else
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
    op->next = g_dmaCh.freeOp;
    op->prev = NULL;
    free = g_dmaCh.freeOp;
    op->ch = -1;
    op->headLLI = NULL;
    op->srcAddr = 0;
    op->callback = NULL;
    op->dstAddr = 0;
    op->lli = 0;
    op->control = 0;
    op->config = 0;
    if (free != NULL)
        free->prev = op;
    op->flag = SCE_DMAOP_FREE;
    g_dmaCh.freeOp = op;
    sceKernelDeleteEventFlag(op->evid);
    sceKernelCpuResumeIntr(intr);
    return 0;
#endif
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
    if (g_dmaCh.queueTail == op)
        g_dmaCh.queueTail = op->prev;
    if (g_dmaCh.queueHead == op)
        g_dmaCh.queueHead = op->next;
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

    if (g_dmaCh.queueHead == NULL)
        return 0x800202BF;
    intr = sceKernelCpuSuspendIntr();
    for (i = 0; i < 16; i++) {
        if (g_dmaCh.op[i] != NULL) {
            sceKernelCpuResumeIntr(intr);
            return 0x800202C0;
        }
    }
    op = g_dmaCh.queueHead;
    while (op != NULL) {
        next = op;
        op = op->next;
        next->prev = NULL;
        next->next = NULL;
    }
    g_dmaCh.queueHead = NULL;
    g_dmaCh.queueTail = NULL;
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
#if FW_VERSION >= 660
    u32 tmp;

    if (op == NULL)
        return 0x800202CF;
    tmp = op->flag & 0x1172;
    config |= 0xC001;
    if (__builtin_expect(tmp != SCE_DMAOP_ASSIGNED, 0)) {
        if (op->flag & SCE_DMAOP_FREE)
            return 0x800202C3;
        if (tmp != 0)
            return 0x800202C1;
        if (op->flag & SCE_DMAOP_RUNNING)
            return 0x800202C0;
        return 0x800202C4;
    }
    op->config |= config;
    tmp = (u32)lli & 3;
    if (tmp == 0) {
        l = kuncached_lli((u32)lli);
        while (l->next != 0)
            l = kuncached_lli(l->next);
        op->endLLI = l;
        l->control |= 0x80000000;
        l = kuncached_lli((u32)lli);
    } else {
        lli = (SceDmaLLI *)((u32)lli - tmp);
        l = (SceDmaLLI *)__builtin_allegrex_ins(0x80000000, (u32)lli, 0, 29);
    }
    op->headLLI = l;
    op->srcAddr = l->srcAddr;
    op->dstAddr = l->dstAddr;
    op->lli = l->next;
    op->control = l->control;
    if (tmp == 0)
        g_ddrFlush(4);
    return 0;
#else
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
    op->headLLI = l;
    op->srcAddr = l->srcAddr;
    op->dstAddr = l->dstAddr;
    op->lli = l->next;
    op->control = l->control;
    op->config |= config | 0xC001;
    while (l->next != 0)
        l = kuncached_lli(l->next);
    l->control |= 0x80000000;
    g_ddrFlush(4);
    op->endLLI = l;
    return 0;
#endif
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
            ret = 0x800202BF;
        break;
    case 1:
#if FW_VERSION >= 600
        err = sceKernelWaitEventFlag(g_dmaCh.evFlagId, op->evid, 0x21, NULL, NULL);
#else
        err = sceKernelWaitEventFlag(op->evid, 6, 0x11, NULL, NULL);
#endif
        ret = (err == 0) ? 0 : 0x80020001;
        break;
    case 2:
        to = timeout;
#if FW_VERSION >= 600
        err = sceKernelWaitEventFlag(g_dmaCh.evFlagId, op->evid, 0x21, NULL, &to);
#else
        err = sceKernelWaitEventFlag(op->evid, 6, 0x10, NULL, &to);
#endif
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

static void _sceKernelDmaOpStop(SceDmaOp *op)
{
#if FW_VERSION < 250
    s32 ch = op->ch & 7;
    s32 dmac = (u32)op->ch >> 3;
    SceDmacChRegs *chRegs = (SceDmacChRegs *)(((dmac == 0) ? 0xBC900100 : 0xBCA00100) + (ch << 5));

    chRegs->config &= ~1;
    while (chRegs->config & 1)
        ;
    op->flag = SCE_DMAOP_QUIT;
    g_dmaCh.op[op->ch] = NULL;
    g_dmaCh.active &= ~(1 << op->ch);
    op->ch = -1;
    DMAC_REGS(dmac)->intTCClear = 1 << ch;
    DMAC_REGS(dmac)->intErrClr = 1 << ch;
#else
    s32 fullCh = op->ch;
    s32 ch = fullCh & 7;
    s32 dmac = (u32)fullCh >> 3;
    SceDmacChRegs *chRegs = (SceDmacChRegs *)(((dmac == 0) ? 0xBC900100 : 0xBCA00100) + (ch << 5));

    chRegs->config &= ~1;
    while (chRegs->config & 1)
        ;
    op->flag = SCE_DMAOP_QUIT;
    g_dmaCh.op[fullCh] = NULL;
    g_dmaCh.active &= ~(1 << fullCh);
    op->ch = -1;
    DMAC_REGS(dmac)->intTCClear = 1 << ch;
    DMAC_REGS(dmac)->intErrClr = 1 << ch;
#endif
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
    else if (!(op->flag & SCE_DMAOP_RUNNING))
        ret = 0x80020001;
    else
        _sceKernelDmaOpStop(op);
    sceKernelCpuResumeIntrWithSync(intr);
    return ret;
}

s32 sceKernelDmaOpConcatenate(SceDmaOp *op, SceDmaLLI *lliHead)
{
    SceDmaLLI *tail;
    s32 intr;
    s32 ret;
#if FW_VERSION < 250
    u32 flag;
#else
    u16 flag;
#endif

    if (op == NULL)
        return 0x800202CF;

    tail = kuncached_lli((u32)lliHead);
    while (tail->next != 0)
        tail = kuncached_lli(tail->next);
    tail->control |= 0x80000000;

    intr = sceKernelCpuSuspendIntr();
    flag = op->flag;
    if (__builtin_expect((flag & 0x1170) != SCE_DMAOP_ASSIGNED, 0)) {
        ret = 0x800202C4;
        if (flag & SCE_DMAOP_FREE)
            ret = 0x800202C3;
        if (!(flag & SCE_DMAOP_ASSIGNED))
            ret = 0x800202C1;
        sceKernelCpuResumeIntr(intr);
        return ret;
    }
    ret = 0;
    if (__builtin_expect((flag & SCE_DMAOP_RUNNING) != 0, 1)) {
        SceDmacChRegs *chRegs = (SceDmacChRegs *)(((op->ch & 7) << 5) + ((((u32)op->ch >> 3) == 0) ? 0xBC900100 : 0xBCA00100));
        u32 cfg = chRegs->config | 0x40000;
        chRegs->config = cfg;
        if (__builtin_expect(chRegs->lli == 0, 0)) {
            u32 m = cfg & 0x01003800;
            if (m == 0x01000000 || m == 0x01001000 || m == 0x01003000) {
                ret = 0x800202BC;
            } else {
                while (chRegs->config & 0x20000)
                    ;
                if ((chRegs->control & 0xFFF) != 0) {
                    chRegs->config &= ~1;
                    while (chRegs->config & 1)
                        ;
                    chRegs->lli = (u32)lliHead;
                    op->endLLI = tail;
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
    } else if (__builtin_expect(flag & SCE_DMAOP_QUEUED, 0)) {
        op->endLLI->next = (u32)lliHead;
        op->endLLI = tail;
    } else {
        ret = 0x80020001;
    }
    g_ddrFlush(4);
    sceKernelCpuResumeIntrWithSync(intr);
    return ret;
}

static inline s32 _dmaOpChCheck(SceDmaOp **ops, u32 n)
{
    SceDmaOp *op = *ops;
    s32 i;
    for (i = 0; i < 16; i++)
        n -= ((u32)op->chMask >> i) & 1;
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
        ops[u + 1]->chMask = ops[0]->chMask;
    }
    ops[0]->numOps = size;
    sceKernelCpuResumeIntr(intr);
    return 0;
}

static s32 _sceKernelDmaInterrupt(s32 intrNo, s32 dmac)
{
    s32 intr = sceKernelCpuSuspendIntr();
    u32 tc = DMAC_REGS(dmac)->intTCStatus;
    u32 status = DMAC_REGS(dmac)->intErrorStatus;
    s32 i;
#if FW_VERSION >= 600
    u32 evBits = 0;
#endif

    status = (status | tc) & 0xFF;

    for (i = 0; ; i++) {
        s32 bit = 1 << i;
        if (!(status & bit)) {
            if ((s32)status < bit)
                break;
            continue;
        }
        {
            s32 ch = dmac * 8 + i;
            SceDmaOp *op = g_dmaCh.op[ch];
            if (__builtin_expect(op == NULL, 0)) {
#if FW_VERSION >= 330
                if (!(g_dmaCh.excluded & (1 << ch)))
#endif
#if FW_VERSION >= 350
                    Kprintf("Fatal error: Stray interrupt occurred\n");
#else
                    Kprintf("dmacman.c:%s:Fatal error: Stray interrupt occurred\n", "_sceKernelDmaInterrupt");
#endif
            } else {
                SceDmacChRegs *chRegs = (SceDmacChRegs *)(((dmac == 0) ? 0xBC900100 : 0xBCA00100) + (i << 5));

                op->srcAddr = chRegs->srcAddr;
                op->dstAddr = chRegs->dstAddr;
                op->lli = chRegs->lli;
                op->control = chRegs->control;
                op->config = chRegs->config;
                if (__builtin_expect((tc & bit) != 0, 1)) {
                    if (chRegs->lli == 0 && !(chRegs->config & 1)) {
#if FW_VERSION < 250
                        op->flag = (op->flag | SCE_DMAOP_DONE) & ~SCE_DMAOP_RUNNING;
                        op->ch = -1;
                        g_dmaCh.op[ch] = NULL;
                        g_dmaCh.active &= ~(1 << ch);
                        if (op->evid > 0)
                            sceKernelSetEventFlag(op->evid, 2);
#elif FW_VERSION < 600
                        g_dmaCh.active &= ~(1 << ch);
                        g_dmaCh.op[ch] = NULL;
                        op->flag = (op->flag | SCE_DMAOP_DONE) & ~SCE_DMAOP_RUNNING;
                        op->ch = -1;
                        if (op->evid > 0)
                            sceKernelSetEventFlag(op->evid, 2);
#else
                        g_dmaCh.active &= ~(1 << ch);
                        op->flag = (op->flag | SCE_DMAOP_DONE) & ~SCE_DMAOP_RUNNING;
                        evBits |= op->evid;
                        g_dmaCh.op[ch] = NULL;
                        op->ch = -1;
#endif
                    }
                    DMAC_REGS(dmac)->intTCClear = bit;
                    bit = 0;
                } else {
                    if (chRegs->lli != 0 && (chRegs->config & 1))
                        _sceKernelDmaOpStop(op);
#if FW_VERSION < 250
                    op->flag |= SCE_DMAOP_ERROR;
                    op->flag &= ~SCE_DMAOP_RUNNING;
                    op->ch = -1;
                    g_dmaCh.op[ch] = NULL;
                    g_dmaCh.active &= ~(1 << ch);
                    if (op->evid > 0)
                        sceKernelSetEventFlag(op->evid, 4);
#elif FW_VERSION < 600
                    op->flag |= SCE_DMAOP_ERROR;
                    g_dmaCh.active &= ~(1 << ch);
                    op->flag &= ~SCE_DMAOP_RUNNING;
                    op->ch = -1;
                    g_dmaCh.op[ch] = NULL;
                    if (op->evid > 0)
                        sceKernelSetEventFlag(op->evid, 4);
#else
                    g_dmaCh.active &= ~(1 << ch);
                    g_dmaCh.op[ch] = NULL;
                    evBits |= op->evid;
                    op->flag = (op->flag | SCE_DMAOP_DONE) & ~SCE_DMAOP_RUNNING;
                    op->ch = -1;
#endif
                    DMAC_REGS(dmac)->intErrClr = bit;
                    bit = -1;
                }
                {
                    s32 (*cb)(SceDmaOp *, s32, s32, void *) = op->callback;
                    if (__builtin_expect(cb != NULL, 1)) {
                        if (cb(op, bit, ch, op->cookie) == 1) {
                            if (op->headLLI != NULL) {
                                op->lli = op->headLLI->next;
                                op->srcAddr = op->headLLI->srcAddr;
                                op->dstAddr = op->headLLI->dstAddr;
                                op->control = op->headLLI->control;
                            }
                            _dmaOpQueue(op);
                        }
                    }
                }
            }
        }
    }
#if FW_VERSION >= 600
    sceKernelSetEventFlag(g_dmaCh.evFlagId, evBits);
#endif
    if (g_dmaCh.queueHead == NULL)
        _sceKernelDmaSchedule();
    i = g_dmaCh.excluded | g_dmaCh.active;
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

static inline s32 _dmaChMaskCheck(u32 mask, s32 cnt)
{
    s32 i;
    for (i = 0; i < 16; i++)
        cnt -= (mask >> i) & 1;
    return cnt >= 0;
}

static s32 _sceKernelDmaSchedule(void)
{
    u32 busy = g_dmaCh.excluded | g_dmaCh.active;
    SceDmaOp *op = g_dmaCh.queueHead;
    s32 ch;

    while ((op != NULL) & ((busy ^ 0xFFFF) != 0)) {
        SceDmaOp *cur;
        if (__builtin_expect(op->child != NULL, 1) && op->parent == NULL) {
            u32 mask = op->chMask & ~busy;
            s32 ok = _dmaChMaskCheck(mask, op->numOps);
            cur = op;
            if (!ok) {
                SceDmaOp *next = op->next;
                if (next == NULL)
                    break;
                next->prev = op->prev;
                op->prev = next;
                op->next = next->next;
                if (next->prev != NULL)
                    next->prev->next = next;
                else
                    g_dmaCh.queueHead = next;
                if (next->next != NULL)
                    op->next->prev = op;
                else
                    g_dmaCh.queueTail = op;
                next->next = op;
                op = next;
            } else {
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
                goto start_dma;
            }
        } else {
start_dma:
            cur = op;
            do {
                SceDmacChRegs *chRegs;
                ch = cur->ch;
                if (ch < 0) {
                    ch = cur->chMask & ~busy;
                    ch = __builtin_allegrex_bitrev(ch);
                    ch = __builtin_allegrex_clz(ch);
                    if (ch >= 16)
                        break;
                    g_dmaCh.op[ch] = cur;
                    busy |= 1 << ch;
                    cur->ch = ch;
                }
                _dmacClkEnableInline((u32)ch >> 3);
                chRegs = (SceDmacChRegs *)((((u32)ch >> 3) == 0 ? 0xBC900100 : 0xBCA00100) + ((ch & 7) << 5));
                chRegs->srcAddr = cur->srcAddr;
                chRegs->dstAddr = cur->dstAddr;
                chRegs->lli = cur->lli;
                chRegs->control = cur->control;
                cur->flag |= SCE_DMAOP_RUNNING;
                chRegs->config = cur->config;
                if (cur->parent == NULL) {
                    cur->flag &= ~SCE_DMAOP_QUEUED;
                    if (g_dmaCh.queueTail == cur)
                        g_dmaCh.queueTail = cur->prev;
                    if (g_dmaCh.queueHead == cur)
                        g_dmaCh.queueHead = cur->next;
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
    }
    g_dmaCh.active = busy & ~g_dmaCh.excluded;
    return 0;
}

s32 sceKernelDmaChExclude(s32 ch, s32 enable)
{
    s32 intr;
    u32 bit;

#if FW_VERSION >= 270
    if ((u32)ch >= 16)
        return 0x800202CF;
    bit = 1 << ch;
    intr = sceKernelCpuSuspendIntr();
#else
    intr = sceKernelCpuSuspendIntr();
    if ((u32)ch >= 16)
        return 0x800202CF;
    bit = 1 << ch;
#endif
    if (g_dmaCh.reserved & bit) {
        sceKernelCpuResumeIntr(intr);
        return 0x800202C8;
    }
    if (enable != 0) {
        g_dmaCh.excluded |= bit;
        _sceKernelDmacClkEnable((u32)ch >> 3);
    } else {
        g_dmaCh.excluded &= ~bit;
    }
    sceKernelCpuResumeIntr(intr);
    return 0;
}

s32 sceKernelDmaChReserve(s32 ch, s32 enable)
{
#if FW_VERSION >= 270
    s32 intr = sceKernelCpuSuspendIntr();
    u32 bit = 1 << ch;

    if (g_dmaCh.excluded & bit) {
        sceKernelCpuResumeIntr(intr);
        return 0x800202C9;
    }
    if (enable >= 0)
        g_dmaCh.reserved |= bit;
    else
        g_dmaCh.reserved &= ~bit;
    sceKernelCpuResumeIntr(intr);
    return 0;
#else
    u32 bit = 1 << ch;

    if (g_dmaCh.excluded & bit)
        return 0x800202C9;
    if (enable >= 0)
        g_dmaCh.reserved |= bit;
    else
        g_dmaCh.reserved &= ~bit;
    return 0;
#endif
}

SceDmaOp *sceKernelDmaOpAlloc(void)
{
    s32 intr;
    SceDmaOp *op;

    intr = sceKernelCpuSuspendIntr();
    op = g_dmaCh.freeOp;
    if (op != NULL) {
        if (!(op->flag & SCE_DMAOP_FREE)) {
            sceKernelCpuResumeIntr(intr);
            return NULL;
        }
        op->flag = 0;
#if FW_VERSION >= 600
        g_dmaCh.freeOp = op->next;
        op->callback = NULL;
        op->ch = -1;
        op->chMask = 0xFFFF;
        op->child = NULL;
        op->parent = NULL;
#else
        op->ch = -1;
        op->callback = NULL;
        op->chMask = 0xFFFF;
        op->evid = sceKernelCreateEventFlag("SceDmacmanEvflag", 0, 0, NULL);
        g_dmaCh.freeOp = op->next;
        op->child = NULL;
        op->parent = NULL;
#endif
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

s32 sceKernelDmaOpLLIConcatenate(SceDmaOp *op, SceDmaLLI *lliHead)
{
    SceDmaLLI *tail;

    op->endLLI->next = (u32)lliHead;
    g_ddrFlush(4);
    tail = kuncached_lli((u32)lliHead);
    while (tail->next != 0)
        tail = kuncached_lli(tail->next);
    op->endLLI = tail;
    return 0;
}

s32 sceKernelDmaOnDebugMode(void)
{
    return 0;
}

#if FW_VERSION < 660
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
#endif

static s32 _sceDmacManSuspendHandler(s32 unk, void *param)
{
    s32 i;

    for (i = 0; i < 16; i++) {
        if (g_dmaCh.op[i] != NULL)
            _sceKernelDmaOpStop(g_dmaCh.op[i]);
    }
    g_dmaCh.active = 0;
    sceKernelDmaOpAllCancel();
    for (i = 0; i < 2; i++)
        sceKernelDisableIntr(22 + i);
    return 0;
}

static s32 _sceDmacManResumeHandler(s32 unk, void *param)
{
    s32 i;

    if (g_dmaCh.excluded & 0xFF00)
        _sceKernelDmacClkEnable(1);
    if (g_dmaCh.excluded & 0xFF)
        _sceKernelDmacClkEnable(0);
    for (i = 0; i < 2; i++)
        sceKernelEnableIntr(22 + i);
    return 0;
}

static s32 _dummyDdrFlush(s32 id)
{
    __asm__ volatile(
        "sync\n\t"
        "sra $2, $31, 31\n\t"
        "addiu $2, $2, 2\n\t"
        "sll $2, $2, 29\n\t"
        "or $2, $2, $31\n\t"
        "lw $2, 0($2)"
        ::: "$2", "memory"
    );
    return 0;
}

static void _sceKernelDmacClkEnable(u32 dmac)
{
    _dmacClkEnableInline(dmac);
}
