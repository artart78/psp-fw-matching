/*
 * Source: psp-fws/src/netplay_client_plugin/netplay_client_plugin_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef NETPLAY_CLIENT_PLUGIN_DECLS_H
#define NETPLAY_CLIENT_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct NcpRbNode {
    struct NcpRbNode *parent;
    struct NcpRbNode *left;
    struct NcpRbNode *right;
} NcpRbNode;

typedef struct NcpEvent {
    u8 pad0[8];
    u32 flags;
} NcpEvent;

typedef struct NcpWidgetVtable {
    u8 pad0[0x6C];
    M2C_UNK (*v6C)(void **, M2C_UNK, M2C_UNK);
    u8 pad70[0x40];
    M2C_UNK (*vB0)(void **, void *, M2C_UNK);
} NcpWidgetVtable;

typedef struct NcpWidget {
    NcpWidgetVtable *vtable;
} NcpWidget;

typedef struct NcpPageMgr {
    s32 unk0;
    s32 view;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} NcpPageMgr;


#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
#pragma interface
extern "C" {
#endif

#ifdef __cplusplus
/* a string-like buffer (char; empty = the PRX_ZERO sentinel), real name unknown */
class VStr {
public:
    char *buf;
    s32 len;
    VStr &operator=(const VStr &o);
    VStr &Assign(const char *s, s32 n);
    VStr &Assign(const char *s);
};
#endif

#ifdef __cplusplus
extern char PRX_ZERO;
/* a string-like buffer (16-bit chars; empty = the PRX_ZERO sentinel), real name unknown */
class VWStr {
public:
    u16 *buf;
    s32 len;
    VWStr &operator=(const VWStr &o);
    VWStr &Assign(const u16 *s, s32 n);
    VWStr &Assign(const u16 *s);
};
#endif

/* callback table handed in by the caller (D_00006CA0) */
typedef struct NcpCallbacks {
    void *unk0[6];
    void (*unk18)(s32 event);
} NcpCallbacks;

/* SceKernelLMOption */
typedef struct NcpLMOption {
    u32 size;
    s32 mpIdText;
    s32 mpIdData;
    u32 flags;
    u8 position;
    u8 access;
    u8 cReserved[2];
} NcpLMOption;

/* a list item callback's item (only +0xC, the position, is used) */
typedef struct NcpListItem {
    s32 unk0[3];
    s32 unkC;
} NcpListItem;

/* a receive job (func_00003F00): sceNetAdhocDownloadRecv work buffer, and the destination buffer */
typedef struct NcpRecvCtx {
    u8 *work;
    u32 workSize;
    u8 *buf;
    u32 size;
} NcpRecvCtx;

/* a sceNetAdhocDownloadGetServerList entry (linked list) */
typedef struct NcpServerEntry {
    struct NcpServerEntry *next;
    s32 unk4;
    void *sfo;      /* PARAM.SFO image */
    char unkC[1];   /* name */
} NcpServerEntry;

/* a download session (server entry) */
typedef struct NcpSession {
    u8 unk0[0x8C];
    s32 ibss;       /* 0x8C */
    u8 macaddr[8];  /* 0x90 */
} NcpSession;

/* topmenu_plugin interface 1 */
typedef struct NcpSysIface {
    void (*unk0)(s32);
} NcpSysIface;

/* 16-byte record copied out of D_00006EAC */
typedef struct NcpVersion {
    u32 unk0[4];
} NcpVersion;

#ifdef __cplusplus
/* PageManager's callback table (real name unknown) */
struct PmCallbacks {
    void (*onReturnTop)(int a);
};
#endif

#ifdef __cplusplus
/* the page stack of the VSH dialog/settings UI (real vtable order unknown: slot 4 is called on ReturnTopmenu) */
class PageManager {
public:
    virtual void vfunc0();
    virtual void vfunc1();
    virtual void vfunc2();
    virtual void vfunc3();
    virtual void vfunc4();
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    PmCallbacks *callbacks;
    int ReturnTopmenu(int a);
};
#endif

#ifdef __cplusplus
/* the string VStr with its destructor (only its D1 is in the binary) */
/* the (empty) allocator argument of a string constructor; its temporary takes a frame slot */
class NcpStrAlloc {
public:
    ~NcpStrAlloc() {}
};
class Str_00000480 : public VStr {
public:
    s32 unk8;
    Str_00000480() {
        buf = &PRX_ZERO;
        len = 0;
    }
    Str_00000480(const NcpStrAlloc &a) {
        buf = &PRX_ZERO;
        len = 0;
    }
    Str_00000480(const VStr &o) {
        buf = &PRX_ZERO;
        len = 0;
        VStr::operator=(o);
    }
    Str_00000480(const Str_00000480 &o) {
        buf = &PRX_ZERO;
        len = 0;
        VStr::operator=(o);
    }
    Str_00000480(const char *s) {
        buf = &PRX_ZERO;
        len = 0;
        Assign(s);
    }
    ~Str_00000480();
    Str_00000480 &operator=(const Str_00000480 &o) {
        VStr::operator=(o);
        return *this;
    }
};
#endif

