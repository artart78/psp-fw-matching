/*
 * Source: psp-fws/src/usbstor/usbstor_hand.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef USBSTOR_HAND_H
#define USBSTOR_HAND_H
#include "k1.h"

typedef struct {
    u8 unk0[2];
    u8 status;
    u8 unk3[5];
    void (*cb)(s32, s32); /* 0x08 */
} UsbstorLun;

typedef struct {
    u8 unk0[8];
    u32 size;   /* 0x08 */
    s32 status; /* 0x0C */
} UsbstorInfo;

typedef struct {
    u32 flags;           /* 0x00 */
    u8 unk4[4];
    s32 cbarg;           /* 0x08 */
    UsbstorLun *luns[8]; /* 0x0C */
    s32 nluns;           /* 0x2C */
    u8 unk30[0x24];
    s32 maxPacket;       /* 0x54 */
    u8 unk58[8];
    s32 evf;             /* 0x60 */
    s32 busy;            /* 0x64 */
    u32 pos;             /* 0x68 */
    u8 unk6C[0x68];
    void *reqbuf_unk0;   /* 0xD4 */
    void *reqbuf;        /* 0xD8 */
    u32 reqlen;          /* 0xDC */
    u8 unkE0[0x6C];
    UsbstorInfo *info;   /* 0x14C */
} UsbstorCtx;

typedef struct {
    u8 unk0[0x18];
    s32 status; /* 0x18 */
} UsbstorReq;

extern s32 D_00002CAC;
s32 sceKernelClearEventFlag(s32 evid, u32 bits);
#endif
