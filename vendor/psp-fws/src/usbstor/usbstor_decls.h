/*
 * Source: psp-fws/src/usbstor/usbstor_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef USBSTOR_DECLS_H
#define USBSTOR_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct UsbstorState {
    s32 flags;
    u8 pad4[0x5C];
    s32 evFlagId;
} UsbstorState;

typedef struct {
    void *ep;           /* 0x00 */
    u8 *data;           /* 0x04 */
    s32 size;           /* 0x08 */
    s32 unkC;           /* 0x0C */
    void *func;         /* 0x10 */
    s32 recvsize;       /* 0x14 */
    s32 retcode;        /* 0x18 */
    void *arg;          /* 0x1C */
    void *link;         /* 0x20 */
    s32 unk24;          /* 0x24 */
} UsbStorReq;

#if FW_VERSION == 100
typedef struct {
    u8 lun;                /* 0x00 */
    u8 pad1;               /* 0x01 */
    u8 unk2;               /* 0x02 */
    u8 prio;               /* 0x03 */
    void *fn4;             /* 0x04 */
    void (*cb)(s32, s32);  /* 0x08 */
    s32 (*start)(void);    /* 0x0C */
    s32 (*stop)(void);     /* 0x10 */
} UsbStorHandler;

typedef struct { u8 data[0x1F]; } UsbStorCbw;
typedef struct { u8 data[0xD]; } UsbStorCsw;

typedef struct {
    u8 valid;
    u8 key;
    u8 asc;
    u8 ascq;
    u8 info[4];
} UsbStorSense;

typedef struct {
    u32 flags;          /* 0x00 */
    u32 errFlags;       /* 0x04 */
    s32 unk8;           /* 0x08 */
    UsbStorHandler *handlers[8]; /* 0x0C */
    s32 numHandlers;    /* 0x2C */
    s32 unk30[8];       /* 0x30 */
    u32 maxLun;         /* 0x50 */
    u32 pad54;          /* 0x54 */
    SceUID fpl;         /* 0x58 */
    SceUID thid;        /* 0x5C */
    SceUID evf;         /* 0x60 */
    s32 unk64;          /* 0x64 */
    u32 unk68;          /* 0x68 */
    u32 pad6C;          /* 0x6C */
    u8 *unk70;          /* 0x70 */
    u8 *unk74;          /* 0x74 */
    u8 *unk78;          /* 0x78 */
    u8 *unk7C;          /* 0x7C */
    u8 *unk80;          /* 0x80 */
    UsbStorReq req0;    /* 0x84 */
    UsbStorReq sendReq; /* 0xAC (D_00002A9C) */
    UsbStorReq recvReq; /* 0xD4 (D_00002AC4) */
    UsbStorReq req4;    /* 0xFC */
    UsbStorReq req3;    /* 0x124 */
    UsbStorCbw *cbw;    /* 0x14C */
    UsbStorCsw *csw;    /* 0x150 */
    UsbStorSense sense[4]; /* 0x154 */
} UsbStorCtx;
extern void *D_00002A64;
s32 func_00001758(u32 timeout);
s32 func_00001908(u32 timeout);
#endif

extern s32 D_00002724;
extern s32 D_000029A8;
extern s32 D_000029C8;
extern s32 D_000029F0;
extern u8 *D_00002A70; /* SCSI inquiry data */
extern s32 D_00002AB0;
extern s32 D_00002AD8;
extern s32 D_00002AE0;
extern u8 D_00002B44[][8];
extern u8 D_00002BCC[];
extern u8 D_00002BD8[];
extern s32 D_00002BF0;

s32 Kprintf(const char *, ...);
void func_00001A40(void);
void func_00001BB0(void);
void func_00001BE4(void);
M2C_UNK memset(M2C_UNK *, M2C_UNK, M2C_UNK);
s32 module_start(void);
s32 module_stop(void);
s32 sceKernelSetEventFlag(s32, u32);
int sceKernelWaitEventFlag(int evid, u32 bits, u32 wait, u32 *outBits, u32 *timeout);
int sceUsbbdClearFIFO(void *endp);
s32 sceUsbbdRegister(M2C_UNK *);
int sceUsbbdReqCancelAll(void *endp);
s32 sceUsbbdUnregister(M2C_UNK *);

#endif
