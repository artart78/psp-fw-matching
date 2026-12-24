/*
 * Source: psp-fws/src/mediasync/mediasync_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef MEDIASYNC_DECLS_H
#define MEDIASYNC_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    SceSize size;
    s32 unk4[3];
    s32 err;
    s32 unk14[3];
} SceMediaSyncParam;

typedef struct {
    s32 err;
    SceUID evf;
} SceMediaSyncUmd;

extern char D_00000858[];
extern char D_00000864[];
extern char D_00000894[];
extern char D_000008D4[];
extern SceMediaSyncUmd D_00000984;
extern s32 D_00000988;
extern SceMediaSyncParam D_0000098C;
extern char D_00006E10[];
extern char D_00006E38[];

s32 Kprintf(const char *fmt, ...);
s32 func_00000124(void);
s32 func_00000298(void);
s32 func_00000454(s32 stat);
s32 func_000004CC(void);
s32 func_000005BC(s32 mode, const char *drive);
s32 sceIoDevctl(const char *dev, u32 cmd, void *indata, s32 inlen, void *outdata, s32 outlen);
SceUID sceKernelCreateCallback(const char *name, void *func, void *arg);
SceUID sceKernelCreateEventFlag(const char *name, s32 attr, s32 bits, void *opt);
s32 sceKernelDeleteCallback(SceUID cb);
s32 sceKernelDeleteEventFlag(SceUID evf);
void *sceKernelGetBlockHeadAddr(SceUID uid);
SceUID sceKernelGetChunk(s32 id);
u32 sceKernelInitApitype(void);
char *sceKernelInitFileName(void);
s32 sceKernelSetEventFlag(s32, u32);
s32 sceKernelWaitEventFlagCB(SceUID evf, u32 bits, u32 wait, u32 *outBits, u32 *timeout);
void sceLfatfsStop(void);
void sceLfatfsWaitReady(void);
s32 sceUmdActivate(s32 mode, const char *drive);
s32 sceUmdCheckMedium(void);
s32 sceUmdGetErrorStat(void);
s32 sceUmdRegisterUMDCallBack(SceUID cb);
s32 sceUmdUnRegisterUMDCallBack(SceUID cb);
s32 sceUmdWaitDriveStat(s32 stat);
s32 strncmp(const char *, const char *, u32);

#endif