#ifdef __cplusplus
/* the (empty) allocator the array ctor takes */
class VAlloc {
public:
    ~VAlloc() {}
};
class Str_00000480;
/* an array of Str_00000480 (template instance; real class unknown) */
class Arr_00006CF4 {
public:
    Str_00000480 *data;
    s32 count;
    s32 capacity;
#if FW_VERSION == 100
    Arr_00006CF4(const VAlloc &a = VAlloc());
    /* iterator (a class with a user copy ctor: kept in memory) */
    class Iter {
    public:
        Str_00000480 *p;
        Iter() {}
        Iter(Str_00000480 *q) : p(q) {}
        Iter(const Iter &o) : p(o.p) {}
        bool operator!=(const Iter &o) const {
            return p != o.p;
        }
        Iter operator++(int) {
            Iter old(*this);
            p++;
            return old;
        }
        Str_00000480 *operator->() const {
            return p;
        }
    };
    Iter Begin() {
        return Iter(data);
    }
    Iter End() {
        return Iter(data + count);
    }
    ~Arr_00006CF4();
    void Reserve(s32 n);
    void Clear();
    void Grow(s32 n);
#else
    Arr_00006CF4();
#endif
};
#endif

#ifdef __cplusplus
/* the wide string VWStr with its destructor (only its D1 is in the binary) */
class Str_00003E08 : public VWStr {
public:
    s32 unk8;
    Str_00003E08() {
        buf = (u16 *) &PRX_ZERO;
        len = 0;
    }
    Str_00003E08(const u16 *s) {
        buf = (u16 *) &PRX_ZERO;
        len = 0;
        Assign(s);
    }
    Str_00003E08(const VWStr &o) {
        buf = (u16 *) &PRX_ZERO;
        len = 0;
        VWStr::operator=(o);
    }
    Str_00003E08(const Str_00003E08 &o) {
        buf = (u16 *) &PRX_ZERO;
        len = 0;
        VWStr::operator=(o);
    }
    ~Str_00003E08();
};
/* an array of Str_00003E08 */
struct StrArr_00003E08 {
    Str_00003E08 *data;
    s32 count;
    s32 capacity;
#if FW_VERSION == 100
    VAlloc alloc;           /* empty: the globals are 0x10 apart */
    StrArr_00003E08(const VAlloc &a = VAlloc());
    ~StrArr_00003E08() {
        Destroy();
    }
    void Clear();
    void Destroy();
#endif
};
#endif

#ifdef __cplusplus
/* a named string local: 0x14 bytes on the stack (real class unknown; tmp/notes/idioms.md VWStrLocal) */
class NcpWStrLocal {
public:
    NcpWStrLocal() {}
    NcpWStrLocal(const u16 *s) : str(s) {}

    Str_00003E08 str;
    s32 unk0C[2];
};
class NcpStrLocal {
public:
    NcpStrLocal() {}
    NcpStrLocal(const char *s) : str(s) {}

    Str_00000480 str;
    s32 unk0C[2];
};
#endif

#ifdef __cplusplus
#if FW_VERSION == 100
/* vsh::SetButtonNavigationString_Back's by-value result shares the 0x20 frame slot of the 0x14 string wrapper */
NcpWStrLocal NcpSetBackString(const wchar_t *s) __asm__("_ZN3vsh30SetButtonNavigationString_BackEPKw");
#endif
#endif

struct Unk_func_00004BA8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00004BB8_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000051AC_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000051B4_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000051BC_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000051C4_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_000051CC_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_000051D4_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_000051DC_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00005208_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00005224_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00005240_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00006AA0_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x14];
    s32 unk1C;
};

struct Unk_func_00006CF4_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

