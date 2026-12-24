/*
 * Source: psp-fws/src/update_plugin/update_plugin_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef UPDATE_PLUGIN_DECLS_H
#define UPDATE_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct UpdRbNode {
    struct UpdRbNode *parent;
    struct UpdRbNode *left;
    struct UpdRbNode *right;
} UpdRbNode;

typedef struct UpdWidgetVtable {
    u8 pad0[0x70];
    M2C_UNK (*v70)(void **, M2C_UNK, M2C_UNK);
} UpdWidgetVtable;

typedef struct UpdWidget {
    UpdWidgetVtable *vtable;
} UpdWidget;

typedef struct UpdIface {
    void *unk0;
    M2C_UNK (*op04)(M2C_UNK *, M2C_UNK);
    void *unk8;
    M2C_UNK (*op0C)(M2C_UNK *, M2C_UNK *, M2C_UNK);
    M2C_UNK (*op10)(void *);
    u8 pad14[0x48];
    s32 (*op5C)();
    u8 pad60[0x18];
    s32 (*op78)();
    s32 (*op7C)();
} UpdIface;

typedef struct UpdState {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    u8 padC[0x34];
    union {
        s32 unk40;
        s8 unk40_s8;
    };
    u8 pad44[8];
    s32 fd4C;
    s32 fd50;
    u8 pad54[4];
    s32 dlg58;
    s32 fd5C;
    union {
        s32 fd60;
        struct {
            u8 flag60;
            u8 flag61;
            u8 pad62[2];
        };
    };
    u8 flag64;
    u8 pad65[0x1B];
    s32 unk80;
    s32 unk84;
    u8 unk88;
} UpdState;


#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
extern "C" {
#endif

struct Unk_func_00002360_temp_v0 {
    u8 pad0[0x4];
    M2C_UNK (*unk4)(M2C_UNK *, M2C_UNK);
};

struct Unk_func_0000292C_temp_v0 {
    u8 pad0[0x10];
    M2C_UNK (*unk10)(void (*)(s32));
};

struct Unk_func_00002960_temp_v0 {
    u8 pad0[0xC];
    M2C_UNK (*unkC)(M2C_UNK *, M2C_UNK *, M2C_UNK);
};

struct Unk_func_00002FE4_1 {
    u8 pad0[0x8];
    u8 unk8;
};

struct Unk_func_00003358_temp_v0 {
    u8 pad0[0x84];
    u8 unk84;
};

struct Unk_func_0000553C_0 {
    u8 pad0[0x58];
    s32 unk58;
};

struct Unk_func_00005B74_0 {
    u8 pad0[0x5C];
    s32 unk5C;
    u8 unk60;
};

struct Unk_func_00005BA4_0 {
    u8 pad0[0x5C];
    s32 unk5C;
};

struct Unk_func_00005DD4_temp_v0 {
    u8 pad0[0x7C];
    s32 (*unk7C)();
};

struct Unk_func_00006160_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_vt_func_0000086C_temp_v0 {
    u8 pad0[0x70];
    M2C_UNK (*unk70)(void **, M2C_UNK, M2C_UNK);
};

#ifdef __cplusplus
/* the (empty) allocator a string ctor takes (only its stack temporary is visible) */
class UpdAlloc {
public:
    ~UpdAlloc() {}
};
#endif

#ifdef __cplusplus
extern "C" {
extern char PRX_ZERO;
}
/* a string-like buffer (char; empty = the PRX_ZERO sentinel), real name unknown */
class VStr {
public:
    VStr() : buf(&PRX_ZERO), len(0) {}
#if FW_VERSION == 100
    VStr(const UpdAlloc &a) : buf(&PRX_ZERO), len(0) {}
#endif
    VStr(const char *s) : buf(&PRX_ZERO), len(0) {
        Assign(s);
    }
#if FW_VERSION == 100
    VStr(const VStr &o) : buf(&PRX_ZERO), len(0) {
        *this = o;
    }
#endif
    ~VStr();
    char *buf;
    s32 len;
    s32 unk8;
    VStr &operator=(const VStr &o);
    VStr &Append(const char *s, s32 n);
    VStr &Assign(const char *s, s32 n);
    VStr &Assign(const char *s);
#if FW_VERSION == 100
    s32 Find(const char *s, u32 pos, u32 n) const;
#endif
};
#endif

