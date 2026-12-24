/*
 * Source: psp-fws/src/systimer/systimer_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef SYSTIMER_DECLS_H
#define SYSTIMER_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    volatile u32 timerData;
    volatile u32 baseTime;
    volatile s32 prsclNumerator;
    volatile s32 prsclDenominator;
    volatile s32 rsrv[60];
    volatile u32 nowData;
} SceHwTimer;
typedef s32 (*SceSTimerCb)(s32, s32, s32, s32);
typedef struct {
    SceHwTimer *regadr;
    s32 intrcode;
    s32 timid;
    u32 prev_tmcy;
    u32 prev_icnt;
    SceSTimerCb cb;
    u32 totalcount;
    void *common;
} SceSTimerInfo;
typedef struct {
    SceSTimerInfo SYSTMR[4];
    u32 nextid;
} SceSTimerCB;

typedef struct {
    u32 Control;
    u32 N;
    s32 M;
} SceSTimerReg;

extern SceSTimerReg STimerRegSave[4];
extern SceSTimerCB g_timerCB;

s32 _sceSTimerGetCount(SceSTimerInfo *timer);
void _sceSTimerStopCount(SceSTimerInfo *timer);
void func_00000128(SceSTimerInfo *timer);
s32 resumeSTimer(void);
s32 sceKernelCpuResumeIntr(s32);
s32 sceKernelCpuSuspendIntr(void);
s32 sceKernelDisableIntr(s32);
s32 sceKernelEnableIntr(s32);
s32 sceKernelIsIntrContext(void);
s32 sceKernelRegisterIntrHandler(s32 intno, s32 no, void *handler, void *arg, void *opt);
s32 sceKernelRegisterResumeHandler(s32 no, void *func, s32 num);
s32 sceKernelRegisterSuspendHandler(s32 no, void *func, s32 num);
s32 suspendSTimer(void);
s32 systimerhandler(s32 arg0, SceSTimerInfo *timer, s32 arg2);

#endif
