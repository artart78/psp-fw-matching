/*
 * Source: psp-fws/src/sm1/sm1_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef SM1_DECLS_H
#define SM1_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    s32 count;
    s32 magic; /* 0xB1800000 */
    s32 unk2; /* 0xB1800002 */
    s32 unk30; /* 0xB1800030 */
    s32 unk20; /* 0xB1800020 */
} SceSm1;

typedef struct {
    s32 size;
    void *ops[11];
} SceSm1Operations;

extern SceSm1 g_sm1;
extern const SceSm1Operations g_sm1Ops;

s32 func_0000003C(void);
s32 func_000000E8(void);
s32 func_00000124(void);
s32 func_00000160(void);
s32 func_0000016C(void);
s32 func_00000178(void);
s32 func_00000184(void);
u32 func_00000190(void);
void func_00000214(u32 mask, u32 val);
s32 func_000002D0(s32 arg);
s32 func_00000360(void);
s32 func_0000036C(void);
s32 sceKernelCpuResumeIntr(s32 intr);
s32 sceKernelCpuResumeIntrWithSync(s32 intr);
s32 sceKernelCpuSuspendIntr(void);
s32 sceKernelSm1RegisterOperations(const SceSm1Operations *ops);

#endif