#ifdef __cplusplus
/* an array element type with a trivial (inlined, empty) destructor; real type unknown */
struct VArrElem {
    s32 v;
    ~VArrElem() {}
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
/* the map's value (real type unknown; holds a string at +8) */
struct VMapVal {
    void *unk0;      /* not an int (type-based aliasing orders a temporary's stores) */
    s32 unk4;
    Str_00000480 str;
    VMapVal() : unk0(0), unk4(0) {}
    VMapVal(void *a, s32 b) : unk0(a), unk4(b), str(NcpStrAlloc()) {}
};
#endif

#ifdef __cplusplus
/* key/value pair of VMap (destroyed inline: value, then key) */
struct VMapPair {
    Str_00000480 key;
    VMapVal val;
    VMapPair(const VStr &k) {
        key.VStr::operator=(k);
    }
};
#endif

#ifdef __cplusplus
struct VMapNode {
    VMapNode *parent;
    VMapNode *left;
    VMapNode *right;
    VMapPair kv;
    s8 red;
    VMapNode(VMapNode *p, const VMapPair &pair) : parent(p), left(0), right(0), kv(pair), red(1) {}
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
    void Rebalance(VMapNode *n);
    VMapInsertResult Insert(const VMapPair &kv);
    VMapIter End() {
        return VMapIter(0);
    }
    VMapVal &operator[](const VStr &key);
    VMapNode *FindNode(const VStr &key);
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
extern "C" void func_000029F8(VMap *m);
/* 1.00 layout (as dialogmain's) */
class paf::View::InitParam {
public:
    InitParam();
    ~InitParam() {
        func_000029F8(&this->map);
    }
    Str_00000480 name;
    Str_00000480 module;
    void (*unk18)(void);
    s32 unk1C;
    void (*unk20)(void);
    Str_00000480 rco;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    VMap map;
    s32 unk48;
    s32 unk4C;
};
/* the 3 words a plugin module's interface 1 starts with */
struct NcpPluginIface {
    void (*unk0)(void);
    s32 unk4;
    void (*unk8)(void);
};
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
/* checked downcast of a widget (NULL if it is not a T) */
template <class T> inline T *WidgetCast(PhWidget *w) {
    if (w != 0 && w->vIsInherit(T::WidgetType())) {
        return (T *) w;
    }
    return 0;
}
}
}
#endif

#ifdef __cplusplus
#if FW_VERSION == 100
/* vtables are data: _ZTV16Class_0000E6C0_2 = D_0000E6C0 - 8, _ZTV14Class_0000E6C0 = D_0000E490 - 8 */
class Class_0000E6C0_2 {
public:
    Class_0000E6C0_2(int n);
    /* inline (inlined into ~Class_0000E6C0); out of line in netplay_client_plugin_pmbase.c */
#ifdef NCP_CLASS_0000E6C0_2_DTOR
    virtual ~Class_0000E6C0_2();
#else
    virtual ~Class_0000E6C0_2() {}
#endif
    /* vtable slots 8..14 (the vtable itself is data; slot 14 is PageManager::ReturnTopmenu(int) in later versions) */
    virtual void vfunc8();
    virtual void vfuncC();
    virtual void vfunc10();
    virtual int ReturnTopmenu(int a);

    paf::View *unk4;
    paf::View *unk8; /* system_plugin */
    paf::View *unkC; /* topmenu_plugin */
    struct NcpListener {
        void *unk0[7];
        void (*unk1C)(paf::View *view);
        void (*unk20)(paf::View *view);
        void *unk24[2];
        void (*unk2C)(u8 a, float f);
        void *unk30;
        void (*unk34)(u8 a);
    } *unk10;          /* system_plugin interface 1 */
    NcpSysIface *unk14; /* topmenu_plugin interface 1 */
    s32 unk18;
    s32 unk1C;
    Arr_00006CF4 arr; /* 0x20 */
    void Dump();
    s32 PopPage();
    s32 PushPage(const char *page);
    s32 ReplacePage(const char *page);
    void Init(paf::View *view);
};
class Class_0000E6C0 : public Class_0000E6C0_2 {
public:
    Class_0000E6C0(int n);
    virtual ~Class_0000E6C0();
};
#else
/* vtable _ZTV16Class_0000E6C0_2 is data (vptr = label - 8 + 8) */
class Class_0000E6C0_2 {
public:
    virtual ~Class_0000E6C0_2();
};
/* vtable _ZTV14Class_0000E6C0 is data (vptr = label - 8 + 8) */
class Class_0000E6C0 {
public:
    virtual ~Class_0000E6C0();
};
#endif
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
class Framework {
public:
    static Framework *Instance();
    u8 unk0[0x90];
    s32 unk90;      /* +0x90 (1.00): the system language */
};
}
}
#endif

#ifdef __cplusplus
/* layout as in paf (src/paf); the event code byte at 8 is what this module tests */
namespace paf {
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    int ShowButtonNavigation_Back(bool);
    int ShowButtonNavigation_Enter(bool);
    void Infobar_Close();
}
}
extern "C++" {
namespace vsh {
    int BusyIcon_Inc();
    int GetString_Back();
}
}
enum Locale {};
extern "C++" {
namespace vsh {
    int GetString_Back(Locale);
}
}
#if FW_VERSION != 100
extern "C++" {
namespace vsh {
}
}
#endif
#endif

