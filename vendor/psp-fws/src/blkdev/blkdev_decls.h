/*
 * Source: psp-fws/src/blkdev/blkdev_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef BLKDEV_DECLS_H
#define BLKDEV_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    char name[32];
    s32 a1;
    s32 a2;
    u32 dev; /* device ops table address */
    s32 a3;
} SceBlkEntry;
typedef char chk_SceBlkEntry[(sizeof(SceBlkEntry) == 0x30) ? 1 : -1];

static inline u32 pspGetGp(void) {
    u32 gp;
    asm volatile("move %0, $gp" : "=r"(gp));
    return gp;
}
static inline u32 pspSetGp(u32 gp) {
    u32 old;
    asm volatile("move %0, $gp\n\tmove $gp, %1" : "=&r"(old) : "r"(gp) : "memory");
    return old;
}

extern s32 D_00000F00;
extern s32 D_00000F10;
extern s32 D_00000F20;
extern s32 D_00000F30;
extern s32 D_00000F40[];
extern s32 *D_00001000[];
extern char D_00001014[];
extern char D_00001034[];
extern s32 D_000010C0[];

s32 Kprintf(const char *fmt, ...);
s32 look_ctype_table(s32 c);
s32 module_start(void);
s32 sceBLKInit(void);
s32 sceBLKRegister(const char *name, s32 a1, s32 a2, s32 a3, void *dev);
s32 sceBLKUnRegister(s32 *nameptr, s32 unit);
void sceKernelAssert(s32 test, s32 lvl);
s32 sceKernelCreateHeap(s32 part, u32 size, s32 flag, const char *name);
s32 sceKernelCreateSema(const char *name, u32 attr, s32 init, s32 max, void *opt);
s32 sceKernelDeleteHeap(s32);
s32 sceKernelDeleteSema(s32);
s32 sceKernelFreeHeapMemory(s32 heap, void *p);
s32 sceKernelSignalSema(SceUID semaid, s32 signal);
s32 sceKernelWaitSema(SceUID semaid, s32 signal, u32 *timeout);
u32 strlen(const char *s);
s32 strncmp(const char *a, const char *b, u32 n);
s32 strtol(const char *s, char **end, s32 base);

#endif
