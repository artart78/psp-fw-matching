/*
 * Source: psp-fws/include/music_common.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef MUSIC_COMMON_H
#define MUSIC_COMMON_H

#include "common.h"

typedef struct MusicU16Hdr {
    u16 h[6];
} MusicU16Hdr;

typedef struct MusicListLink {
    void *next;
    void **prev;
} MusicListLink;

typedef struct MusicStrObj {
    u8 pad0[0xC];
    char *buf;
} MusicStrObj;

typedef struct MusicHalfObj {
    u8 pad0[0x18];
    s16 unk18;
    u8 pad1A[6];
    u16 unk20;
    u8 pad22[2];
    u16 unk24;
} MusicHalfObj;

typedef struct MusicFlags {
    u8 pad0;
    s8 unk01;
    u8 unk02;
    u8 unk03;
    u8 unk04;
    u8 unk05;
    u8 unk06;
    u8 unk07;
    u8 unk08;
    u8 unk09;
    u8 unk0A;
    u8 padB;
    u8 unk0C;
    u8 padD[7];
    u8 unk14;
    s8 unk15;
    u8 pad16[2];
    u8 unk18;
    u8 unk19;
    u8 unk1A;
    u8 pad1B[5];
    u8 unk20;
    u8 pad21[5];
    u8 unk26;
    u8 pad27[0xD];
    u8 unk34;
} MusicFlags;

typedef struct MusicCommonObj {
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
    u8 pad34[4];
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    s32 unk48;
    u8 pad4C[8];
    s32 unk54;
    void *unk58;
    s32 unk5C;
    s32 unk60;
    u8 pad64[0x18];
    s32 unk7C;
    u8 pad80[0x1C];
    s32 unk9C;
    u8 padA0[8];
    s32 unkA8;
    u8 unkAC;
    u8 padAD[2];
    u8 unkAF;
    u8 unkB0;
    u8 padB1[2];
    u8 unkB3;
    u8 padB4[0x120];
    s32 unk1D4;
    u8 pad1D8[0x14];
    s32 unk1EC;
    u8 pad1F0[0x154];
    s32 unk344;
    u8 pad348[0x30];
    u16 unk378;
    u16 unk37A;
    u8 unk37C;
    u8 pad37D[0x2B];
    s32 unk3A8;
    u8 pad3AC[0xAC];
    s32 unk458;
    s32 unk45C;
} MusicCommonObj;

typedef struct MusicCommonObj310 {
    u8 pad0[0x7C];
#if FW_VERSION >= 310
    u8 pad_310[0x20];
#endif
    s32 unk7C;
} MusicCommonObj310;

typedef struct MusicMainListNode {
    M2C_UNK *prev;
    M2C_UNK *next;
} MusicMainListNode;

typedef struct MusicMainList {
    M2C_UNK *head;
    s32 count;
} MusicMainList;

typedef struct MusicPluginVt {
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
    u8 pad38[0x8];
    void *fn40;
    u8 pad44[0x4];
    void *fn48;
    void *fn4C;
    u8 pad50[0x2C];
    void *fn7C;
    u8 pad80[0x28];
    void *fnA8;
    u8 padAC[0x4];
    void *fnB0;
} MusicPluginVt;

typedef struct MusicMainVt {
    void *unk00;
    void *unk04;
    void *fn08;
    s32 (*fn0C)(void **);
    void *fn10;
    void *fn14;
    void *fn18;
    s32 (*fn1C)(void **, s32);
    M2C_UNK (*fn20)();
    void *fn24;
    M2C_UNK (*fn28)();
    s32 (*fn2C)();
    s32 (*fn30)(void **, s32);
    u8 pad34[0xC];
    s32 (*fn40)(void **, s32);
    u8 pad44[0x2C];
    s32 (*fn70)(void **, M2C_UNK, s32);
} MusicMainVt;

typedef struct MusicMainObj {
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
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 pad48[8];
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    u8 pad60[8];
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    u8 pad74[8];
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    u8 pad88[4];
    u32 unk8C;
    s32 unk90;
    s32 unk94;
    u8 pad98[0xC4];
    u16 unk15C;
    u8 pad15E[0x76];
    s32 unk1D4;
    u8 pad1D8[0x14];
    s32 unk1EC;
    u8 pad1F0[0xD];
    s8 unk1FD;
    s8 unk1FE;
    s8 unk1FF;
    u8 pad200[0x130];
    s32 unk330;
    u8 pad334[8];
    s32 unk33C;
    u8 pad340[0xC8];
    s32 unk408;
    u8 pad40C[0x400];
    s32 unk80C;
} MusicMainObj;

typedef struct MusicBoxCounts {
    u8 pad00[0x60];
#if FW_VERSION >= 152
    u8 pad60[4];
#endif
    s32 countA;
    u8 pad64[0xC];
    s32 countB;
} MusicBoxCounts;

typedef struct MusicVer201 {
    u8 pad0[8];
#if FW_VERSION >= 201
    u8 pad_201[4];
#endif
    s32 unk08;
} MusicVer201;

#endif /* MUSIC_COMMON_H */