#ifdef __cplusplus
/* paf::View::Argument as returned by GetArg (type, value, string form); paf.h's Argument lacks the string member */
class NcpArg {
public:
    s32 type;
    s32 value;
    Str_00000480 str;
    u8 unk14[0xC];
    operator int() const __asm__("_ZNK3paf4View8ArgumentcviEv");
};
NcpArg NcpViewGetArg(const paf::View *view, const char *name) __asm__("_ZNK3paf4View6GetArgEPKc");
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
    Str_00003E08 FormatString(const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *, const wchar_t *);
}
namespace vsh {
#if FW_VERSION < 201
    Str_00003E08 SetButtonNavigationString_Back(const wchar_t *s);
#else
    RetByValue SetButtonNavigationString_Back(wchar_t const*);
#endif
    Str_00003E08 SetButtonNavigationString_Enter(const wchar_t *s);
#if FW_VERSION == 100
    int GetString_Enter(Locale locale);
#endif
}
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
}
}
extern paf::PhProgress *D_00006CE0;
extern paf::PhText *D_00006CE4;
extern "C" void func_000036E8(paf::PhWidget *w);
extern "C" void func_00000F40(paf::PhWidget *w, paf::PhTimer *t, int a, void *arg);
#endif

typedef float f32;

typedef void (*func_ptr)(void);

#ifdef __cplusplus
extern "C++" {
namespace vsh {
class FixedAlloc {
public:
    static FixedAlloc *Instance();
    int Lock(const char *name);
    int Unlock(const char *name);
};
    int BusyIcon_Dec();
}
}
#endif

