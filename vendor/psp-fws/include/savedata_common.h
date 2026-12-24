/*
 * Source: psp-fws/include/savedata_common.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef SAVEDATA_COMMON_H
#define SAVEDATA_COMMON_H

#include "common.h"

typedef struct SdFileData {
    void *buf;
    u32 bufSize;
    u32 size;
    const char *path;
} SdFileData;

typedef struct SdSaveParam {
    u8 pad0[0x10];
    s32 unk10;
    u8 pad14[8];
    s32 result;
    u8 pad20[0x10];
    s32 mode;
    s32 unk34;
    u32 overwrite;
    u8 pad3C[0x24];
    s32 unk60;
    u8 pad64[0x18];
    u32 dataSize;
    u8 pad80[0x80];
    s32 unk100;
    u8 pad104[0x480];
    SdFileData icon0;
    SdFileData icon1;
    SdFileData pic1;
    SdFileData snd0;
    void *newData;
    u8 pad5C8[0x24];
    u32 unk5EC;
    s32 unk5F0;
    u32 *unk5F4;
    u8 pad5F8[0x428];
    s32 unkA20;
    s32 unkA24;
    s32 unkA28;
    s32 unkA2C;
    u8 unkA30;
    u8 padA31[3];
    s32 unkA34;
    s32 unkA38;
    s32 unkA3C;
    s32 unkA40;
    s32 unkA44;
    s32 unkA48;
} SdSaveParam;

typedef struct SdSaveEntry {
    void *vptr;
    char *name;
    u32 nameLen;
    u32 nameCap;
    s32 state;
    u16 title[0x80];
    s32 titleLen;
    u16 detail[0x400];
    s32 detailLen;
    u16 subTitle[0x80];
    s32 subTitleLen;
#if FW_VERSION == 102
    u8 padA20_102[0x10];
#endif
    char *iconBuf;
    s32 iconBufSize;
    s32 iconSize;
    s32 unkA2C;
    u8 unkA30;
    u8 padA31[3];
    s32 sfoHandle;
    s32 unkA38;
    s32 unkA3C;
    s32 unkA40;
} SdSaveEntry;

typedef struct SuStateObj {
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
    u8 pad84[0xB0];
    s32 unk134;
    s32 unk138;
#ifdef __cplusplus
    s32 CompareEntry(struct SuStateObj *p);
#endif
} SuStateObj;

typedef struct SuListItem {
    u8 pad0[0x10];
    s32 id;
    s32 unk14;
    s32 unk18;
    void *entry;
} SuListItem;

typedef struct SuVec {
    void *data;
    s32 count;
    s32 capacity;
} SuVec;

#ifdef __cplusplus
struct SuPageCtx;
#endif
typedef struct SdPreviewLoader {
    void *unk00;
#ifdef __cplusplus
    struct SuPageCtx *owner;
#else
    void *owner;
#endif
    s32 state;
    s32 jobId;
    s32 curIndex;
    s32 nextIndex;
    s32 unk18;
    void *item;
    void *tex;
    s32 unk24;
    void (*cb28)(void *, void *);
#ifdef __cplusplus
    void Start(struct SuPageCtx *p, void *q, s32 idx);
    s32 CalcDirSize(s32 b, s32 x, s32 c);
    s32 ClearSlot(s32 unused);
    s32 LoadEntries(struct SuTable10 *t);
    s32 LoadEntries2(struct SuTable10 *t);
#endif
} SdPreviewLoader;

#ifdef __cplusplus
class VStr;
class VWStr;
#endif
typedef struct SuEntryTable {
    void *vptr;
    u8 loaded;
    u8 ready;
    u8 pad06[2];
    s32 count;
    u8 *entries;
    u8 *curEntry;
    void *unk14;
#ifdef __cplusplus
    s32 LoadEntry(s32 a, s32 b);
    s32 LoadSingleEntry(s32 a, s32 b, s32 c);
    s32 ReadEntryName(s32 x, VStr *out);
#endif
} SuEntryTable;

typedef struct SuMemBuf {
    u8 pad0[0x10];
    s32 unk10;
    s32 unk14;
    u8 pad18[8];
    u8 unk20;
    u8 pad21[3];
    u8 unk24;
    u8 pad25[0x13];
    u32 unk38;
} SuMemBuf;

typedef struct SuIoJob {
    u8 pad0[0x34];
    s32 unk34;
    u8 pad38[0x3C];
    s32 unk74;
    s32 unk78;
    s32 unk7C;
} SuIoJob;

typedef struct SuSfoData {
    void *data;
    s32 count;
    s32 capacity;
    s8 unk0C;
    u8 pad0D[0xDF];
    s8 unkEC;
    u8 padED[0xD];
    u16 unkFA;
    u8 padFC[4];
    s32 unk100;
    u8 pad104[0x3FC];
    u8 unk500;
} SuSfoData;

typedef struct SuStat {
    u8 pad0[8];
    s64 size;
} SuStat;

typedef struct SuEntry34 {
    u8 unk0[0x30];
    s32 unk30;
} SuEntry34;

typedef struct SuIconSlot {
    u8 pad0[6];
    u8 unk6;
    u8 pad7;
} SuIconSlot;

typedef struct SuJobCtx {
    void *vptr;
    void *unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    void *unk14;
    s32 unk18;
    s32 unk1C;
    u8 unk20;
    u8 unk21;
    u8 pad22[6];
    s32 unk28;
    s32 unk2C;
    u8 pad30[8];
    s32 unk38;
    s32 unk3C;
    s32 unk40;
    s32 unk44;
    u8 pad48[4];
    s8 unk4C;
    u8 pad4D[3];
    void *unk50;
    s32 unk54;
    void *unk58;
    void *unk5C;
#ifdef __cplusplus
    void Reset(s32 arg1, s32 arg2);
    void ClearItems(s32 arg1);
#endif
} SuJobCtx;

typedef struct SuFlagEntry {
    void *unk00;
    s32 unk04;
    u32 flags;
    s32 unk0C;
    s32 unk10;
} SuFlagEntry;

typedef struct SuBufHdr {
    void *data;
    s32 size;
} SuBufHdr;

typedef struct SuLinkedNode {
    s32 unk0;
    struct SuLinkedNode *next;
} SuLinkedNode;

typedef struct SuDialogFlag {
    u8 pad0[0x10];
    u8 unk10;
    u8 pad11[0xF];
    s32 unk20;
    u8 pad24[5];
    u8 unk29;
} SuDialogFlag;

typedef struct SuHostWrap {
    u8 pad0[0x54];
#if FW_VERSION >= 102
    u8 pad54_102[4];
#endif
    SdSaveParam *param;
} SuHostWrap;

typedef struct SdNewData {
    u8 pad0[0x10];
    char *title;
} SdNewData;

struct SfFile;
typedef struct SuSfoWrap {
    u8 pad0[8];
    struct SfFile *file;
#ifdef __cplusplus
    s32 ReadSfo(u8 *buf);
#endif
} SuSfoWrap;

typedef struct SuConfig8 {
    s32 w[8];
} SuConfig8;

typedef struct SuEventArg {
    u8 pad0[8];
    u32 flags;
    s32 code;
} SuEventArg;

typedef struct SuAppCtx {
#if FW_VERSION < 250
    u8 pad0[0x20];
#elif FW_VERSION < 271
    u8 pad0[0x14];
#else
    u8 pad0[0x10];
#endif
    void **pageMgr;
    u8 pad24[0x8];
    s32 widgetMap;
    s32 strMap;
    u8 pad34[0x24];
    s32 state;
} SuAppCtx;

typedef struct SuOptionMenu {
    void *vptr;
    u8 pad04[0x2C];
    s32 unk30;
    u8 isOpen;
} SuOptionMenu;

typedef struct SuWidget {
    u8 pad0[0xC];
    s32 unk0C;
    u32 flags10;
    u8 pad14[4];
    s32 unk18;
    u8 pad1C[0x1B0];
    s32 unk1CC;
    s32 unk1D0;
} SuWidget;

typedef struct SuVt {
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
    u8 pad34[0x10];
    void *fn44;
    u8 pad48[0xC];
    void *fn54;
    void *fn58;
    void *fn5C;
    u8 pad60[0x1C];
    void *fn7C;
    u8 pad80[0x28];
    void *fnA8;
    void *fnAC;
} SuVt;

#ifdef __cplusplus
extern "C++" {
struct SuKeyTable;
struct SuTable10;
struct SuPageCtx;
namespace paf {
class View;
class PhWidget;
class PhXmList;
}

class SuHost {
public:
    virtual void vslot00();
    virtual void vslot01();
    virtual void vslot02();
    virtual void vslot03();
    virtual void vslot04();
    virtual void vslot05();
    virtual void vslot06();
    virtual void vslot07();
    virtual paf::View *GetView20(); /* +0x20 */
    virtual paf::View *GetView24(); /* +0x24 */
    u8 pad04[0x2C];
    s32 mode30;
};

