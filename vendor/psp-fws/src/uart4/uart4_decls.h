/*
 * Source: psp-fws/src/uart4/uart4_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef UART4_DECLS_H
#define UART4_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    s16 port;
    s16 pos;
    u8 data[255];
} Uart4Buf;

extern s32 D_000007F0;

void func_00000000(Uart4Buf *b, s32 c);
void func_00000088(s32 mode);
void func_00000110(void);
void func_00000154(void);
s32 func_0000034C(u8 *buf, s32 len);
void func_00000398(void);
s32 func_00000458(void);
s32 func_00000480(void);
void func_00000504(void);
s32 module_bootstart(void);
s32 sceKernelCpuResumeIntr(s32);
s32 sceKernelCpuSuspendIntr(void);
M2C_UNK sceKernelDebugEchoSet(M2C_UNK);
M2C_UNK sceKernelRegisterDebugPutchar(M2C_UNK *);
M2C_UNK sceKernelRegisterDebugRead(M2C_UNK *);
M2C_UNK sceKernelRegisterDebugWrite(M2C_UNK *);
s32 sceKernelRegisterResumeHandler(s32 reg, void *handler, void *param);
s32 sceKernelRegisterSuspendHandler(s32 reg, void *handler, void *param);
s32 sceKernelUart4Init(void);
s32 sceKernelUart4PostChar(s8 c);
s32 sceKernelUart4ReceiveBytesFix(s32 port, void *data, s32 len);
s32 sceKernelUart4SendBytes(const char *buf, s32 len);
s32 sceKernelUart4SendBytesFix(s32 port, const void *data, s32 len);
s32 sceKernelUart4SendChar(s8 c);
void sceKernelUart4SendCharFix(s8 arg0);
s32 sceKernelUart4SetBps(s32 bps);

#endif
