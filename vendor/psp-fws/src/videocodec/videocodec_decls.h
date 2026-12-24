/*
 * Source: psp-fws/src/videocodec/videocodec_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef VIDEOCODEC_DECLS_H
#define VIDEOCODEC_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct VcSubCtx {
    u8 pad0[0x20];
    s32 count;
} VcSubCtx;

typedef struct VcBufCtx {
    u8 pad0[0x10];
    VcSubCtx *sub;
    u8 pad14[0x18];
    void *buf2C;
    void *buf30;
    u8 pad34[4];
    void *buf38;
    s32 count3C;
} VcBufCtx;


struct Unk_func_00000EB4_0 {
    u8 pad0[0x10];
    struct Unk_func_00000EB4_temp_s1 *unk10;
    u8 pad14[0x18];
    void *unk2C;
    void *unk30;
    u8 pad34[0x4];
    void *unk38;
};

struct Unk_func_00000EB4_temp_s1 {
    u8 pad0[0x20];
    s32 unk20;
};


void func_00000D48(void *arg0, s32 arg1);
void func_00000EB4(struct Unk_func_00000EB4_0 *arg0, s32 arg1);
s32 module_stop(void);
s32 sceKernelDcacheInvalidateRange(void *, u32);
s32 sceMeMemory_driver_5AD660FA(u32 a);
M2C_UNK sceMePowerControlAvcPower(M2C_UNK);
M2C_UNK sceMePowerControlDmacplusClock(M2C_UNK);
s32 sceMeWrapper_driver_5AD660FA(u32 a);
s32 sceVideocodecEndEntry(void);
s32 sceVideocodecStartEntry(void);

#endif
