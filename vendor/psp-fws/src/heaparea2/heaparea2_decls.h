/*
 * Source: psp-fws/src/heaparea2/heaparea2_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef HEAPAREA2_DECLS_H
#define HEAPAREA2_DECLS_H

#include "common.h"
#include "m2c_macros.h"

#if FW_VERSION < 250
#define HEAP1_SIZE 0x220000
#define HEAP2_SIZE 0x20000
#elif FW_VERSION < 271
#define HEAP1_SIZE 0x240000
#define HEAP2_SIZE 0x20000
#else
#define HEAP1_SIZE 0x230000
#define HEAP2_SIZE 0x30000
#endif

typedef void (*func_ptr)(void);

extern func_ptr D_00000478[];
extern void *D_00000488[]; /* __JCR_LIST__ */
extern char D_0000048C[]; /* __EH_FRAME_BEGIN__ */
extern func_ptr *D_000004C4; /* crtstuff p = __DTOR_LIST__ + 1 */
extern u32 D_000004D8; /* heap 1 size */
extern u32 D_000004DC; /* heap 2 size */
extern _Bool D_000004E0; /* crtstuff completed */
extern char D_000004E4[]; /* crtstuff frame_dummy object */
extern void *D_00000500; /* heap 1 */
extern void *D_00000504; /* heap 2 */
extern void _Jv_RegisterClasses(void *) __attribute__((weak));
extern void __deregister_frame_info(const void *begin) __attribute__((weak));
extern void __register_frame_info(const void *begin, void *object) __attribute__((weak));
extern s32 g_heapInited;
extern SceUID g_heapUid[2]; /* fpl uids */

M2C_UNK func_00000000();
void func_0000018C(s32 init, s32 prio);
void func_000002BC(void);
void func_000002DC(void);
M2C_UNK func_00000354();
s32 module_start(void);
s32 module_stop(void);
SceUID sceKernelCreateFpl(const char *name, s32 part, u32 attr, u32 size, u32 blocks, void *opt);
s32 sceKernelDeleteFpl(SceUID uid);
s32 sceKernelFreeFpl(SceUID uid, void *data);
s32 sceKernelQueryMemoryInfo(u32 address, SceUID *partitionid, SceUID *memblockid);
s32 sceKernelTryAllocateFpl(SceUID uid, void **data);

#endif