struct SuPageCtx {
    void *vptr;
    paf::View *unk04;
    s32 unk08;
    s32 unk0C;
    s32 unk10;
    s32 unk14;
    void *jobMgr;
    SuHost *host;
    void *pageMgr;
    SuDialogFlag *unk24;
    SuTable10 *table;
    void *unk2C;
    SuKeyTable *keyTable;
    void *unk34;
    paf::PhXmList *list;
    u8 pad3C[0x14];
    u8 unk50;
    u8 unk51;
    bool unk52;
    u8 pad53;
    void *unk54;
    void *unk58;
    void *unk5C;

    s32 RefreshPreview(u8 flag);
    s32 InitNewEntry();
    void UpdateSelection();
    s32 StartJob(s32 arg1, s32 arg2);
    s32 UpdateList();
    s32 SetupList();
    s32 PopulateList();
    s32 QueuePreview(SdPreviewLoader *obj2);
    s32 HandleJob(s32 job);
    s32 HandleJob7CB4(s32 job);
    s32 HandleJob6CD4(s32 job);
    s32 DispatchMode();
    s32 DispatchAction(s32 a, s32 b);
    void FormatError(void *view, u32 err, VWStr *out);
    void ShowList(u32 mode);
};

struct SuPageOwner {
    void **vptr;
    paf::View *view04;
    s32 unk08;
    s32 unk0C;
    SuHost *host10;
    u8 pad14[0x40];
    s32 unk54;
    s32 unk58;
};

struct SuPageWrap {
    void *vptr;
    SuPageOwner *owner;
};

struct SuListPage {
    u8 pad0[0x38];
    SuPageCtx *ctx;
    void AddTimerWidget(paf::PhWidget *w, s32 a3);
};
}
#endif

#endif /* SAVEDATA_COMMON_H */