#ifdef __cplusplus
int sce_paf_private_strcmp(const char *a, const char *b);
/* the map's key comparison (a functor with an empty user dtor: each use takes a frame slot) */
struct VMapLess {
    ~VMapLess() {}
    bool operator()(const VStr &a, const VStr &b) const {
        s32 lt = 0;
        if (a.buf[0] < b.buf[0] || sce_paf_private_strcmp(a.buf, b.buf) < 0) {
            lt = 1;
        }
        return lt;
    }
};
#endif

#ifdef __cplusplus
/* the map's value (real type unknown; holds a string at +8). unk0 is not an int: type-based aliasing
   orders the stores of a temporary (update 0C3C, dialogmain 050C) */
struct VMapVal {
    void *unk0;
    s32 unk4;
    VStr str;
    VMapVal() : unk0(0), unk4(0) {}
#if FW_VERSION == 100
    VMapVal(void *a, s32 b) : unk0(a), unk4(b), str(UpdAlloc()) {}
#endif
};
#endif

#ifdef __cplusplus
/* key/value pair of VMap (destroyed inline: value, then key) */
struct VMapPair {
    VStr key;
    VMapVal val;
    VMapPair(const VStr &k) {
        key = k;
    }
};
#endif

#ifdef __cplusplus
struct VMapNode {
    VMapNode *parent;
    VMapNode *left;
    VMapNode *right;
    VMapPair kv;
    s8 red;                 /* +0x2C */
    VMapNode(VMapNode *p, const VMapPair &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};
#endif

#ifdef __cplusplus
struct VMapIter {
    VMapNode *node;
    VMapIter(VMapNode *n) : node(n) {}
    VMapIter(const VMapIter &o) : node(o.node) {}
    bool operator==(const VMapIter &o) const {
        return node == o.node;
    }
};
/* pair<iterator, inserted> */
struct VMapInsertResult {
    VMapIter it;
    bool inserted;
    VMapInsertResult(const VMapIter &i, const bool &b) : it(i), inserted(b) {}
    VMapInsertResult(const VMapInsertResult &o) : it(o.it), inserted(o.inserted) {}
};
#endif

#ifdef __cplusplus
/* a string-keyed binary-tree map (template instance; real name unknown) */
class VMap {
public:
    VMapNode *root;
    s32 count;
    VMapNode *First();
    void Clear();
    VMapNode *InsertNode(const VMapPair &kv, bool *inserted);
    VMapInsertResult Insert(const VMapPair &kv);
    void Rebalance(VMapNode *n);
    VMapNode *FindNode(const VStr &key);
    VMapIter Find(const VStr &key);
    VMapIter End() {
        return VMapIter(0);
    }
    VMapVal &operator[](const VStr &key);
};
#endif
#ifdef __cplusplus
/* a named VMapPair local takes a bigger frame slot (see the VWStrLocal idiom) */
class VMapPairLocal {
public:
    VMapPair kv;
    s32 unk20;
    VMapPairLocal(const VStr &k) : kv(k) {}
};
#endif

#ifdef __cplusplus
/* a growable array of VStr (vector-like), real name unknown */
class VStrArray {
public:
    VStr *data;
    s32 count;
    s32 capacity;
#if FW_VERSION == 100
    /* iterator (a class with a user copy ctor: kept in memory) */
    class Iter {
    public:
        VStr *p;
        Iter(VStr *q) : p(q) {}
        Iter(const Iter &o) : p(o.p) {}
        bool operator!=(const Iter &o) const {
            return p != o.p;
        }
        Iter operator++(int) {
            Iter old(*this);
            p++;
            return old;
        }
        VStr *operator->() const {
            return p;
        }
    };
    Iter Begin() {
        return Iter(data);
    }
    Iter End() {
        return Iter(data + count);
    }
    VStrArray(const UpdAlloc &a = UpdAlloc());
    ~VStrArray() {
        Destroy();
    }
#endif
    void Reserve(s32 n);
    void PushBack(const VStr &s);
    void Clear();
    void Destroy();
};
#endif

#ifdef __cplusplus
extern "C" {
extern char PRX_ZERO;
}
/* a string-like buffer (16-bit chars; empty = the PRX_ZERO sentinel), real name unknown */
class VWStr {
public:
    VWStr() : buf((u16 *) &PRX_ZERO), len(0) {}
    VWStr(const UpdAlloc &a) : buf((u16 *) &PRX_ZERO), len(0) {}
    VWStr(const u16 *s) : buf((u16 *) &PRX_ZERO), len(0) {
        Assign(s);
    }
    ~VWStr();
    u16 *buf;
    s32 len;
    VWStr &operator=(const VWStr &o);
    VWStr &Append(const u16 *s, s32 n);
    VWStr &Assign(const u16 *s, s32 n);
    VWStr &Assign(const u16 *s);
};
#endif

#ifdef __cplusplus
#if FW_VERSION < 260
/* paf::FormatString(fmt, a1..a9) returns the formatted string */
extern "C++" { namespace paf { VWStr FormatString(const wchar_t *fmt, const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4, const wchar_t *a5, const wchar_t *a6, const wchar_t *a7, const wchar_t *a8, const wchar_t *a9); } }
#endif
#endif

#ifdef __cplusplus
/* a named string local: 0x14 bytes on the stack (real class unknown; tmp/notes/idioms.md VWStrLocal) */
class UpdStrLocal {
public:
    UpdStrLocal() {}
    UpdStrLocal(const char *s) : str(s) {}
    VStr str;
    s32 unk0C[2];
};
class UpdWStrLocal {
public:
    UpdWStrLocal() {}
    UpdWStrLocal(const u16 *s) : str(s) {}
    VWStr str;
    s32 unk08[3];
};
#endif

#ifdef __cplusplus
#endif

#ifdef __cplusplus
#endif

typedef struct UpdMsInfo {
    u32 maxClusters;
    u32 freeClusters;
    u32 maxSectors;
    u32 sectorSize;
    u32 sectorCount;
} UpdMsInfo;
#ifdef __cplusplus
#endif

#ifdef __cplusplus
#endif

#ifdef __cplusplus
#endif

#ifdef __cplusplus
#endif

#ifdef __cplusplus
#endif

#ifdef __cplusplus
#endif

typedef float f32;

typedef void (*func_ptr)(void);

#if defined(__cplusplus) && FW_VERSION == 100
extern "C++" vec4 operator*(const vec4 &v, float f);
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    int BusyIcon_Dec();
    int BusyIcon_Inc();
    int GetString_Cancel();
    int GetString_Enter();
    int Infobar_Close(bool);
    int Infobar_Close();
    bool ShowButtonNavigation_Back(bool);
}
}
#if FW_VERSION < 260
enum Locale {};
extern "C++" {
namespace vsh {
    const wchar_t *GetString_Enter(Locale locale);
    const wchar_t *GetString_Back(Locale locale);
    bool ShowButtonNavigation_Enter(bool);
    VWStr SetButtonNavigationString_Back(wchar_t const*);
    VWStr SetButtonNavigationString_Enter(wchar_t const*);
}
}
#else
extern "C++" {
namespace vsh {
    RetByValue SetButtonNavigationString_Back(wchar_t const*);
    RetByValue SetButtonNavigationString_Enter(wchar_t const*);
}
}
#endif
#endif

