/*
 * Source: psp-fws/src/usbstorboot/usbstorboot_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef USBSTORBOOT_DECLS_H
#define USBSTORBOOT_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct {
    u32 unk0[5];
    u32 flags;          /* 0x14 */
    u32 unk18[2];
#if FW_VERSION == 100
    u32 unk20_v100;
#endif
    s32 state;          /* 0x24 (1.02+: 0x20) */
    s32 arg1;           /* 0x28 */
    s32 arg0;           /* 0x2C */
    SceUID fpl;         /* 0x30 */
    SceUID evf;         /* 0x34 */
    SceUID thread;      /* 0x38 */
    SceUID notifyEvf;   /* 0x3C */
    s32 status;         /* 0x40 */
    u8 unk44[0xBC];
} SceUsbstorBoot;

extern char D_00001B60[];
extern s32 D_00001F00;
extern SceUsbstorBoot D_00001F20;
#if FW_VERSION == 352
extern M2C_UNK D_00002FD0;
#endif
#if FW_VERSION == 352
extern M2C_UNK D_00003D50;
#endif
#if FW_VERSION == 352
extern M2C_UNK D_00003D90;
#endif

#if FW_VERSION == 100
M2C_UNK D_00001BF0();
#endif
#if FW_VERSION == 100
M2C_UNK D_00001C10();
#endif
#if FW_VERSION == 100
M2C_UNK D_00001C34();
#endif
s32 Kprintf(const char *fmt, ...);
s32 func_0000005C(void);
#if FW_VERSION == 352
void func_000000B4(s32 a, s32 b);
#endif
#if FW_VERSION == 100
s32 func_000007B0(void);
#endif
void func_00002474(void);
s32 func_00002490(void);
#if FW_VERSION == 352
void func_000024B0(s32 arg0, s32 arg1);
#endif
#if FW_VERSION == 352
void func_000024DC(s32 arg0, s32 arg1);
#endif
#if FW_VERSION == 352
void func_00002508(s32 arg0, s32 arg1);
#endif
#if FW_VERSION == 352
void func_000030B4(s32 arg0);
#endif
#if FW_VERSION == 352
void func_000030DC(s32 arg0);
#endif
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);
s32 module_start(void);
s32 module_stop(void);
s32 sceKernelClearEventFlag(SceUID evf, u32 bits);
#if FW_VERSION == 100
s32 sceKernelDeleteEventFlag(s32);
#endif
#if FW_VERSION == 100
s32 sceKernelDeleteFpl(s32);
#endif
s32 sceKernelSetEventFlag(SceUID evf, u32 bits);
#if FW_VERSION == 100
s32 sceKernelTerminateDeleteThread(s32);
#endif
#if FW_VERSION == 352
s32 sceNpDrmDecActivation(s32, s32);
#endif
#if FW_VERSION == 352
s32 scePcactAuth2BB(s32, s32, s32);
#endif
#if FW_VERSION == 100
s32 sceSemawm_4C268535(void *a, void *b, void *c);
s32 sceSemawm_5B6C204D(void *a, void *b, void *c);
#endif
#if FW_VERSION == 352
M2C_UNK sceSemawm_4C268535(M2C_UNK *, s32, s32);
#endif
s32 sceSemawm_51E51869(void);
#if FW_VERSION == 352
M2C_UNK sceSemawm_5B6C204D(M2C_UNK *, s32, s32);
#endif
#if FW_VERSION == 352
M2C_UNK sceSemawm_6FEA0A45(M2C_UNK *, s32, s32);
#endif
s32 sceSemawm_77C42467(void);
s32 sceUsbstor_internal_2CAFEFF1(M2C_UNK *);
s32 sceUsbstor_internal_489E6BF1(M2C_UNK *);

#endif
