/*
 * Source: psp-fws/include/netfront_common.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef NETFRONT_COMMON_H
#define NETFRONT_COMMON_H

#include "common.h"

typedef struct NfPeerOps {
    void *unk00;
    void *unk04;
    s32 unk08;
    s32 (*fn0C)();
    s32 (*fn10)();
    s32 (*fn14)();
    s32 (*fn18)();
    s32 (*fn1C)();
    s32 (*fn20)();
    s32 (*fn24)();
    s32 (*fn28)();
    s32 (*fn2C)();
    s32 (*fn30)();
    s32 (*fn34)();
    s32 (*fn38)();
    s32 (*fn3C)();
    s32 (*fn40)();
    s32 (*fn44)();
    s32 (*fn48)();
    s32 (*fn4C)();
    s32 (*fn50)();
    s32 (*fn54)();
    s32 (*fn58)();
    s32 (*fn5C)();
    s32 (*fn60)();
    s32 (*fn64)();
    s32 (*fn68)();
    s32 (*fn6C)();
    s32 (*fn70)();
    s32 (*fn74)();
    s32 (*fn78)();
    s32 (*fn7C)();
    s32 (*fn80)();
    s32 (*fn84)();
    s32 (*fn88)();
    s32 (*fn8C)();
    s32 (*fn90)();
    s32 (*fn94)();
    s32 (*fn98)();
    s32 (*fn9C)();
    s32 (*fnA0)();
    s32 (*fnA4)();
    s32 (*fnA8)();
    s32 (*fnAC)();
    s32 (*fnB0)();
    s32 (*fnB4)();
    s32 (*fnB8)();
    s32 (*fnBC)();
    s32 (*fnC0)();
    s32 (*fnC4)();
    s32 (*fnC8)();
    s32 (*fnCC)();
    s32 (*fnD0)();
    s32 (*fnD4)();
} NfPeerOps;

typedef struct NfPeerHost {
    void *unk00;
    s32 flags;
    void *unk08;
    NfPeerOps *ops;
    void *unk10;
    u8 pad14[8];
    s32 unk1C;
    u8 pad20[0x68];
    s32 unk88;
    s32 unk8C;
} NfPeerHost;

typedef struct NfBrowserCtx {
    void *unk00;
    void *unk04;
    void *unk08;
    void *unk0C;
    s16 nodeOffset;
    s16 unk12;
    void *unk14;
    s32 *unk18;
    s16 poolCOffset;
    s16 unk1E;
    s32 unk20;
    u8 pad24[0x14];
    s32 unk38;
    void *unk3C;
    u8 pad40[0x60];
    s16 pool90Offset;
    s16 unkA2;
    u8 padA4[0xAA8];
    NfPeerHost *peerHost;
    s32 unkB50;
    s32 unkB54;
} NfBrowserCtx;

typedef struct NfDomPair {
    s16 lo;
    s16 hi;
} NfDomPair;

typedef struct NfDomNode {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    u8 pad34[0x44];
    s32 unk78;
} NfDomNode;

typedef struct NfStyleBox {
    u8 pad0[0x14];
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    u8 pad24[0xC];
    s32 marginTop;    /* 0x30 */
    s32 marginLeft;   /* 0x34 */
    s32 marginRight;  /* 0x38 */
    s32 marginBottom; /* 0x3C */
    s32 borderTop;    /* 0x40 */
    s32 borderLeft;   /* 0x44 */
    s32 borderRight;  /* 0x48 */
    s32 borderBottom; /* 0x4C */
    s32 padTop;       /* 0x50 */
    s32 padLeft;      /* 0x54 */
    s32 padRight;     /* 0x58 */
    s32 padBottom;    /* 0x5C */
    u8 pad60[8];
    s32 width;        /* 0x68 */
    s32 height;       /* 0x6C */
} NfStyleBox;

typedef struct NfLayoutNode {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
} NfLayoutNode;

typedef struct NfViewInner {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    u8 pad28[0x14];
    s32 unk3C;
} NfViewInner;

typedef struct NfViewObj {
    u8 pad0[0x8];
    s32 flags;
    u8 padC[0x10];
    s32 unk1C;
    u8 pad20[0x30];
    s32 unk50;
    s32 unk54;
    NfViewInner **inner;
    u8 pad5C[0x4C];
    void *unkA8;
    u8 padAC[0x260];
    s32 unk30C;
    u8 pad310[0x1C0];
    void *unk4D0;
    u8 pad4D4[0x10];
    void *unk4E4;
} NfViewObj;

typedef struct NfFrameSub {
    u8 pad0[0x64];
    s32 unk64;
} NfFrameSub;