#ifndef __cplusplus
typedef struct Arr_00006CF4 Arr_00006CF4;
typedef struct Class_0000E6C0 Class_0000E6C0;
typedef struct Class_0000E6C0_2 Class_0000E6C0_2;
typedef struct FixedAlloc FixedAlloc;
typedef struct Framework Framework;
typedef struct NcpArg NcpArg;
typedef struct NcpStrAlloc NcpStrAlloc;
typedef struct NcpStrLocal NcpStrLocal;
typedef struct NcpWStrLocal NcpWStrLocal;
typedef struct PageManager PageManager;
typedef struct PhEvent PhEvent;
typedef struct PhList PhList;
typedef struct PhMenuList PhMenuList;
typedef struct PhProgress PhProgress;
typedef struct PhText PhText;
typedef struct Str_00000480 Str_00000480;
typedef struct Str_00003E08 Str_00003E08;
typedef struct VAlloc VAlloc;
typedef struct VMap VMap;
typedef struct VMapPairLocal VMapPairLocal;
typedef struct VStr VStr;
typedef struct VWStr VWStr;
struct Arr_00006CF4 {
    void *vptr;
};
struct FixedAlloc {
    void *vptr;
};
struct NcpArg {
    void *vptr;
    u8 pad4[0x10];
    u8 unk14[0xC];
};
struct NcpStrAlloc {
    void *vptr;
};
struct NcpStrLocal {
    void *vptr;
    u8 pad4[0x8];
    s32 unk0C[2];
};
struct NcpWStrLocal {
    void *vptr;
    u8 pad4[0x8];
    s32 unk0C[2];
};
struct PageManager {
    void *vptr;
    s32 unk4;
    s32 unk8;
    s32 unkC;
    s32 unk10;
};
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
struct PhList {
    void *vptr;
};
struct PhMenuList {
    void *vptr;
    u8 pad4[0x6CC];
    s32 unk6D0;
};
struct PhProgress {
    void *vptr;
};
struct PhText {
    void *vptr;
};
struct Str_00000480 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Str_00003E08 {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct VAlloc {
    void *vptr;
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
};
struct VWStr {
    void *vptr;
};
#endif

extern char D_00006278[];
extern char D_0000643C[];
extern char D_00006454[];
extern char D_000064AC[];
extern char D_000064C0[];
extern char D_00006508[];
extern char D_00006560[];
extern char D_0000657C[];
extern char D_00006588[];
extern char D_000065BC[];
extern char D_000065DC[];
extern char D_000065F0[];
extern s32 D_00006718;
extern s32 D_00006730;
extern M2C_UNK D_00006748;
extern const u16 D_0000679C[];
extern const u16 D_000067B4[];
extern const char D_000069C0[];
extern const char D_000069C8[];
extern const char D_000069F0[];
extern const paf::EventFunctionEntry D_00006A88[];
extern u8 D_00006C2C[];
extern s32 D_00006C48;
extern u8 D_00006C4C[];
extern u8 D_00006C5C[];
extern NcpCallbacks *D_00006CA0;
extern s32 D_00006CC8;
extern s32 D_00006CCC;
extern s32 D_00006CD0;
extern s32 D_00006CD8;
extern s32 D_00006CDC;
extern paf::PhWidget *D_00006CE8;
extern StrArr_00003E08 D_00006CEC;
extern StrArr_00003E08 D_00006CFC;
extern NcpSession *D_00006D0C[];
extern s32 D_00006D40;
extern s32 D_00006D48;
extern s32 D_00006D4C[];
extern s32 D_00006D8C;
extern paf::PhMenuList *D_00006D90;
extern s32 D_00006D94;
extern s32 D_00006D98;
extern s32 D_00006D9C;
extern u16 D_00006DA0[];
extern NcpServerEntry *D_00006EA0;
extern s32 D_00006EA4;
extern s32 D_00006EA8;
extern NcpVersion D_00006EAC;
extern s32 D_00006EBC;
extern s32 D_00006EC0;
extern s32 D_00006EC4;
extern s32 D_00006ECC;
extern s32 D_00006ED0;
extern s32 D_00006ED4;
extern s32 D_00006ED8;
extern s32 D_00006EDC;
extern s32 D_00006EE0;
extern s32 D_00006EE4;
extern s32 D_00006EE8;
extern s32 D_00006EEC;
extern s32 D_00006F38;
extern s32 D_00006F3C;
extern s32 D_00007128;
extern s32 D_00007148;
extern s32 D_0000714C;
extern M2C_UNK D_00007748;
extern M2C_UNK D_000077FC;
extern M2C_UNK D_00007814;
extern s32 D_000081B0;
extern func_ptr D_0000DD68[];
extern char D_0000E000[];
extern char D_0000E028[];
extern M2C_UNK D_0000E0B0;
extern M2C_UNK D_0000E0C4;
extern char D_0000E140[];
#if FW_VERSION == 100
extern char D_0000E158[];
#else
extern s32 D_0000E158;
#endif
extern char D_0000E170[];
extern char D_0000E188[];
extern char D_0000E1E0[];
extern const u16 D_0000E234[];
extern char D_0000E240[];
extern const char D_0000E250[]; /* "page_ready" */
extern char D_0000E25C[];
extern char D_0000E274[];
extern char D_0000E28C[];
extern char D_0000E2AC[];
extern char D_0000E2C0[];
extern char D_0000E300[];
extern char D_0000E314[];
extern char D_0000E338[];
extern char D_0000E378[];
extern char D_0000E39C[];
extern char D_0000E3B0[];
extern char D_0000E3C8[];
extern s32 D_0000E6C0;
extern M2C_UNK D_0000E864;
#if FW_VERSION == 100
extern Class_0000E6C0 D_0000E8CC;
#else
extern M2C_UNK D_0000E8CC;
#endif
extern s32 D_0000E8FC;
extern paf::View *D_0000E900;
extern u8 D_0000E904;
extern s32 D_0000E90C;
extern s32 D_0000E910;
extern M2C_UNK D_0000EA4C;
extern s32 D_0000EAD0;
extern s32 D_0000EAD4;
extern s32 D_0000EAE0;
extern M2C_UNK D_0000EAE4;
extern s32 D_0000EAF0;
extern s8 D_0000EAFC;
extern s8 D_0000EAFC_v300;
extern s8 D_0000EAFC_v301;
extern s8 D_0000EAFC_v302;
extern s8 D_0000EAFC_v303;
extern s8 D_0000EAFC_v310;
extern s8 D_0000EAFC_v311;
extern s8 D_0000EAFC_v330;
extern s8 D_0000EAFC_v340;
extern s32 D_0000EB00;
extern s32 D_0000EB04;
extern s32 D_0000EB08;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
extern s32 func_00001210;
#if FW_VERSION == 100 && defined(__cplusplus)
void func_00001374(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#else
extern s32 func_00001374;
#endif
extern M2C_UNK func_000014F4;
extern M2C_UNK func_00001540;

s32 Job_Cancel(M2C_UNK, s32);
s32 Job_Start(s32, void *job, void *arg, s32, s32, void *done);
s32 PAF_Resource_DOMGetNodeChildByPos(s32 res, s32 node, s32 pos, s32 *child);
s32 PAF_Resource_DOMGetNodeData(s32 node);
s32 PAF_Resource_ResolveRefWString(s32 res, s32 data, s32 lang, void *work, const u16 **str, s32 *len);
M2C_UNK func_00000000(...);
void func_0000015C(void);
void func_000001AC(void);
u8 func_000001D4(void);
s32 func_000001E0(void);
void func_0000025C(paf::View *view);
void func_000002C0(paf::View *view);
void func_00000368(void);
void func_00000390(s32 arg0);
M2C_UNK func_000003B4(M2C_UNK, M2C_UNK);
void func_00000440(void);
void func_00000460(void);
s32 func_00000480(s32);
void func_0000049C(void);
s32 func_000004B0(s32);
void func_000004BC(void);
void func_0000052C(const char *close, const char *open);
M2C_UNK func_00000588(...);
s32 func_000005D8(void);
void func_00000680(void);
void func_0000082C(s32 arg0);
void func_0000083C(s32 arg0);
void func_0000084C(s32 arg0);
void func_000008D0(void);
void func_000009D4(void);
void func_000009DC(void);
void func_00000A2C(s32 arg0, paf::PhWidget *w);
void func_00000AB0(s32 arg0, paf::PhWidget *w);
void func_00000BAC(void);
void func_00000C10(void);
void func_00000C18(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg);
void func_00000C50(void);
void func_00000C78(paf::PhScene *scene, s32 err, paf::PhWidget *w);
void func_00000CCC(void);
void func_00001144(void);
void func_00001190(void);
void func_00001260(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#ifdef __cplusplus
void func_000012BC(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_00001318(s32 arg0, NcpEvent *arg1);
s32 func_000014B4(void);
void func_00001524(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void func_000015D4(s32 a0, s32 a1, s32 a2, s32 err);
void func_00001608(void);
void func_00001658(paf::PhWidget *w);
s32 func_00001700(void);
void func_00001720(void);
void func_00001814(void);
void func_0000181C(void);
void func_00001824(paf::PhHandler *arg0);
void func_00001884(void);
void func_0000188C(s32 arg0, NcpEvent *arg1);
void func_000018C0(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#ifdef __cplusplus
void func_00001950(paf::PhWidget *list, NcpListItem *item, s32 node);
#endif
void func_00001A28(paf::PhWidget *w);
void func_00001B30(void);
void func_00001B38(s32 arg0, NcpEvent *arg1);
void func_00001B7C(paf::PhHandler *arg0);
void func_00001D44(void);
void func_00001D4C(s32 arg0, NcpEvent *arg1);
void func_0000209C(paf::PhHandler *arg0);
void func_00002138(void);
void func_00002140(s32 arg0, NcpEvent *arg1);
void func_00002204(void);
void func_0000220C(void);
void func_00002210(void);
void func_000023B0(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_000023F8(void);
void func_00002478(void);
void func_00002480(s32 arg0, NcpEvent *arg1);
void func_000024C8(s32 arg0);
s32 func_00002528(void);
void func_00002530(void);
void func_000025AC(void);
s32 func_0000260C(void);
void func_0000262C(void);
void func_000026E4(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00002748(paf::PhWidget *w);
void func_0000282C(void);
void func_00002834(s32 arg0, NcpEvent *arg1);
void func_00002868(paf::PhWidget *w);
void func_000028C0(paf::PhWidget *w);
s32 func_00002918(s32, s32);
void func_00002998(void);
void func_000029A0(void);
void func_000029B8(void);
void func_000029D8(void);
void func_000029F8(VMap *m);
void func_00002C70(void);
#if FW_VERSION == 100
void func_00002CC4(StrArr_00003E08 *a);
#else
s32 func_00002CC4(s32);
#endif
void func_00002CE8(paf::PhWidget *w);
void func_00002D4C(VMap *m);
#if FW_VERSION < 250
VMapIter func_00002D68(VMap *m, const VStr &key);
#else
s32 *func_00002D68(s32 *arg0, M2C_UNK arg1, M2C_UNK arg2);
#endif
void func_00002F04(void);
void func_00002F9C(paf::PhWidget *list, paf::PhEvent *e);
#if FW_VERSION < 250
VMapNode *func_000031B0(VMap *m, const VStr &key);
#else
s32 func_000031B0(M2C_UNK, M2C_UNK);
#endif
void *func_000034B8(void **arg0);
void func_000035E8(void);
void func_0000365C(paf::PhWidget *w);
void func_00003664(NcpPageMgr *arg0);
void func_000036D8(void);
void func_000036E0(void);
void func_000036F0(void);
void func_000036FC(void);
s32 func_00003798(paf::PhWidget *plane, s32 n, void (*cb)(void), s32 a3);
void func_00003894(u8 a, float f);
void func_000038F4(float f);
void func_00003954(void);
void func_000039C0(void);
#if FW_VERSION == 100
void func_000039D0(Class_0000E6C0_2 *p, paf::View *view);
#else
void func_000039D0(void);
#endif
M2C_UNK func_00003A28(M2C_UNK, M2C_UNK);
s32 func_00003A64(NcpPageMgr *arg0);
s32 func_00003A6C(NcpPageMgr *arg0);
s32 func_00003A74(NcpPageMgr *arg0);
s32 func_00003A7C(NcpPageMgr *arg0);
s32 func_00003A84(NcpPageMgr *arg0);
s32 func_00003A8C(NcpPageMgr *arg0);
s32 func_00003A94(NcpPageMgr *arg0);
void func_00003AC0(NcpPageMgr *arg0, s32 arg1);
void func_00003ADC(NcpPageMgr *arg0, s32 arg1);
void func_00003AF8(NcpPageMgr *arg0, s32 arg1);
void func_00003B20(void);
void func_00003B40(void);
s32 func_00003B78(void);
s32 func_00003C0C(void);
void func_00003C3C(void);
s32 func_00003C60(void);
s32 func_00003CC0(s32 *count);
s32 func_00003D9C(s32 index, const char **name, const char **title, s32 *level, NcpServerEntry **entry);
s32 func_00003E08(s32);
s32 func_00003E44(void);
s32 func_00003E94(NcpSession *s);
s32 func_00003ECC(void);
s32 func_00003F00(u8 *buf, u32 size);
void func_00003F24(StrArr_00003E08 *a, const VWStr &s);
s32 func_00004008(void);
s32 func_00004080(NcpVersion *out);
s32 func_000040C4(void);
s32 func_00004178(NcpSession *s, void **out, s32 *outSize);
s32 func_000042AC(void *sfo, const char **title, s32 *level);
s32 func_000042B4(void);
M2C_UNK func_00004338(...);
void func_000043E0(void);
s32 func_000043E8(NcpRecvCtx *ctx);
s32 func_00004428(void);
void func_00004470(s32 arg0, s32 *arg1, s32 arg2, s32 arg3);
s32 func_000044E8(NcpRecvCtx *ctx, u32 total, const void *src, u32 len);
s32 func_00004580(void);
s32 func_000046B8(void);
void func_00004744(void);
void func_000047C8(StrArr_00003E08 *a, s32 n);
s32 func_000047E0(void);
void func_00004924(NcpPageMgr *arg0);
s32 func_00004A18(void);
s32 func_00004B8C(s32 arg0);
void func_00004BA8(struct Unk_func_00004BA8_0 *arg0);
void func_00004BB8(struct Unk_func_00004BB8_0 *arg0);
void func_00004C08(StrArr_00003E08 *a);
u32 func_00004C84(const char *src, s32 unused, u16 *dst, u32 max);
void func_00004D5C(u8 ok);
void func_00004D78(NcpPageMgr *arg0);
void func_00004DA0(void);
#if FW_VERSION == 100
s32 func_00004FCC(Class_0000E6C0_2 *p, const char *name);
#else

#endif
void func_00005118(void);
void func_00005134(Class_0000E6C0_2 *p);
#if FW_VERSION == 100
s32 func_00005150(Class_0000E6C0_2 *arg0);
#else
s32 func_00005150(s32);
#endif
s32 func_000051AC(struct Unk_func_000051AC_0 *arg0);
s32 func_000051B4(struct Unk_func_000051B4_0 *arg0);
s32 func_000051BC(struct Unk_func_000051BC_0 *arg0);
s32 func_000051C4(struct Unk_func_000051C4_0 *arg0);
s32 func_000051CC(struct Unk_func_000051CC_0 *arg0);
s32 func_000051D4(struct Unk_func_000051D4_0 *arg0);
s32 func_000051DC(struct Unk_func_000051DC_0 *arg0);
void func_000051E4(NcpPageMgr *arg0, s32 * arg1);
void func_00005208(struct Unk_func_00005208_0 *arg0, s32 arg1);
void func_00005224(struct Unk_func_00005224_0 *arg0, s32 arg1);
void func_00005240(struct Unk_func_00005240_0 *arg0, s32 arg1);
void func_0000525C(M2C_UNK **arg0);
void func_00005284(M2C_UNK **arg0);
s32 func_000052C0(void);
void func_000052D4(s32 event, s32 value);
s32 func_0000535C(void);
s32 func_0000544C(void);
void func_000054E4(void);
M2C_UNK func_00005568(...);
s32 func_00005748(void);
s32 func_00005874(void);
void func_00005930(void);
M2C_UNK func_0000594C(...);
void func_00006060(void);
s32 func_0000638C(void);
void func_0000641C(void);
s32 func_000064A8(void);
s32 func_00006514(void);
s32 func_000067F4(const char *path, s32 mpid, s32 *out);
s32 func_000068C0(s32 arg0);
#if FW_VERSION == 100
void func_000069EC(Class_0000E6C0_2 *p, paf::View *view);
#else
M2C_UNK func_000069EC();
#endif
void func_00006A80(Class_0000E6C0_2 *p);
void func_00006AA0(struct Unk_func_00006AA0_0 *arg0);
#if FW_VERSION == 100
s32 func_00006B24(Class_0000E6C0_2 *p, const char *name);
#else

#endif
#if FW_VERSION == 100
s32 func_00006C30(Class_0000E6C0_2 *p);
#else

#endif
void func_00006D04(Arr_00006CF4 *a, s32 n);
void func_00006D38(void *arr);
void func_00006DC0(Arr_00006CF4 *a, const VStr &s);
void func_00006E54(Arr_00006CF4 *a);
void func_00006EC8(Arr_00006CF4 *a, s32 capacity);
void func_00006FEC(M2C_UNK **arg0);
void func_00007014(s32 **arg0);
void func_0000D310(void);
M2C_UNK func_0000D368(...);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
u32 sceCccDecodeUTF8(const char **src);
void sceCccEncodeUTF16(u16 **dst, u32 c);
s32 sceKernelDelayThread(u32 usec);
M2C_UNK sceKernelPowerTick(M2C_UNK);
s32 sceKernelStartModule(s32, u32, void *, s32 *, void *);
s32 sceKernelStopModule(s32, u32, void *, void *, void *);
s32 sceKernelUnloadModule(s32);
s32 sceNetAdhocDownloadAbortRecv(...);
s32 sceNetAdhocDownloadAbortRequestSession(void);
s32 sceNetAdhocDownloadCreateClient(void (*cb)(void), s32 arg);
s32 sceNetAdhocDownloadDeleteClient(void);
s32 sceNetAdhocDownloadGetServerList(s32 *size, NcpServerEntry *buf);
s32 sceNetAdhocDownloadInitClient(s32);
s32 sceNetAdhocDownloadRecv(s32, s32, NcpRecvCtx *, s32 (*)(NcpRecvCtx *, u32, const void *, u32));
s32 sceNetAdhocDownloadRequestSession(void *req);
s32 sceNetAdhocDownloadStartClient(s32 a, s32 b, s32 c, s32 d);
s32 sceNetAdhocDownloadStopClient(void);
s32 sceNetAdhocDownloadTermClient(void);
s32 sceNetAdhocInit(void);
s32 sceNetAdhocMatchingInit(s32);
M2C_UNK sceNetAdhocMatchingTerm(...);
s32 sceNetAdhocTerm(void);
s32 sceNetAdhocctlAddHandler(void (*h)(s32, s32), void *arg);
s32 sceNetAdhocctlConnect(const void *name);
M2C_UNK sceNetAdhocctlDelHandler(s32);
M2C_UNK sceNetAdhocctlDisconnect(...);
s32 sceNetAdhocctlInit(s32, s32, void *);
M2C_UNK sceNetAdhocctlTerm(...);
s32 sceNetInit(s32, s32, s32, s32, s32);
M2C_UNK sceNetTerm(...);
#if FW_VERSION < 150
const wchar_t *scePaf_BB3CBD19(paf::View *view, const char *name, s32 n);
#else
s32 scePaf_BB3CBD19(s32, M2C_UNK *, M2C_UNK);
#endif
s32 sceSystemFileAddIndexW(void *h, const char *key, const void *value, s32 size, s32 type, s32 max);
s32 sceSystemFileCalcSizeW(void *h, s32 *size);
s32 sceSystemFileFree(void *h);
s32 sceSystemFileGetIndex(void *h, const char *key, s32 *idx);
s32 sceSystemFileGetValue(void *h, s32 idx, s32 *out);
s32 sceSystemFileGetValuePtr(void *h, s32 idx, const char **out);
s32 sceSystemFileInitFormatW(void **h);
s32 sceSystemFileLoadAll(void *data, void **h);
s32 sceSystemFileSaveToMemW(void *buf, s32 size, void *h);
s32 sceUtilityGetSystemParamString(s32 id, char *buf, s32 len);
s32 sceVshCommonGui_1A6F3382(paf::PhWidget *plane, VWStr *msg, s32 type, void (*cb)(void), s32 a4, s32 a5, s32 a6);
s32 sceVshCommonGui_D4353F96(paf::SurfaceRCPtr<paf::Surface> *tex, const wchar_t *text, s32 a);
s32 sceVshCommonUtil_5A3449D5(s32 *p);
s32 sceVshCommonUtil_7EEFA381(VWStr *msg, s32 err);
void sce_paf_private_free(void *p);
M2C_UNK sce_paf_private_free2(void *);
void *sce_paf_private_malloc(unsigned int size);
void *sce_paf_private_malloc2(unsigned int size);
void *sce_paf_private_memcpy(void *dst, const void *src, unsigned int n);
void *sce_paf_private_memset(void *, s32, u32);
int sce_paf_private_printf(const char *fmt, ...);
int sce_paf_private_strcmp(const char *a, const char *b);
s32 sce_paf_private_strlen(s32);
int sce_paf_private_swprintf(u16 *buf, u32 n, const u16 *fmt, ...);
s32 sce_paf_private_wcslen(s32);
s32 vshKernelLoadModuleVSH(const char *path, s32 flags, NcpLMOption *opt);

#ifdef __cplusplus
}
#endif

#endif
