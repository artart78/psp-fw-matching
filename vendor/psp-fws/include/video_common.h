/*
 * Source: psp-fws/include/video_common.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef VIDEO_COMMON_H
#define VIDEO_COMMON_H

#include "common.h"

typedef struct Mp4TrefTypeBox {
    s32 size;
    u8 pad04[4];
    u16 count;
} Mp4TrefTypeBox;

typedef struct Mp4TrefBox {
    s32 size;
    u8 pad04[4];
    Mp4TrefTypeBox *ref;
} Mp4TrefBox;

typedef struct Mp4ElstBox {
    s32 size;
    u8 pad04[8];
    s32 entryCount;
} Mp4ElstBox;

typedef struct Mp4EdtsBox {
    s32 size;
    u8 pad04[4];
    s32 elstSize;
} Mp4EdtsBox;

typedef struct Mp4DinfBox {
    s32 size;
    u8 pad04[4];
    s32 drefSize;
} Mp4DinfBox;

typedef struct Mp4StblBox {
    s32 size;
    u8 pad04[4];
    s32 stsdSize;
} Mp4StblBox;

typedef struct Mp4UdtaBox {
    s32 size;
    u8 pad04[0x14];
    s32 sub18Size;
    u8 pad1C[0x10];
    s32 sub2CSize;
} Mp4UdtaBox;

typedef struct Mp4MinfBox {
    s32 size;
    u8 pad04[4];
    s32 vmhdSize;
    u8 pad0C[0x10];
    s32 smhdSize;
    u8 pad20[0xC];
    s32 dinfSize;
    u8 pad30[0x1C];
    s32 stblSize;
    u8 pad50[0x108];
    s32 *extStbl;
} Mp4MinfBox;

typedef struct Mp4MdiaBox {
    s32 size;
    u8 pad04[4];
    s32 mdhdSize;
    u8 pad0C[0x24];
    s32 hdlrSize;
    u8 pad34[0x1C];
    char hdlrName[0x44];
    s32 minfSize;
} Mp4MdiaBox;

typedef struct Mp4TrakBox {
    s32 size;
    u8 pad04[8];
    s32 tkhdSize;
    u8 pad10[0x6C];
    s32 edtsSize;
    u8 pad80[0x18];
    s32 mdiaSize;
    u8 pad9C[0x1EC];
    s32 *udta;
    s32 *tref;
} Mp4TrakBox;

typedef struct MsvChapterEntry {
    u8 type;
    u8 id;
    u16 pad02;
    u16 pad04;
    u16 num;
    s32 unk08;
    s32 pts90k;
    s32 unk10;
    u16 year;
    u8 month;
    u8 day;
    u8 hour;
    u8 minute;
    u8 second;
    u8 pad1B;
    s32 flags;
} MsvChapterEntry;

typedef struct MsvChapterList {
    u8 pad0[0xAB8];
    MsvChapterEntry *entries;
    s32 padABC;
    u32 count;
} MsvChapterList;

typedef struct VideoStateObj {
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
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    s32 unk68;
    s32 unk6C;
    s32 unk70;
    s32 unk74;
    s32 unk78;
    s32 unk7C;
    s32 unk80;
    s32 unk84;
    s32 unk88;
    s32 unk8C;
    s32 unk90;
    s32 unk94;
    s32 unk98;
    u8 pad9C[0x2C];
    s32 unkC8;
    s32 unkCC;
    s32 unkD0;
    s32 unkD4;
    s32 unkD8;
    s32 unkDC;
    s32 unkE0;
    s32 unkE4;
    s32 unkE8;
    u8 padEC[0x10];
    s32 unkFC;
    u8 pad100[0x78];
    s32 unk178;
    u8 pad17C[0x58];
    s32 unk1D4;
    u8 pad1D8[0x14];
    s32 unk1EC;
#ifdef __cplusplus
    void SetTimeSpins(u32 secs, s32 hSpin, s32 mSpin, s32 sSpin);
    void ShowTrickSpeed(s32 code);
    void PromptDelete();
    s32 GetPlayMode(s32 *outA, s32 *outB);
    s32 SeekStream(u32 off);
    void SetVolumeLevel(u32 vol);
    s32 Method_17D34();
    s32 Method_233DC(s32 n, s32 base, s32 *out);
    s32 Method_2E408(s32 idx, struct Cur2E408 *out);
    void Method_301A4(struct vec4 *v);
    void Method_31740();
    s32 Method_3AB08(s32 *out);
    s32 Method_3ABF0(struct StreamInfo_3ABF0 *out);
#endif
} VideoStateObj;

typedef struct VideoListNode {
    struct VideoListNode *prev;
    struct VideoListNode *next;
} VideoListNode;

typedef struct Mp4DemuxList {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
} Mp4DemuxList;

typedef struct Mp4DemuxTrack {
    u8 pad00[0x18];
    s32 unk18;
    Mp4DemuxList *list;
} Mp4DemuxTrack;

typedef struct Mp4DemuxInfo {
    u8 pad00[0x28];
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
} Mp4DemuxInfo;

typedef struct Mp4DemuxWrap {
    void *vptr;
    Mp4DemuxInfo *info;
    Mp4DemuxTrack *track;
} Mp4DemuxWrap;

typedef struct VideoQuad4 {
    s32 w[4];
} VideoQuad4;

typedef struct VideoPluginVt {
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
    u8 pad30[0x10];
    void *fn40;
    u8 pad44[0xC];
    void *fn50;
    void *fn54;
    void *fn58;
    u8 pad5C[0x10];
    void *fn6C;
    u8 pad70[0x8];
    void *fn78;
    void *fn7C;
    u8 pad80[0x28];
    void *fnA8;
    u8 padAC[0x8];
    void *fnB4;
} VideoPluginVt;

typedef struct VideoPluginVt150P4 {
    u8 pad0[0xFC];
#if FW_VERSION >= 150
    u8 pad_150[4];
#endif
    void *fnFC;
    u8 pad100[0x18];
    void *fn118;
} VideoPluginVt150P4;

typedef struct VideoPluginVt201P8 {
    u8 pad0[0xAC];
#if FW_VERSION >= 201
    u8 pad_201[8];
#endif
    void *fnAC;
    void *fnB0;
} VideoPluginVt201P8;

typedef struct VideoPlayerVt {
    void *unk00[0x1C];
    s32 (*vfunc70)(void *);
    s32 (*vfunc74)(void *);
    void *unk78;
    s32 (*vfunc7C)(void *, s32);
    s32 (*vfunc80)(void *, s32);
    void *unk84;
    s32 (*vfunc88)(void *, s32, s32);
    s32 (*vfunc8C)(void *, s32, s32);
    s32 (*vfunc90)(void *);
    void *unk94;
    s32 (*vfunc98)(void *, s32, s32);
    s32 (*vfunc9C)(void *, s32, s32);
    s32 (*vfuncA0)(void *, s32, s32);
    s32 (*vfuncA4)(void *, s32);
    s32 (*vfuncA8)(void *, s32);
    s32 (*vfuncAC)(void *, s32);
    s32 (*vfuncB0)(void *, s32);
    s32 (*vfuncB4)(void *, s32);
    M2C_UNK (*lock)();
    M2C_UNK (*unlock)(void *);
} VideoPlayerVt;


typedef struct VideoMainVt {
    u8 pad0[0x4];
    M2C_UNK (*fn04)(M2C_UNK);
    M2C_UNK (*fn08)(M2C_UNK);
    void *fn0C;
    u8 pad10[0x10];
    M2C_UNK (*fn20)(void **);
    M2C_UNK (*fn24)(void **, M2C_UNK, s32);
    u8 pad28[0x4];
    M2C_UNK (*fn2C)(void *, M2C_UNK);
    s32 (*fn30)(void *);
    u8 pad34[0x2C];
    M2C_UNK (*fn60)(void **, M2C_UNK, M2C_UNK, M2C_UNK);
    u8 pad64[0xC];
    M2C_UNK (*fn70)(void **);
    u8 pad74[0x4];
    s32 (*fn78)();
    u8 pad7C[0x14];
    M2C_UNK (*fn90)(void **);
    M2C_UNK (*fn94)(void **, void **);
    u8 pad98[0x64];
    M2C_UNK (*fnFC)(void **);
    M2C_UNK (*fn100)(void **, void **);
} VideoMainVt;

typedef struct VideoMainFlags {
    u8 unk00;
    u8 unk01;
    u8 pad2[0x3];
    s8 unk05;
    u8 unk06;
    u8 pad7[0x1];
    u8 unk08;
    u8 pad9[0x3];
    u8 unk0C;
    u8 unk0D;
    u8 padE[0x2];
    u8 unk10;
    u8 pad11[0xF];
    u8 unk20;
    u8 pad21[0xD];
    u8 unk2E;
    u8 pad2F[0x6];
    u8 unk35;
    u8 pad36[0x1];
    u8 unk37;
    u8 pad38[0x1];
    s8 unk39;
    u8 pad3A[0xE];
    s8 unk48;
    u8 pad49[0xF];
    s8 unk58;
    u8 pad59[0x3];
    s8 unk5C;
    u8 pad5D[0x63];
    u8 unkC0;
} VideoMainFlags;

typedef struct VideoMainObj {
    s32 unk00;
    s32 unk04;
    s32 unk08;
    s32 unk0C;
    u8 pad10[0x8];
    void *unk18;
    s32 unk1C;
    s32 unk20;
    s32 unk24;
    s32 unk28;
    s32 unk2C;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    u8 pad3C[0x4];
    void *unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    s32 unk54;
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    s32 unk64;
    void *unk68;
    u8 pad6C[0x4];
    void *unk70;
    void **unk74;
    u8 pad78[0x4];
    s32 unk7C;
    u8 pad80[0x8];
    s32 unk88;
    s32 unk8C;
    u8 pad90[0x4];
    u8 unk94;
    u8 pad95;
    u8 unk96;
    u8 pad97[0x5];
    s32 unk9C;
    u8 padA0[0x4];
    void *unkA4;
    u8 padA8[0x4];
    s32 unkAC;
    u8 padB0[0x4];
    s32 unkB4;
    u8 padB8[0x8];
    s32 unkC0;
    u8 padC4[0x38];
    s32 unkFC;
    u8 pad100[0x8];
    s32 unk108;
    u8 pad10C[0x8];
    void *unk114;
    s32 unk118;
    u8 pad11C[0xC];
    s32 unk128;
    u8 pad12C[0x4C];
    s32 unk178;
    u8 pad17C[0x4];
    s32 unk180;
    u8 pad184[0x3C];
    u8 unk1C0;
    u8 pad1C1[0x3C];
    u8 unk1FD;
    s8 unk1FE;
    u8 pad1FF[0x105];
    s32 unk304;
    u8 pad308[0x30];
    u8 unk338;
    u8 pad339[0x19F];
    s32 unk4D8;
    u8 pad4DC[0x44];
    u32 unk520;
    s32 unk524;
    s32 unk528;
    u8 pad52C[8];
    s32 unk534;
    s32 unk538;
    u8 pad53C[0x4C0];
    s32 unk9FC;
    u8 padA00[0x8];
    void **unkA08;
    u8 padA0C[0x2C];
    s32 unkA38;
    u8 padA3C[0x60];
    s8 unkA9C;
    u8 padA9D[3];
    s32 unkAA0;
    u8 padAA4[0x170];
    s32 unkC14;
    u8 padC18[0x18];
    s32 unkC30;
    u8 padC34[0x63C];
    s32 unk1270;
    s32 unk1274;
    u8 pad1278[0x8];
    u8 unk1280;
    u8 unk1281;
    u8 pad1282[0xE];
    s8 unk1290;
    u8 pad1291[0x37];
    s32 unk12C8;
    s32 unk12CC;
    s32 unk12D0;
    s32 unk12D4;
    s32 unk12D8;
    s32 unk12DC;
    s32 unk12E0;
    s32 unk12E4;
    u8 pad12E8[0x48];
    s32 unk1330;
    s32 unk1334;
    s32 unk1338;
    s32 unk133C;
    s32 unk1340;
    s32 unk1344;
    s32 unk1348;
    s32 unk134C;
    s32 unk1350;
    s32 unk1354;
    s32 unk1358;
    s32 unk135C;
} VideoMainObj;

typedef struct VideoMainVer128 {
    u8 pad0[0x128];
#if FW_VERSION >= 350
    u8 pad_350[8];
#endif
    s32 unk128;
    u8 pad12C[0xC];
    s32 unk138;
} VideoMainVer128;

typedef struct VideoMainVer1C8 {
    u8 pad0[0x1C8];
#if FW_VERSION >= 310
    u8 pad_310[24];
#endif
    s32 unk1C8;
    s32 unk1CC;
    s8 unk1D0;
} VideoMainVer1C8;

typedef struct VideoMainVerA0 {
    u8 pad0[0xA0];
#if FW_VERSION >= 310
    u8 pad_310[4];
#endif
#if FW_VERSION >= 350
    u8 pad_350[12];
#endif
    void *unkA0;
    u8 padA4[0x10];
    s32 unkB4;
} VideoMainVerA0;

typedef struct VideoMainVerA80 {
    u8 pad0[0xA80];
#if FW_VERSION >= 310
    u8 pad_310[56];
#endif
#if FW_VERSION >= 350
    u8 pad_350[56];
#endif
    void *unkA80;
} VideoMainVerA80;

typedef struct VideoMainVerB78 {
    u8 pad0[0xB78];
#if FW_VERSION >= 310
    u8 pad_310[48];
#endif
    u32 unkB78;
} VideoMainVerB78;

typedef struct VideoMainVerC88 {
    u8 pad0[0xC88];
#if FW_VERSION >= 310
    u8 pad_310[48];
#endif
#if FW_VERSION >= 350
    u8 pad_350[56];
#endif
    s32 unkC88;
} VideoMainVerC88;

typedef struct VideoMainVerD2C {
    u8 pad0[0xD2C];
#if FW_VERSION >= 310
    u8 pad_310[32];
#endif
    s32 unkD2C;
} VideoMainVerD2C;


typedef struct MsVideoMainVt {
    u8 pad0[0x8];
    M2C_UNK (*fn08)(void **);
    u8 padC[0x4];
    M2C_UNK (*fn10)(void **);
    M2C_UNK (*fn14)(void **);
    M2C_UNK (*fn18)(void **);
    M2C_UNK (*fn1C)(void **, s32);
    s32 (*fn20)();
    u8 pad24[0xC];
    M2C_UNK (*fn30)(s32);
    M2C_UNK (*fn34)(s32);
    u8 pad38[0x54];
    M2C_UNK (*fn8C)();
    s32 (*fn90)(void *);
    u8 pad94[0xC];
    M2C_UNK (*fnA0)();
} MsVideoMainVt;

typedef struct MsVideoMainFlags {
    u8 pad0[0x4];
    u8 unk04;
    u8 unk05;
    u8 pad6[0x2];
    u8 unk08;
    u8 unk09;
} MsVideoMainFlags;

typedef struct MsVideoMainObj {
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
    u8 pad28[0x8];
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    u32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
    s32 unk50;
    u8 pad54[0x4];
    s32 unk58;
    s32 unk5C;
    u8 pad60[0x5];
    s8 unk65;
    u8 pad66[0xE];
    u8 unk74;
    u8 unk75;
    u8 unk76;
    u8 unk77;
    s32 unk78;
    s32 unk7C;
    u8 pad80[0x4];
    s32 unk84;
    s32 unk88;
    void *unk8C;
    s32 unk90;
    u8 unk94;
    u8 pad95[0x3];
    s32 unk98;
    s32 unk9C;
    void *unkA0;
    void *unkA4;
    u8 padA8[0x4];
    s32 unkAC;
    u8 padB0[0x4];
    s32 unkB4;
    u8 padB8[0x14];
    u8 unkCC;
    u8 padCD[0x3];
    u8 unkD0;
    u8 padD1[0x3];
    s32 unkD4;
    u8 padD8[0xD0];
    s32 unk1A8;
    u8 pad1AC[0x8];
    s32 unk1B4;
    u8 pad1B8[0x68];
    s32 unk220;
    u8 pad224[0xB5];
    s8 unk2D9;
    u8 pad2DA[0x22];
    s32 unk2FC;
    s32 unk300;
    void *unk304;
    s32 unk308;
    u8 pad30C[0x8];
    s32 unk314;
    u8 pad318[0x144];
    u32 unk45C;
    u32 unk460;
    u8 pad464[0x100];
    s32 unk564;
    u8 pad568[0x18];
    s32 unk580;
    s32 unk584;
    s32 unk588;
    s32 unk58C;
    s32 unk590;
    u8 pad594[0xE4];
    s32 unk678;
    u8 pad67C[0x14];
    s32 unk690;
    u8 pad694[0x3C];
    s32 unk6D0;
    s32 unk6D4;
    u8 pad6D8[0x100];
    s32 unk7D8;
    u8 pad7DC[0x4];
    s32 unk7E0;
    s32 unk7E4;
    u8 pad7E8[0x6B8];
    s32 unkEA0;
    s32 unkEA4;
    u8 padEA8[0x8];
    u8 unkEB0;
    u8 unkEB1;
    u8 padEB2[0x12];
    s8 unkEC4;
    u8 padEC5[0x3B];
    s32 unkF00;
    s32 unkF04;
    s32 unkF08;
    s32 unkF0C;
    s32 unkF10;
    s32 unkF14;
    s32 unkF18;
    s32 unkF1C;
    u8 padF20[0x78];
    s32 unkF98;
    s32 unkF9C;
    s32 unkFA0;
    s32 unkFA4;
    s32 unkFA8;
    s32 unkFAC;
    s32 unkFB0;
    s32 unkFB4;
    u8 padFB8[0x3BC];
    s32 unk1374;
    u8 pad1378[0x3C];
    s32 unk13B4;
    u8 pad13B8[0x3C];
    s32 unk13F4;
    u8 pad13F8[0x30];
    s32 unk1428;
} MsVideoMainObj;

typedef struct PafFrameworkBytes {
    u8 pad0[0x94];
    u8 u94;
} PafFrameworkBytes;

typedef struct MsVideoMainVer68 {
    u8 pad0[0x68];
#if FW_VERSION >= 310
    u8 pad_310[4];
#endif
    s32 unk68;
    u8 pad6C[0x34];
    s32 unkA0;
    u8 padA4[0x10];
    s32 unkB4;
    s32 unkB8;
    s32 unkBC;
} MsVideoMainVer68;

typedef struct MsVideoMainVer450 {
#if FW_VERSION >= 310
    u8 pad0[0x450 - 192];
#else
    u8 pad0[0x450];
#endif
    s32 unk450;
} MsVideoMainVer450;

typedef struct MsVideoMainVer678 {
    u8 pad0[0x678];
#if FW_VERSION >= 310
    u8 pad_310[96];
#endif
    s32 unk678;
} MsVideoMainVer678;

typedef struct MsVideoMainVer8E4 {
    u8 pad0[0x8E4];
#if FW_VERSION >= 310
    u8 pad_310[32];
#endif
#if FW_VERSION >= 350
    u8 pad_350[52];
#endif
    s32 unk8E4;
} MsVideoMainVer8E4;

typedef struct MsVideoMainVer990 {
    u8 pad0[0x990];
#if FW_VERSION >= 310
    u8 pad_310[32];
#endif
    s8 unk990;
    u8 pad991[0x143];
    s32 unkAD4;
    u8 padAD8[0x18];
    s32 unkAF0;
} MsVideoMainVer990;

typedef struct MsVideoMainVerFB8 {
#if FW_VERSION >= 350
    u8 pad0[0xFB8 - 12];
#else
    u8 pad0[0xFB8];
#endif
    s32 unkFB8;
    s32 unkFBC;
    s32 unkFC0;
    s32 unkFC4;
} MsVideoMainVerFB8;

typedef struct MsVideoMainVer13D8 {
    u8 pad0[0x13D8];
#if FW_VERSION >= 310
    u8 pad_310[52];
#endif
    s32 unk13D8;
} MsVideoMainVer13D8;

typedef struct PsLN {
    s32 v;
    struct PsLN *next;
} PsLN;

typedef struct PsLL {
    s32 p0;
    s32 count;
    PsLN *head;
} PsLL;

typedef struct IntrusiveNode8 {
    s32 unk0;
    s32 unk4;
    struct IntrusiveNode8 *next;
} IntrusiveNode8;

typedef struct IntrusiveListHead {
    void *vptr;
    s32 count;
    IntrusiveNode8 *head;
} IntrusiveListHead;

typedef struct Mp4PlaylistItem {
    s32 unk0;
    s32 unk4;
    s32 unk8;
} Mp4PlaylistItem;

typedef struct Mp4PlaylistObj {
    s32 err;
    s32 unk04;
    s32 unk08;
    u8 unk0C[0xC];
    u32 unk18;
    void *unk1C;
    PsLL list;
    char name[5];
    u8 nameNul;
    u8 pad32[0x1A];
    char magic[8];
} Mp4PlaylistObj;

typedef struct Mp4PlaylistSub {
    u8 pad0[0x10];
    PsLL list10;
} Mp4PlaylistSub;

typedef struct Mp4PlaylistEntry {
    u8 pad0[0x2F8];
    PsLL list2F8;
    PsLL list304;
} Mp4PlaylistEntry;

typedef struct Mp4PlaylistMgr {
    s32 err;
    u8 pad4[0x108];
    PsLL list10C;
    PsLL list118;
    PsLL list124;
#ifdef __cplusplus
    s32 Method_29320(u8 *a1);
    s32 Method_2957C(const void *key, s32 *out);
    s32 Method_29694();
    void Method_29768(const char *path);
    void Method_29EAC(void **a1);
#endif
} Mp4PlaylistMgr;

typedef struct MsvPoolNode {
    struct MsvPoolNode *next;
    s32 unk04;
    s32 unk08;
} MsvPoolNode;

typedef struct MsvPoolQueue {
    s32 unk00;
    MsvPoolNode *used;
    MsvPoolNode *free;
    s32 unk0C;
    u8 mtx[0x10];
} MsvPoolQueue;

typedef struct MsvPoolPair {
#if FW_VERSION == 100
    u8 pad0[0x9C];
#else
    u8 pad0[0xA0];
#endif
    MsvPoolQueue q0;
    u8 padC0[0x1A0 - sizeof(MsvPoolQueue)];
    MsvPoolQueue q1;
} MsvPoolPair;

#endif /* VIDEO_COMMON_H */