#ifdef __cplusplus
/* layout as in paf (src/paf); the event code byte at 8 is what this module tests */
namespace paf {
}
#endif

#ifdef __cplusplus
extern "C" void func_000023F8(VMap *m);
/* 1.00 layout (as dialogmain's) */
class paf::View::InitParam {
public:
    InitParam();
    ~InitParam() {
        func_000023F8(&this->map);
    }
    VStr name;
    VStr module;
    void (*unk18)(void);
    s32 unk1C;
    void (*unk20)(void);
    VStr rco;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    VMap map;
    s32 unk48;
    s32 unk4C;
};
/* the 3 words a plugin module's interface 1 starts with */
struct UpdPluginIface {
    void (*unk0)(void);
    s32 unk4;
    void (*unk8)(void);
};
extern "C" void func_00000C3C(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif

#ifdef __cplusplus
/* the plugin's application object (singleton func_00005364) */
struct UpdApp {
#ifdef __cplusplus
    UpdApp();
#endif
    paf::View *unk0;
    VStrArray unk4;   /* the page stack */
    s32 unk10;
    VStr unk14;
#if FW_VERSION == 100
    float unk20;
    u8 pad24[0xC];
    vec4 unk30;
#else
    u8 pad20[0x20];
#endif
#if FW_VERSION < 103
    paf::PhWidget *unk40;   /* the status text widget */
#else
    u8 unk40;
    u8 pad41[0x3];
#endif
    s32 unk44;
#if FW_VERSION == 100
    s32 unk48;
#else
    u8 pad48[0x4];
#endif
    s32 unk4C;
#if FW_VERSION == 100
    VStr unk50;
    s32 unk5C;      /* error type */
    s32 unk60;
    s32 unk64;
    s32 unk68;
    bool unk6C;
    u8 pad6D[0x13];
#else
    u8 pad50[0x11];
    u8 unk61;
    u8 pad62[0x1E];
#endif
#if FW_VERSION >= 201
    s32 unk80;
    s8 unk84;
#endif
};
#endif

#ifdef __cplusplus
/* the main plane widget (two flag bytes at 0x1FE in 1.00) */
class UpdPlane : public paf::PhWidget {
public:
#if FW_VERSION != 100
    u8 pad4[0x1FE - 4];
    u8 unk1FE;
    u8 unk1FF;
#endif
};
#endif

/* interface 1 of a plugin view (function table) */
typedef struct UpdSysIface {
    void *unk0[3];
    void (*unkC)(s32 arg);
    void (*unk10)(s32 arg);
    void *unk14[2];
    void (*unk1C)(paf::View *view);
    void (*unk20)(paf::View *view);
    void *unk24[(0x84 - 0x24) / 4];
    void (*unk84)(void);
    s32 (*unk88)(void);
    void *unk8C[2];
    s32 (*unk94)(void);
    void (*unk98)(void);
} UpdSysIface;

#ifdef __cplusplus
extern "C" s32 func_000058D8(UpdApp *app);
#endif

#ifdef __cplusplus
extern "C" s32 func_00005E1C(UpdApp *app, const char *path);
#endif

#ifdef __cplusplus
extern "C" s32 sce_paf_private_strlen(const char *s);
inline VStr operator+(const VStr &a, const char *b) {
    VStr r(a);
    return r.Append(b, sce_paf_private_strlen(b));
}
extern "C" void func_00005F34(UpdApp *app, char *name);
#endif

#ifndef __cplusplus
typedef struct PhEvent PhEvent;
typedef struct UpdAlloc UpdAlloc;
typedef struct UpdPlane UpdPlane;
typedef struct UpdStrLocal UpdStrLocal;
typedef struct UpdWStrLocal UpdWStrLocal;
typedef struct VMap VMap;
typedef struct VMapPairLocal VMapPairLocal;
typedef struct VStr VStr;
typedef struct VStrArray VStrArray;
typedef struct VWStr VWStr;
struct PhEvent {
    void *vptr;
    u8 pad4[0x4];
    u32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
};
struct UpdAlloc {
    void *vptr;
};
struct UpdPlane {
    void *vptr;
    u8 pad4[0x1FA];
    u8 unk1FE;
    u8 unk1FF;
};
struct UpdStrLocal {
    void *vptr;
    u8 pad4[0x8];
    s32 unk0C[2];
};
struct UpdWStrLocal {
    void *vptr;
    u8 pad4[0x4];
    s32 unk08[3];
};
struct VMap {
    void *vptr;
};
struct VMapPairLocal {
    void *vptr;
    u8 pad4[0x1C];
    s32 unk20;
};
struct VStr {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct VStrArray {
    void *vptr;
};
struct VWStr {
    void *vptr;
};
#endif

extern M2C_UNK D_00005224;
extern char D_00005248[];
extern M2C_UNK D_00005294;
extern char D_000052F0[];
extern char D_00005398[];
extern char D_000053C8[];
extern char D_0000541C[];
extern char D_00005430[];
extern const u16 D_000054F4[];
extern char D_00005500[];
extern char D_0000551C[];
extern const char D_0000555C[];
extern char D_0000556C[];
extern const u16 D_00005584[];
extern const u16 D_00005588[];
extern char D_00005594[];
extern char D_000055B4[];
extern char D_000055D0[];
extern char D_00005800[];
extern char D_00005828[];
extern char D_00005850[];
extern char D_00005904[];
extern M2C_UNK D_000059F8;
extern const paf::EventFunctionEntry D_00005A04[];
extern u8 D_00005A88[];
#ifdef __cplusplus
extern bool D_00005AAC;
#endif
#ifdef __cplusplus
extern bool D_00005AAD;
#endif
#if FW_VERSION == 100
#ifdef __cplusplus
extern VWStr D_00005AB0;
#endif
#endif
#if FW_VERSION == 100
extern u8 D_00005AC4;
#endif
extern u8 D_00005AC5;
#if FW_VERSION == 100
extern paf::Module *D_00005AC8;
#endif
extern s32 D_00005ACC;
#if FW_VERSION == 100
extern UpdApp *D_00005AD0;
#endif
extern M2C_UNK D_00005BB0;
extern M2C_UNK D_00005C24;
extern s32 D_00005DA8;
extern M2C_UNK D_00006114;
extern s32 D_000061F4;
extern s32 D_00006298;
extern s32 D_00006364;
extern func_ptr D_00007280[];
extern const char D_000073BC[];
extern const char D_000073F8[]; /* "system_plugin" */
extern const char D_0000741C[]; /* "update_main_plane" */
extern char D_0000742C[];
extern const char D_0000743C[];
extern s32 D_0000751C;
extern M2C_UNK D_00007520;
extern s32 D_00007538;
extern char D_0000756C[];
extern char D_00007584[];
extern char D_000075A0[];
extern M2C_UNK D_000075BC;
extern char D_000075DC[];
extern char D_000075F4[];
extern char D_0000760C[];
extern const char D_00007624[];
extern const u16 D_00007648[];
extern const u16 D_00007670[];
extern char D_00007678[];
extern char D_0000768C[];
extern char D_000076AC[];
extern char D_000076B8[];
extern s32 D_000076BC;
extern u8 D_000076C8;
extern u8 D_000076C9;
extern s32 D_000076CC;
extern s32 D_000076DC;
extern char D_000076E0[];
extern char D_00007704[];
extern char D_0000771C[];
extern char D_00007744[];
extern M2C_UNK D_00007788;
extern char D_000077A4[];
extern char D_000077E8[];
extern const u16 D_000077F4[];
extern const u16 D_00007800[];
extern char D_00007804[];
extern char D_00007824[];
extern char D_00007930[];
extern char D_00007954[];
extern char D_00007968[];
extern char D_00007980[];
extern char D_000079A0[];
extern char D_000079C4[];
extern char D_000079E4[];
extern char D_00007A0C[];
extern M2C_UNK D_00007A34;
extern char D_00007AD8[];
extern char D_00007ADC[];
extern char D_00007AE8[];
extern char D_00007AF4[];
extern char D_00007B94[];
extern char D_00007BA8[];
extern char D_00007BBC[];
extern char D_00007C68[];
extern char D_00007C84[];
extern char D_00007C88[];
extern s32 D_00007DF8;
extern s32 D_00007EBC;
extern s32 D_00007EC0;
extern s32 D_00007EC4;
extern u8 D_00007EC8;
extern u8 D_00007EC9;
extern s32 D_00007ECC;
extern s8 D_00007ED0;
extern s32 D_00007EDC;
extern s32 D_0000836C;
extern s32 D_0000843C;
extern u8 D_00008448;
extern u8 D_00008449;
extern s32 D_0000844C;
extern M2C_UNK D_00008454;
extern s32 D_0000845C;
extern M2C_UNK D_00008474;
extern s8 D_00008564;
extern s32 D_00008570;
extern s8 D_00008584;
extern s8 D_00008586;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
extern M2C_UNK func_00000D8C;
s32 func_00000F94(void);
#if FW_VERSION == 100
void func_00001040(s32 a0, s32 a1, s32 a2, s32 err);
#else
extern s32 func_00001040;
#endif
extern s32 func_00001164;
extern s32 func_000011A8;
extern s32 func_00001290;
extern M2C_UNK func_00001328;
extern s32 func_00001380;
#if FW_VERSION == 100
void func_000016A4(s32 mode);
#else
extern M2C_UNK func_000016A4;
#endif
extern M2C_UNK func_0000175C;
extern M2C_UNK func_00001940;
extern M2C_UNK func_00001E3C;
extern M2C_UNK func_0000231C;
extern s32 func_000025CC;
extern s32 func_00002614;
extern s32 func_0000269C;

M2C_UNK InputDevice_PspPad_Lock(...);
M2C_UNK InputDevice_PspPad_Unlock(...);
s32 Job_Start(s32 a, void *job, void *arg, s32 b, s32 c, void *done);
extern "C" void func_000003D4(s32 arg);
#if defined(__cplusplus) && FW_VERSION == 100
#endif
#if defined(__cplusplus) && FW_VERSION == 100
/* SetButtonNavigationString_Back seen as returning the 0x14-byte string local (frame layout) */
UpdWStrLocal UpdSetBackStringL(const wchar_t *s) __asm__("_ZN3vsh30SetButtonNavigationString_BackEPKw");
#endif
extern "C" void func_00000A78(paf::PhWidget *w);
M2C_UNK func_00000000(...);
void func_0000015C(s32 arg0);
s32 func_00000180(void);
void func_0000019C(paf::View *view);
void func_00000210(void);
void func_00000214_v250(void);
void func_0000023C(void);
void func_00000258(void);
void func_0000025C(void);
void func_00000260(s32 arg0, s32 arg1, s32 arg2, const char *page);
void func_00000290(paf::PhWidget *w);
void func_000002A4(void);
void func_00000314(void);
void func_00000320(paf::PhWidget *w);
void func_0000086C(s32 arg0);
void func_000008A4(void);
void func_000008C4(void);
#if FW_VERSION == 100
void func_00000AB4(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#else
s32 func_00000AB4(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_00000EE8(paf::PhWidget *w);
void func_00000F5C(void);
void func_00000FF4(void);
void func_00001018(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_000010B0(paf::PhWidget *w);
#if FW_VERSION == 100
s32 func_00001210(void *arg);
void func_000006B8(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#else
void func_00001210(paf::PhWidget *w);
#endif
void func_00001404(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#if FW_VERSION == 100
void func_0000142C(paf::PhWidget *bar, paf::PhWidget *text);
#else
s32 func_0000142C(s32, s32);
#endif
#ifdef __cplusplus
void func_000015D8(paf::PhWidget *w);
#endif
void func_00001714(void);
void func_000017B4(s32 arg0);
void func_000018C0(paf::View *arg0);
#if FW_VERSION == 100
void func_000019CC(const void *msg, s32 err, s32 flag);
#else
M2C_UNK func_000019CC(M2C_UNK *, M2C_UNK, M2C_UNK);
#endif
s32 func_00001A40(s32, s32);
s32 func_00001B1C(void);
void func_00001C20(void);
void func_00001C64(paf::View *arg0);
void func_00001CA4(void);
s32 func_00001D14(void);
void func_00001D54(void);
void func_00001DD8(void);
void func_00001DDC(void);
void func_00001DE0(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00001E14(s32 a, s32 b);
void func_00001E88(paf::View *arg0);
M2C_UNK func_00001EB4(s32, s32);
void func_00001F10(void);
void func_00001FD0(s32 arg0);
s32 func_00002100(void);
void func_00002128(void);
void func_0000214C(s32 arg0);
void func_0000217C(void);
s32 func_00002188(void);
s32 func_00002204(s32, s32);
void func_0000226C(void);
s32 func_00002288(void);
void func_0000228C(void);
void func_000022C0(void);
void func_00002360(paf::View *arg0);
void func_000023E8(void);
void func_000023F8(VMap *m);
void func_00002440(void);
void func_0000244C(void);
void func_00002468(void);
s32 func_00002654(void);
s32 func_0000268C(void);
void func_00002730(VMap *m);
void func_00002770(void);
void func_000027B8(s32 arg0);
void func_000027C8(paf::PhHandler *arg0);
void func_00002824(s32 arg0);
void func_00002828(paf::PhHandler *arg0);
void func_0000283C(void);
void func_00002858(void);
void func_00002870(s32 arg0);
void func_00002870_v152(paf::PhHandler *arg0);
void func_00002874_v150(paf::PhHandler *arg0);
void func_000028A8(s32 result);
void func_000028D4(paf::PhHandler *arg0);
void func_0000292C(paf::View *arg0);
void func_00002960(paf::View *arg0);
void func_000029A0(void);
void func_00002B24(s32 arg0, s32 *result);
void *func_00002C28(void **arg0);
#if FW_VERSION == 100
void func_00002D84(void);
#else
s32 func_00002D84(void);
#endif
#ifdef __cplusplus
void func_00002F68(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_00002FE4(s32 arg0, struct Unk_func_00002FE4_1 *arg1, void *arg2);
void func_0000301C(paf::View *view);
void func_00003084(paf::PhHandler *arg0);
s32 func_0000309C(struct UpdApp *app);
void func_00003358(paf::PhHandler *arg0);
void func_000033B8(paf::PhHandler *arg0);
M2C_UNK func_00003408(M2C_UNK, M2C_UNK);
void func_000034B0(void);
void func_000034D0(void);
s32 func_000034F0(s32);
void func_00003520(void);
s32 func_000036EC(s32);
void func_00003838(VMap *m);
#if FW_VERSION != 100
M2C_UNK func_000038C8();
#endif
void func_00003C04(UpdApp *app);
#if FW_VERSION == 100
s32 func_00003C64(void);
#endif
void func_00003F14(UpdState *arg0);
s32 func_00003F30(UpdState *arg0);
s32 func_00004010(void);
void func_00004184(void);
s32 func_000042E4(void);
void func_0000439C(UpdApp *p, paf::View *view);
void func_000043A0(UpdState *arg0);
s32 func_000043D4(UpdApp *app, const char *page);
s32 func_00004490(UpdApp *app);
s32 func_0000454C(UpdApp *app, const char *page);
s32 func_000045D4(const char *path, char *buf, s32 *version, s32 *region);
void func_000046B4(UpdApp *p, paf::PhWidget *w);
void func_00004714(UpdApp *app, paf::PhWidget *w);
void func_00004740(UpdApp *p, void (*cb)(s32, s32, s32, void *), vec4 v, void *arg, float f);
const char *func_00004870(const char *src, char *line);
#if defined(__cplusplus) && FW_VERSION == 100
void func_0000493C(UpdApp *app);
#else
s32 func_0000493C(s32);
#endif
M2C_UNK func_0000495C(...);
s32 func_00004A80(s32 arg0, paf::PhWidget *w);
void func_00004AB8(s32 a0, s32 a1, s32 a2, UpdApp *app);
void func_00004B3C(UpdApp *app, const char *page);
void func_00004BF0(s32 arg0, s32 arg1, s32 arg2, UpdApp *arg3);
void func_00004BFC(s32 arg0);
void func_00004C24(UpdApp *app, const char *page, vec4 v, float f);
void func_00004C94(s32 arg0, s32 arg1, s32 arg2, void *arg3);
void func_00004CC4(UpdApp *p, vec4 v, float f);
void func_00004D0C(s32 arg0);
#if FW_VERSION == 100
#ifdef __cplusplus
void func_00004D40(UpdApp *app);
#endif
#else
M2C_UNK func_00004D40();
#endif
void func_00004E0C(VStrArray *arg0, s32 arg1);
void func_00004E40(VStrArray *arr);
s32 func_00004EC0(s32, s32);
void func_00004F5C(VStrArray *a);
M2C_UNK func_00004FD0(s32, M2C_UNK);
s32 func_00005130(s32, s32);
void func_00005138(void *arg0);
UpdApp *func_00005364(void);
void func_000053BC(void);
s32 func_00005530(void);
void func_0000553C(struct Unk_func_0000553C_0 *arg0);
void func_00005920(void);
void func_0000593C(void);
s32 func_000059E8(UpdState *arg0);
void func_00005B74(struct Unk_func_00005B74_0 *arg0);
s32 func_00005BA4(struct Unk_func_00005BA4_0 *arg0);
void func_00005BD8(void);
void func_00005BF4(void);
s32 func_00005CA0(struct UpdApp *arg0);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_00005D10(UpdApp *app);
#else
M2C_UNK func_00005D10(s32);
#endif
s32 func_00005DD4(void);
void func_00005E90(void);
void func_00006118(void);
void func_00006160(struct Unk_func_00006160_0 *arg0);
void func_00006170(VStrArray *a);
void func_000062D4(void);
M2C_UNK func_00006900(...);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
s32 sceHttpEnd(void);
s32 sceHttpInit(u32 poolSize);
M2C_UNK sceIoClose(s32);
s32 sceIoDclose(s32 fd);
s32 sceIoDevctl(void *, s32, void *, u32, void *, u32);
s32 sceIoDopen(const char *path);
s32 sceIoIoctl(s32 fd, u32 cmd, void *in, s32 inlen, void *out, s32 outlen);
s32 sceIoOpen(const char *path, s32 flags, s32 mode);
s32 sceIoRename(const char *from, const char *to);
s32 sceIoWrite(s32);
M2C_UNK sceKernelDelayThread(M2C_UNK);
s32 sceKernelGetSystemTime(void *clock);
s32 sceKernelPowerLock(s32);
M2C_UNK sceKernelPowerTick(M2C_UNK);
s32 sceKernelPowerUnlock(s32);
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelWaitSema(s32, s32, void *);
const wchar_t *scePaf_BB3CBD19(paf::View *view, const char *name, s32 arg2);
M2C_UNK scePowerCancelRequest(...);
#if FW_VERSION == 100
void sceUpdateDownloadAbort(void);
#else
M2C_UNK sceUpdateDownloadAbort(...);
#endif
s32 sceUpdateDownloadConnectServer(s32 *info, s32 *err);
s32 sceUpdateDownloadEnd(void);
s32 sceUpdateDownloadInit(void);
s32 sceUpdateDownloadReadData(void *buf, s32 size, s32 *info);
s32 sceUpdateDownloadSetServerRegion(s32 region, s32 sub);
s32 sceUpdateDownloadSetVersion(s32 version);
s32 sceVshCommonGui_1A6F3382(paf::PhWidget *plane, VWStr *msg, s32 type, void (*cb)(s32, s32 *), s32 a4, s32 a5, s32 *a6);
s32 sceVshCommonGui_D4353F96(paf::SurfaceRCPtr<paf::Surface> *tex, const wchar_t *text, s32 a);
M2C_UNK sceVshCommonUtil_0587F20C(M2C_UNK *, M2C_UNK, M2C_UNK);
M2C_UNK sceVshCommonUtil_8584376D(M2C_UNK *, s32);
s32 sceVshCommonUtil_B296D591(u32 *a, u32 *b, u32 *c, u32 *d);
M2C_UNK sce_paf_private_free(...);
M2C_UNK sce_paf_private_free2(void *);
M2C_UNK sce_paf_private_malloc(...);
void *sce_paf_private_malloc2(unsigned int size);
void *sce_paf_private_memcpy(void *dst, const void *src, unsigned int n);
void *sce_paf_private_memset(void *d, s32 c, s32 n);
int sce_paf_private_printf(const char *fmt, ...);
int sce_paf_private_sprintf(char *buf, const char *fmt, ...);
char *sce_paf_private_strcat(char *d, const char *s);
char *sce_paf_private_strchr(const char *s, int c);
int sce_paf_private_strcmp(const char *a, const char *b);
char *sce_paf_private_strcpy(char *d, const char *s);
s32 sce_paf_private_strlen(const char *s);
int sce_paf_private_strncmp(const char *a, const char *b, u32 n);
char *sce_paf_private_strncpy(char *d, const char *s, s32 n);
char *sce_paf_private_strstr(const char *s, const char *t);
s32 sce_paf_private_swprintf(u16 *buf, s32 n, const u16 *fmt, ...);
s32 sce_paf_private_wcslen(s32);
M2C_UNK vsh_388428D3(s32);
M2C_UNK vsh_475ABD41(s32);

#ifdef __cplusplus
}
#endif

#endif