typedef struct NfFrameState {
    u8 pad0[0x10];
    s32 *unk10;
    u8 pad14[8];
    s32 *unk1C;
    u8 pad20[0x10];
    NfFrameSub *unk30;
} NfFrameState;

typedef struct NfFrameSlotData {
    u8 pad0[0x8];
    s32 unk08;
    s32 unk0C;
    u8 pad10[4];
    s32 (*fn14)();
} NfFrameSlotData;


typedef struct NfVt {
    void *fn00;
    void *fn04;
    void *fn08;
    void *fn0C;
    void *fn10;
    void *fn14;
    void *fn18;
    void *fn1C;
    void *fn20;
    void *fn24;
    void *fn28;
    void *fn2C;
    void *fn30;
    void *fn34;
    void *fn38;
    u8 pad3C[0x24];
    void *fn60;
    u8 pad64[0x44];
    void *fnA8;
    u8 padAC[0x60];
    void *fn10C;
    void *fn110;
    void *fn114;
    u8 pad118[0xC];
    void *fn124;
    u8 pad128[0xC];
    void *fn134;
} NfVt;

typedef struct NfWwwObj {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    void *unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    u8 pad5C[0xC];
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    u8 pad7C[0x8];
    s32 unk84;
    s32 unk88;
    u8 pad8C[0x8];
    s32 unk94;
    u8 pad98[0x4];
    s32 unk9C;
    void *unkA0;
    u8 padA4[0x4];
    s32 unkA8;
    s32 unkAC;
    u8 padB0[0x24];
    s32 unkD4;
    s32 unkD8;
    u8 padDC[0xC0];
    s32 unk19C;
    u8 pad1A0[0x48];
    s32 unk1E8;
    s32 unk1EC;
    u8 pad1F0[0x1C];
    s32 unk20C;
    u8 pad210[0x8];
    u8 *unk218;
    u8 pad21C[0x4];
    s32 unk220;
    s32 unk224;
    u8 pad228[0x4];
    s32 unk22C;
    s32 unk230;
    s32 unk234;
    s32 unk238;
    s32 unk23C;
    s32 unk240;
    s32 unk244;
    u8 pad248[0x28];
    s32 unk270;
    u8 pad274[0x4];
    void *unk278;
    u8 pad27C[0xC];
    s16 unk288;
    u8 pad28A[0x246];
    void *unk4D0;
    u8 pad4D4[0x78];
    void *unk54C;
    u8 pad550[0xF0];
    s32 unk640;
    u8 pad644[0x4E4];
    s32 unkB28;
    s32 unkB2C;
    s32 unkB30;
    s32 unkB34;
    u8 padB38[0x1C];
    void *unkB54;
    u8 padB58[0x4];
    s32 unkB5C;
    u8 padB60[0x8];
    s32 unkB68;
    u8 padB6C[0x4];
    s32 unkB70;
    u8 padB74[0x2C];
    s32 unkBA0;
    u8 padBA4[0xC84];
    s32 unk1828;
    u8 pad182C[0xC9D8];
    s32 unkE204;
    u8 padE208[0x2C];
    s32 unkE234;
    u8 padE238[0x1514];
    void *unkF74C;
} NfWwwObj;

typedef struct NfWwwHdr {
    u8 u00;
    u8 u01;
    u8 pad02;
    u8 u03;
} NfWwwHdr;

typedef struct NfWwwSub {
    u8 u00;
    u8 u01;
    u16 u02;
    u8 pad4[0x4];
    s16 h08;
    s16 h0A;
    s16 h0C;
    u8 padE[0x2];
    s16 h10;
    u8 pad12[0x6];
    s16 h18;
    s16 h1A;
    u16 h1C;
    u8 pad1E[0x12];
    s16 h30;
    u8 u32;
} NfWwwSub;

typedef struct NfNetObj {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
    s32 unk20;
    void *unk24;
    u8 pad28[0x10];
    s32 unk38;
    u8 pad3C[0x14];
    s32 unk50;
    u8 pad54[0xC];
    s32 unk60;
    s32 unk64;
    u8 pad68[0x38];
    s32 unkA0;
    u8 padA4[4];
    s32 unkA8;
    u8 padAC[4];
    s32 unkB0;
    s32 unkB4;
    u8 padB8[0x250];
    void ****unk308;
    void ****unk30C;
    void ****unk310;
    u8 pad314[0x1BC];
    void *unk4D0;
    u8 pad4D4[0x680];
    void *unkB54;
} NfNetObj;

#endif /* NETFRONT_COMMON_H */
