/*
 * Source: psp-fws/src/peq/peq_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef PEQ_DECLS_H
#define PEQ_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#define IS_USER_ADDR(p) (((u32)(p) >> 31) ^ 1)


s32 func_00000238(s32 ret);
void sceKernelDcacheInvalidateRange(const void *p, u32 size);
void sceKernelDcacheWritebackRange(const void *p, u32 size);
s32 sceMeCore_driver_3D5F109C(s32 cmd, ...);
s32 sceMeCore_driver_D1EA3DFD(s32 cmd, ...);
s32 sceMeWrapper_driver_3D5F109C(s32 cmd, ...);
s32 sceMeWrapper_driver_D1EA3DFD(s32 cmd, ...);
s32 scePeqEntry(void);

#endif
