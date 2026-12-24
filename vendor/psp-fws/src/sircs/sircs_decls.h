/*
 * Source: psp-fws/src/sircs/sircs_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef SIRCS_DECLS_H
#define SIRCS_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct SircsCtx { u8 pad0[0x48]; s32 unk48; s32 unk4C; } SircsCtx;


struct D_00002770_s {
    s32 unk0;
    u8 pad4[0x18];
    volatile s32 unk1C;
    volatile s32 unk20;
};

typedef int SceMode;
typedef s64 SceOff;
typedef s32 SceSSize;
typedef struct SceIoStat SceIoStat;
typedef struct SceIoDirent SceIoDirent;
typedef struct SceIoIob SceIoIob;
typedef struct SceIoDeviceEntry SceIoDeviceEntry;
typedef struct SceIoDeviceTable SceIoDeviceTable;
typedef struct SceIoDeviceFunction SceIoDeviceFunction;

/* Driver function table (22 entries in 1.00, e.g. _nullcon_function). */
struct SceIoDeviceFunction {
    s32 (*df_init)(SceIoDeviceEntry *); /* 0x0 */
    s32 (*df_exit)(SceIoDeviceEntry *); /* 0x4 */
    s32 (*df_open)(SceIoIob *, char *, s32, SceMode); /* 0x8 */
    s32 (*df_close)(SceIoIob *); /* 0xC */
    SceSSize (*df_read)(SceIoIob *, void *, SceSize); /* 0x10 */
    SceSSize (*df_write)(SceIoIob *, const void *, SceSize); /* 0x14 */
    SceOff (*df_lseek)(SceIoIob *, SceOff, s32); /* 0x18 */
    s32 (*df_ioctl)(SceIoIob *, s32, void *, SceSize, void *, SceSize); /* 0x1C */
    s32 (*df_remove)(SceIoIob *, char *); /* 0x20 */
    s32 (*df_mkdir)(SceIoIob *, char *, SceMode); /* 0x24 */
    s32 (*df_rmdir)(SceIoIob *, char *); /* 0x28 */
    s32 (*df_dopen)(SceIoIob *, char *); /* 0x2C */
    s32 (*df_dclose)(SceIoIob *); /* 0x30 */
    s32 (*df_dread)(SceIoIob *, SceIoDirent *); /* 0x34 */
    s32 (*df_getstat)(SceIoIob *, char *, SceIoStat *); /* 0x38 */
    s32 (*df_chstat)(SceIoIob *, char *, SceIoStat *, u32); /* 0x3C */
    s32 (*df_rename)(SceIoIob *, const char *, const char *); /* 0x40 */
    s32 (*df_chdir)(SceIoIob *, char *); /* 0x44 */
    s32 (*df_mount)(SceIoIob *, const char *, const char *, s32, void *, s32); /* 0x48 */
    s32 (*df_umount)(SceIoIob *, char *); /* 0x4C */
    s32 (*df_devctl)(SceIoIob *, char *, s32, void *, SceSize, void *, SceSize); /* 0x50 */
    s32 (*df_cancel)(SceIoIob *); /* 0x54 */
};

/* Driver descriptor passed to sceIoAddDrv (0x14 bytes). */
struct SceIoDeviceTable {
    char *dt_string; /* 0x0, device name */
    s32 dt_type; /* 0x4 */
    s32 dt_size; /* 0x8 */
    char *dt_desc; /* 0xC */
    SceIoDeviceFunction *dt_func; /* 0x10 */
};

typedef struct {
    u32 low;
    u32 hi;
} SceKernelSysClock;

typedef struct {
    s32 inited;
    s32 unk4;
    u32 unk8[2];
    s32 unk10;
    s32 powerLocked;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    SceUID fplId;
    s32 unk34;
    s32 unk38;
    void *buf1;
    void *buf2;
    SceUID evfId;
    SceUID alarmId;
} SceSircs; /* partial */

typedef struct {
    s32 powerLocked;
    s32 unk4;
    s32 unk8;
    u32 *unkC;
    SceUID sema;
    SceUID evf;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
} SceSircsCtx;

typedef struct {
    u32 unk0;
    u32 unk4;
    u32 unk8[4];
    u32 unk18;
    u32 unk1C[5];
    u32 unk30;
} SceSircsUartHw;
#define SIRCS_UART ((volatile SceSircsUartHw *)0xBE540000)

struct Unk_func_000018E4_0 {
    u8 pad0[0x4C];
    s32 unk4C;
};

extern s32 D_00002050;
extern SceIoDeviceFunction D_000020A4;
extern s32 D_00002100;
extern s32 D_00002140;
extern SceSircsCtx D_00002148;
extern s32 D_00002160;
extern char D_0000263C[];
extern char D_000026A0[];
extern SceIoDeviceTable D_000026A8;
extern M2C_UNK D_000026E0;
extern SceSircs D_00002720;
extern s32 D_00002724;
extern s32 D_00002728;
extern s32 D_00002768;
extern struct D_00002770_s D_00002770;
extern s32 D_00002794;

s32 bzero();
s32 func_000002E8();
void func_000004D8(void);
void func_00000518(void);
s32 func_00000554(void);
s32 func_00000634(void);
void func_00000894(void);
void func_000008D4(void);
s32 func_00000910(void);
s32 func_000009F4(void);
s32 func_00000EC8();
s32 func_00001050();
s32 func_000011F8(void *arg0);
s32 func_00001394(void);
s32 func_000013A0(void);
s32 func_000013F0(void);
s32 func_000014DC(void);
s32 func_000014F8(void);
void func_00001524(void);
void func_00001540(void);
s32 func_00001718(void);
void func_00001830(void);
s32 func_000018E4(struct Unk_func_000018E4_0 *arg0);
void func_00001980(void);
void func_000019C0(void);
s32 func_00001A74(void);
void func_00001A80(s32 arg0);
s32 func_00001A8C(void);
s32 func_00001AB0(void);
s32 func_00001AD8();
s32 func_00001B24(void);
void func_00001B50(void);
void func_00001B6C(void);
s32 func_00001B88();
s32 func_00001BA8();
s32 func_00001C34(void);
s32 func_00001D5C(void);
s32 func_00001DDC(u8 *out, u32 size);
s32 func_00001EEC(const u8 *in, u32 len);
s32 func_00002018();
s32 func_00002044(SceSircs *arg);
s32 func_00002140(SceSircs *arg);
s32 module_reboot_before(void);
M2C_UNK sceGpioPortSet(M2C_UNK);
M2C_UNK sceIoAddDrv(M2C_UNK *);
s32 sceIoDelDrv(const char *name);
s32 sceKernelDeleteEventFlag(s32);
s32 sceKernelDeleteSema(s32);
s32 sceKernelPowerLock(s32);
s32 sceKernelPowerUnlock(s32);
M2C_UNK sceKernelReleaseIntrHandler(M2C_UNK);
s32 sceKernelSetAlarm(u32, s32, void *);
M2C_UNK sceKernelUnregisterSysEventHandler(M2C_UNK *);
s32 sceKernelWaitEventFlag(s32, u32, s32, void *, void *);
s32 sceSircsEnd(void);
M2C_UNK sceSysregSircsClkDisable();
M2C_UNK sceSysregSircsIoDisable();
M2C_UNK sceSysregUartClkEnable(M2C_UNK);
M2C_UNK sceSysregUartIoDisable(M2C_UNK);

#endif
