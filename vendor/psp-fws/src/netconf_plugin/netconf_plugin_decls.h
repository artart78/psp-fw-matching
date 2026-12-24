/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin_decls.h (commit 7ab628dd)
 * Changes: marked D_000130D0, D_000130E8, and D_000131B4 volatile to match C data definitions in fw100/netconf_plugin/data.c.
 */
#ifndef NETCONF_PLUGIN_DECLS_H
#define NETCONF_PLUGIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct NcRbNode {
    struct NcRbNode *parent;
    struct NcRbNode *left;
    struct NcRbNode *right;
} NcRbNode;

typedef struct NcVec {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} NcVec;

typedef struct NcEvent {
    u8 pad0[8];
    union {
        u32 flags;
        u8 key;
    };
} NcEvent;

typedef struct NcVt {
    void *fn00;
    void *fn04;
    void *fn08;
    void *fn0C;
    void *fn10;
    void *fn14;
    u8 pad18[0x50];
    void *fn68;
    void *fn6C;
    u8 pad70[0x8];
    void *fn78;
    u8 pad7C[0x34];
    void *fnB0;
    void *fnB4;
    void *fnB8;
} NcVt;

typedef struct NcVt201P4 {
    u8 pad0[0x6C];
#if FW_VERSION >= 201
    u8 pad_201[4];
#endif
    void *fn6C;
    u8 pad70[0x40];
    void *fnB0;
} NcVt201P4;

typedef struct NcJobArg {
    u8 pad0[0x20];
    const char *name;
    u8 pad24[0x8];
    s32 flag2C;
} NcJobArg;

typedef struct NcCtx {
    u8 pad0[0xCC];
    s32 unkCC;
} NcCtx;

typedef struct NcWidget {
    u8 pad0[0x10];
    u32 flags10;
    u8 pad14[0x1BC];
    void *sub1D0;
    u8 pad1D4[0x29];
    s8 unk1FD;
    s8 unk1FE;
    s8 unk1FF;
    u8 pad200[0x8];
    float elapsed208;
    u8 pad20C[0x138];
    s32 spin344;
} NcWidget;

typedef struct NcIface {
    u8 pad0[0x98];
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    u8 padA8[0x10];
    s32 unkB8;
    s32 unkBC;
    s32 unkC0;
    s32 unkC4;
    u8 padC8[8];
    s32 unkD0;
} NcIface;


#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
extern "C" {
#endif

/* the module setters return the old value, but their callers here see void declarations (codegen: v0 stays free) */
/* func_0000CB30 ignores its argument; the 1.00 callers disagree on passing one */
/* func_0000ED7C (1.00) formats the MAC address; its callers pass a buffer size it ignores */
/* func_0000E2A8 (1.00): format an integer as a wide string */
extern "C" void func_0000E2A8(s32 v, u16 *out, s32 size);


struct D_000207F0_s {
    u8 pad0[0x1C];
    volatile s32 unk1C;
};

/* class layouts: fields moved by 4 bytes from FW 201 on (per-function offsets; classes not identified) */
#if FW_VERSION >= 201
#define LAYOUT_201_P4 (4)
#else
#define LAYOUT_201_P4 0
#endif

/* D_00020984: adhoc settings being edited (system params) */
typedef struct NetconfAdhocParam {
    char nick[8];           /* +0x00 */
    s32 channel;            /* +0x08 */
} NetconfAdhocParam;

typedef void (*NetconfCallback)(s32 arg);

typedef void (*NetconfDoneCb)(void);

/* D_00013220 entries (0x44 bytes; func_00019488/E884) */
typedef struct NetconfEntry44 {
    s32 unk00;
    char name[0x40];
} NetconfEntry44;

#ifdef __cplusplus
/* D_000131E0: the page transition in progress (func_0000D3B4/D5B4 run it, then call back) */
struct NetconfFade {
    NetconfFade();  /* out of line: func_0000E1E0 */
    float time;     /* +0x00 */
    float elapsed;  /* +0x04 */
    s32 unk08;
    s32 unk0C;
    vec4 color;     /* +0x10 */
    s32 arg;        /* +0x20 the page */
    s32 mode;       /* +0x24 */
};
#endif

typedef struct NetconfJobResult {
    s32 unk0;
    s32 unk4;               /* +0x04 error code */
    s32 unk8;               /* +0x08 error code (some jobs) */
} NetconfJobResult;

typedef void (*NetconfJobDoneCb)(s32 job, NetconfJobResult *res, s32 arg, s32 err);

/* list item callback argument (func_00006220/629C) */
typedef struct NetconfListItem {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 index;              /* +0x0C */
} NetconfListItem;

/* D_00013120: menu entries (name id + callback), count D_00013150 */
typedef struct NetconfMenuEntry {
    const char *name;
    s32 (*value)(s32, s32);
} NetconfMenuEntry;

/* D_000131C4: stack of opened pages (12-byte entries) */
typedef struct NetconfPageEntry {
    const char *name;
    s32 unk4;
    s32 unk8;
} NetconfPageEntry;
#ifdef __cplusplus
/* the (empty) allocator of the page stack; its empty user dtor gives callers a stack temporary */
struct NetconfPageAlloc {
    ~NetconfPageAlloc() {}
};
#endif
typedef struct NetconfPageStack {
    NetconfPageEntry *items;
    s32 count;
    s32 capacity;
#ifdef __cplusplus
    NetconfPageAlloc alloc;
    /* out of line: func_0000E1E8 / func_0000E1F8 (a template instance's single clones, netconf_plugin_00DEF8) */
    NetconfPageStack(const NetconfPageAlloc &a = NetconfPageAlloc());
    ~NetconfPageStack();
    NetconfPageEntry *end() const { return items + count; }
    NetconfPageEntry &top() const { return end()[-1]; }
#else
    u8 alloc[4];
#endif
} NetconfPageStack;

/* D_00012C48 (1.00): the network configuration being edited (sceUtilityGet/SetNetParam values) */
typedef struct NetconfParams {
    char name[0x40];        /* +0x000 */
    char ssid[0x21];        /* +0x040 */
    u8 pad61[3];
    s32 unk64;              /* +0x064 security */
    char unk68[0x10];       /* +0x068 WEP key */
    s32 unk78;              /* +0x078 */
    char unk7C[0x10];       /* +0x07C ip address */
    char unk8C[0x10];       /* +0x08C netmask */
    char unk9C[0x10];       /* +0x09C gateway */
    s32 unkAC;              /* +0x0AC */
    char unkB0[0x10];       /* +0x0B0 primary dns */
    char unkC0[0x10];       /* +0x0C0 secondary dns */
    char unkD0[0x80];       /* +0x0D0 */
    char unk150[0x80];      /* +0x150 */
    s32 unk1D0;             /* +0x1D0 */
    char unk1D4[0x80];      /* +0x1D4 proxy server */
    s32 unk254;             /* +0x254 proxy port */
} NetconfParams;

/* D_00013108: the pending message dialog request (func_00008860/88C0/11718) */
typedef struct NetconfReq13108 {
    const char *msg;        /* +0x00 message id */
    s32 unk04;              /* +0x04 kind */
    s32 unk08;
    s32 unk0C;
    NetconfDoneCb done;     /* +0x10 */
} NetconfReq13108;

/* D_00012C18: caller-supplied netconf dialog params (1.00) */
typedef struct NetconfName8 {
    char s[8];
} NetconfName8;

typedef struct SceUtilityNetconfAdhoc {
    NetconfName8 name;      /* +0x00 */
    u32 timeout;            /* +0x08 */
} SceUtilityNetconfAdhoc;

typedef struct SceUtilityDialogBase {
    s32 size;               /* +0x00 */
    s32 language;           /* +0x04 */
    s32 buttonSwap;         /* +0x08 */
    s32 graphicsThread;     /* +0x0C */
    s32 accessThread;       /* +0x10 */
    s32 fontThread;         /* +0x14 */
    s32 soundThread;        /* +0x18 */
    s32 result;             /* +0x1C */
    s32 reserved[4];        /* +0x20 */
} SceUtilityDialogBase;

typedef struct SceUtilityNetconfParams {
    SceUtilityDialogBase base;      /* +0x00 */
    s32 action;                     /* +0x30 */
    SceUtilityNetconfAdhoc *adhoc;  /* +0x34 */
} SceUtilityNetconfParams;

/* sceUtility OSK input field (pspsdk names) */
typedef struct SceUtilityOskData {
    s32 unk00;
    s32 unk04;
    s32 language;           /* +0x08 */
    s32 unk0C;
    s32 inputType;          /* +0x10 */
    s32 lines;              /* +0x14 */
    s32 unk18;
    u16 *desc;              /* +0x1C */
    u16 *inText;            /* +0x20 */
    s32 outTextLength;      /* +0x24 */
    u16 *outText;           /* +0x28 */
    s32 result;             /* +0x2C */
    s32 outTextLimit;       /* +0x30 */
} SceUtilityOskData;

#ifdef __cplusplus
/* the map/vector string (VStr's layout; empty = the PRX_ZERO sentinel). Its D1 is the one in the binary;
   assignment is VStr::operator= */
extern char PRX_ZERO;
/* the (empty) allocator argument of the string constructors */
struct StrAlloc {
    ~StrAlloc() {}
};
class VStr {
public:
    char *buf;
    s32 len;
    s32 unk8;
    VStr &operator=(const VStr &o);
    VStr &Assign(const char *s, s32 n);
    VStr &Assign(const char *s);
};
class Str_000032BC : public VStr {
public:
    Str_000032BC() { buf = &PRX_ZERO; len = 0; }
    Str_000032BC(const StrAlloc &a) { buf = &PRX_ZERO; len = 0; }
    Str_000032BC(const char *s, const StrAlloc &a = StrAlloc()) { buf = &PRX_ZERO; len = 0; Assign(s); }
    Str_000032BC(const Str_000032BC &o) { buf = &PRX_ZERO; len = 0; VStr::operator=(o); }
    ~Str_000032BC();
};
#endif

#ifdef __cplusplus
/* a vector of 12-byte strings (func_0000DF2C clears it) */
struct NetconfStrItem {
    Str_000032BC str;
};
struct NetconfStrVec {
    NetconfStrItem *items;
    s32 count;
    s32 cap;
};
#endif

struct Unk_D_000203F4 {
    u8 pad0[0x34];
    void *unk34;
};

struct Unk_func_00000314_1 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_0000035C_0 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00000784_1 {
    u8 pad0[0x4];
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00000EE0_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00001C68_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00001C68_temp_a0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00006898_0 {
    u8 pad0[0x1D0];
    s32 unk1D0;
};

struct Unk_func_000069C8_1 {
    u8 pad0[0x8];
    u8 unk8;
};

struct Unk_func_000071A0_1 {
    u8 pad0[0x8];
    u8 unk8;
};

struct Unk_func_0000918C_1 {
    u8 pad0[0x8];
    u8 unk8;
};

struct Unk_func_0000B920_1 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_0000BBD0_1 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_000110F0_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_000111AC_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_000113E0_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

struct Unk_func_00012D34_0 {
    u8 pad0[0x1D0];
    s32 unk1D0;
};

struct Unk_func_000134E4_0 {
    u8 pad0[0x1D0];
    s32 unk1D0;
};

struct Unk_func_00013B4C_0 {
    u8 pad0[0x1D0];
    s32 unk1D0;
};

struct Unk_func_00013C5C_1 {
    u8 pad0[0x8];
    u8 unk8;
};

struct Unk_func_00014A8C_0 {
    u8 pad0[0x1D0];
    s32 unk1D0;
};

struct Unk_func_00018974_temp_v0 {
    u8 pad0[0x4];
    M2C_UNK (*unk4)(M2C_UNK *, M2C_UNK);
};

struct Unk_func_00018F10_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001901C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_0001905C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000193E4_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00019D48_0 {
    u8 pad0[0x8];
    s32 unk8;
};

#ifdef __cplusplus
/* the map's value (real type unknown; holds a string at +8) */
struct VMapVal {
    VMapVal() : unk0(0), unk4(0) {}
    enum Type { Int, Float, String };
    VMapVal(s32 type, s32 value, const StrAlloc &a = StrAlloc()) : unk0((Type)type), unk4(value), str(a) {}
    Type unk0;  /* not an int: type-based aliasing orders the copy's loads */
    s32 unk4;
    Str_000032BC str;
};
#endif

#ifdef __cplusplus
/* key/value pair of VMap (destroyed inline: value, then key) */
/* the (empty) allocator the map's constructors take by default; its user-declared destructor makes the
   default-argument temporary take a 16-byte stack slot */
struct VMapAlloc {
    ~VMapAlloc() {}
};
struct VMapPair {
    VMapPair() {}
    VMapPair(const Str_000032BC &k, const VMapAlloc &a = VMapAlloc()) { key = k; }
    Str_000032BC key;
    VMapVal val;
};
#endif

#ifdef __cplusplus
struct VMapNode {
    VMapNode *parent;
    VMapNode *left;
    VMapNode *right;
    VMapPair kv;
    s8 red;         /* +0x2C */
    VMapNode(VMapNode *p, const VMapPair &v) : parent(p), left(0), right(0), kv(v), red(1) {}
};
#endif

#ifdef __cplusplus
extern "C" int sce_paf_private_strcmp(const char *a, const char *b);
inline bool operator<(const Str_000032BC &a, const Str_000032BC &b)
{
    return a.buf[0] < b.buf[0] || sce_paf_private_strcmp(a.buf, b.buf) < 0;
}
/* key comparator (an empty functor; its user-declared destructor shapes the frame) */
struct VMapLess {
    ~VMapLess() {}
    bool operator()(const Str_000032BC &a, const Str_000032BC &b) const { return a < b; }
};
struct VMapIter {
    VMapNode *node;
    VMapIter(VMapNode *n) : node(n) {}
    VMapIter(const VMapIter &o) : node(o.node) {}
    bool operator==(const VMapIter &o) const { return node == o.node; }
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
#if FW_VERSION == 100
    VMapNode *FindNode(const Str_000032BC &key);
    VMapIter Find(const Str_000032BC &key) __asm__("func_00004FA8");
    /* the destructor of the map (template instance: only this clone is emitted) */
    void Destroy();
    /* operator[]: the value of key, inserted (default) if missing */
    VMapVal &Get(const Str_000032BC &key) __asm__("func_00002390");
#endif
};
#endif

#ifdef __cplusplus
/* paf::View::InitParam, 1.00 layout (as sysconf's): the map destructor is func_00004DA0 */
extern "C" void func_00004DA0(s32 arg0);
struct NetconfPluginFuncs {
    void (*unk0)(void);
    void (*unk4)(void);
    void (*unk8)(void);
};
class paf::View::InitParam {
public:
    InitParam();
    ~InitParam() {
        func_00004DA0((s32) &this->map);
    }
    Str_000032BC name;
    Str_000032BC module;
    NetconfPluginFuncs iface;
    Str_000032BC rco;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    s32 unk3C;
    VMap map;
    s32 unk48;
    s32 unk4C;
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
#endif

#ifdef __cplusplus
/* a paf::View::Argument as returned by value (with its string member) */
class NetconfArg {
public:
    s32 type;
    s32 value;
    Str_000032BC str;
    u8 unk14[0xC];
    operator int() const __asm__("_ZNK3paf4View8ArgumentcviEv");
};
NetconfArg NetconfViewGetArg(const paf::View *view, const char *name) __asm__("_ZNK3paf4View6GetArgEPKc");
#endif

#ifdef __cplusplus
/* a job started by func_000193A8 (the caller fills root) */
typedef struct NetconfJob {
    paf::PhWidget *root;    /* +0x00 */
    s32 unk4;
    s32 unk8;
} NetconfJob;
#endif

#ifdef __cplusplus
typedef void (*NetconfOskDoneCb)(paf::PhWidget *w, s32 a, s32 b, SceUtilityOskData *data);
#endif

#ifdef __cplusplus
/* D_00012F00 (1.00): the on-screen keyboard request in progress (func_00001F50) */
typedef struct SceUtilityOskParams {
    SceUtilityDialogBase base;      /* +0x00 */
    s32 dataCount;                  /* +0x30 */
    SceUtilityOskData *data;        /* +0x34 */
    s32 state;                      /* +0x38 */
    s32 unk3C;
} SceUtilityOskParams;
typedef struct NetconfOskState {
    u8 active;                      /* +0x00 */
    SceUtilityOskData data;         /* +0x04 */
    SceUtilityOskParams params;     /* +0x38 */
    NetconfOskDoneCb cb;            /* +0x78 */
} NetconfOskState;
#endif

#ifdef __cplusplus
/* the page object passed to the dialog launchers (only its root widget at 0x1D0 is used) */
struct NetconfPage {
    u8 unk000[0x1D0];
    paf::PhWidget *root;
};
#endif

#ifdef __cplusplus
/* a page root widget (PhWidget layout not in paf.h yet; flags at 0x1FE/0x1FF set before UpdateCameras) */
class NetconfRootWidget : public paf::PhWidget {
public:
};
#endif

#ifdef __cplusplus
/* D_00012B54 (1.00): the rows of the connection status list (label, value writer) */
typedef struct NetconfStatusEntry {
    const char *name;
    s32 (*func)(paf::PhWidget *w, s32 id);
} NetconfStatusEntry;
#endif

#ifdef __cplusplus
/* layout as in paf (src/paf) */
namespace paf {
}
#endif

#ifdef __cplusplus
/* a growable array of VStr (vector-like), real name unknown */
class VStrArray {
public:
    VStr *data;
    s32 count;
    s32 capacity;
    void Reserve(s32 n);
    void PushBack(const VStr &s);
};
#endif

#ifdef __cplusplus
extern char PRX_ZERO;
/* a string-like buffer (16-bit chars; empty = the PRX_ZERO sentinel), real name unknown */
/* the (empty) allocator; its empty user dtor gives callers a stack temporary */
class VWAlloc {
public:
    ~VWAlloc() {}
};
class VWStr {
public:
    VWStr() : buf((u16 *) &PRX_ZERO), len(0) {}
    VWStr(const u16 *s, const VWAlloc &a = VWAlloc()) : buf((u16 *) &PRX_ZERO), len(0) { Assign(s); }
    ~VWStr();
    u16 *buf;
    s32 len;
    VWAlloc alloc;
    VWStr &operator=(const VWStr &o);
    VWStr &Assign(const u16 *s, s32 n);
    VWStr &Assign(const u16 *s);
    const u16 *c_str() const { return buf; }
};
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    int BusyIcon_Dec();
    int BusyIcon_Inc();
    int GetString_Back();
    int GetString_Enter();
    int GetString_Option();
    int Infobar_Close();
    int Infobar_Close(bool);
    int Infobar_IsOpened();
    int ShowButtonNavigation_Back(bool);
    int ShowButtonNavigation_Enter(bool);
    int ShowButtonNavigation_Option(bool);
}
}
namespace paf {
class Framework {
public:
    u8 pad0[0x90];
    s32 locale;
    static Framework *Instance();
};
}
enum Locale {};
extern "C++" {
namespace vsh {
#if FW_VERSION == 100
    const wchar_t *GetString_Back(Locale);
    const wchar_t *GetString_Enter(Locale);
    const wchar_t *GetString_Option(Locale);
#else
    int GetString_Back(Locale);
    int GetString_Enter(Locale);
    int GetString_Option(Locale);
#endif
}
}
extern "C++" {
namespace vsh {
#if FW_VERSION == 100
    VWStr SetButtonNavigationString_Back(wchar_t const*);
    VWStr SetButtonNavigationString_Enter(wchar_t const*);
    VWStr SetButtonNavigationString_Option(wchar_t const*);
#else
    RetByValue SetButtonNavigationString_Back(wchar_t const*);
    RetByValue SetButtonNavigationString_Enter(wchar_t const*);
    RetByValue SetButtonNavigationString_Option(wchar_t const*);
#endif
}
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
/* fills in up to nine arguments of the format; returns the result string */
VWStr FormatString(const wchar_t *fmt, const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4,
                   const wchar_t *a5, const wchar_t *a6, const wchar_t *a7, const wchar_t *a8, const wchar_t *a9);
}
}
#endif

/* interface 1 of a plugin view (function table) */
typedef struct NetconfPluginIface {
    void *unk0[6];
    void (*unk18)(s32 arg);
#ifdef __cplusplus
    void (*unk1C)(paf::View *view);
    void (*unk20)(paf::View *view);
#else
    void *unk1C[2];
#endif
    void *unk24[(0x44 - 0x24) / 4];
#ifdef __cplusplus
    paf::SurfaceRCPtr<paf::Surface> (*unk44)(void);    /* the plugin icon */
    VWStr (*unk48)(void);                               /* the title */
    VWStr (*unk4C)(void);
#else
    void *unk44[3];
#endif
    void *unk50[(0x84 - 0x50) / 4];
    s32 (*unk84)(void);
    s32 (*unk88)(void);
    void *unk8C[2];
    s32 (*unk94)(void);
    void (*unk98)(void);
} NetconfPluginIface;

#ifdef __cplusplus
/* a named wide-string local: the originals reserve 0x14 bytes (frame layout) for what is used as a VWStr; the
   member VWStr is destroyed through its D1 (_ZN5VWStrD1Ev). Real class unknown (a string with extra state?) */
class VWStrLocal {
public:
    VWStr str;
    s32 unk0C[2];
};
#endif

typedef float f32;

#ifdef __cplusplus
#endif

#ifdef __cplusplus
paf::PhWidget *func_0000D2EC(paf::PhWidget *w);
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

#ifdef __cplusplus
paf::PhWidget *func_0000D2EC(paf::PhWidget *w);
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

#ifdef __cplusplus
paf::PhWidget *func_0000D2EC(paf::PhWidget *w);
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

#ifdef __cplusplus
#endif

#ifdef __cplusplus
#endif

#ifdef __cplusplus
#endif

#ifdef __cplusplus
#endif

#ifdef __cplusplus
paf::PhWidget *func_0000D2EC(paf::PhWidget *w);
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

typedef void (*func_ptr)(void);

#ifndef __cplusplus
typedef struct Framework Framework;
typedef struct NetconfArg NetconfArg;
typedef struct NetconfRootWidget NetconfRootWidget;
typedef struct PhEvent PhEvent;
typedef struct PhIPAddr PhIPAddr;
typedef struct PhInfoList PhInfoList;
typedef struct PhItemSpin PhItemSpin;
typedef struct PhList PhList;
typedef struct PhMenuList PhMenuList;
typedef struct PhSpin PhSpin;
typedef struct Str_000032BC Str_000032BC;
typedef struct VMap VMap;
typedef struct VStr VStr;
typedef struct VStrArray VStrArray;
typedef struct VWAlloc VWAlloc;
typedef struct VWStr VWStr;
typedef struct VWStrLocal VWStrLocal;
struct Framework {
    void *vptr;
};
struct NetconfArg {
    void *vptr;
    u8 pad4[0x10];
    u8 unk14[0xC];
};
struct NetconfRootWidget {
    void *vptr;
    u8 pad4[0x1FA];
    u8 unk1FE;
    u8 unk1FF;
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
struct PhIPAddr {
    void *vptr;
};
struct PhInfoList {
    void *vptr;
};
struct PhItemSpin {
    void *vptr;
};
struct PhList {
    void *vptr;
};
struct PhMenuList {
    void *vptr;
    u8 pad4[0x6CC];
    s32 unk6D0;
};
struct PhSpin {
    void *vptr;
};
struct Str_000032BC {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct VMap {
    void *vptr;
};
struct VStr {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct VStrArray {
    void *vptr;
};
struct VWAlloc {
    void *vptr;
};
struct VWStr {
    void *vptr;
};
struct VWStrLocal {
    void *vptr;
    u8 pad4[0x8];
    s32 unk0C[2];
};
#endif

extern const char D_00010C90[];
#if FW_VERSION == 100
extern const char D_0001102C[];
#endif
#if FW_VERSION == 100
extern const char D_0001103C[];
#endif
extern const float D_00011408;
extern M2C_UNK D_00011588;
extern const char D_000116DC[];
#if FW_VERSION == 100
extern const char D_000116F8[];
extern const char D_0001DCCC[];
#endif
extern const char D_0001170C[];
extern const char D_00011720[];
extern s32 D_00011730;
extern const float D_00011994;
extern const float D_00011998;
extern const float D_0001199C;
extern const float D_000119A0;
#if FW_VERSION == 100
extern const char D_00011CD0[];
#endif
extern const char D_00011CE8[];
extern const char D_00011CF8[];
#if FW_VERSION == 100
extern const char D_00011D08[];
extern const char D_00011D20[];
extern const char D_00011D38[];
#endif
extern const char D_00011D5C[];
extern const char D_00011F54[];
extern const char D_00011F64[];
extern const u16 D_00011F74[];
extern const char D_00011F88[];
extern const char D_00011F9C[];
extern const char D_00011FB8[];
extern const float D_00011FC8;
#if FW_VERSION == 100
extern s32 D_00012030;
#endif
#if FW_VERSION == 100 && defined(__cplusplus)
extern const paf::EventFunctionEntry D_00012408;
extern u8 D_00012B14[];
#endif
extern u8 D_00012AF8[];
extern u8 D_00012B08[];
extern s32 D_00012B38;
extern const u16 *D_00012B40[];
extern const char *D_00012B4C[];
#if FW_VERSION == 100 && defined(__cplusplus)
extern NetconfStatusEntry D_00012B54[];
extern const char D_0001F1D8[];
#endif
extern s32 D_00012BD4;
extern s32 D_00012BD8;
extern const char *D_00012BDC;
extern s32 D_00012BE0;
extern volatile s32 D_00012C10;
extern volatile s32 D_00012C14;
extern SceUtilityNetconfParams *D_00012C18;
extern s32 D_00012C1C;
#if FW_VERSION == 100
extern NetconfPluginIface *D_00012C24;
#endif
extern s32 D_00012C28;
extern s32 D_00012C2C;
extern s32 D_00012C30;
extern u8 D_00012C38[0x10];
#if FW_VERSION == 100
extern NetconfParams D_00012C48;
#endif
#if FW_VERSION == 100
extern u32 D_00012CAC;
extern u8 D_00012CB0[0xD];
extern u8 D_00012D98[0x80];
#endif
extern s32 D_00012EA0;
extern s32 D_00012EFC;
#if FW_VERSION == 100 && defined(__cplusplus)
extern NetconfOskState D_00012F00;
#else
extern s8 D_00012F00;
#endif
extern u16 D_00012F7C[0x80];
extern s32 D_0001307C;
extern u8 D_00013080;
#ifdef __cplusplus
extern paf::PhWidget *D_000130A0;
#else
extern s32 D_000130A0;
#endif
#ifdef __cplusplus
extern paf::PhWidget *D_000130A4;
#else
extern s32 D_000130A4;
#endif
#ifdef __cplusplus
extern paf::PhWidget *D_000130A8;
#else
extern s32 D_000130A8;
#endif
#ifdef __cplusplus
extern paf::PhWidget *D_000130AC;
#else
extern s32 D_000130AC;
#endif
#if FW_VERSION == 100 && defined(__cplusplus)
extern paf::PhWidget *D_000130B0;
extern paf::PhWidget *D_000130B4;
extern paf::PhWidget *D_000130B8;
#endif
#ifdef __cplusplus
extern NetconfJob D_000130BC;
#endif
extern M2C_UNK D_000130C8;
extern volatile s32 D_000130D0;
extern s32 D_000130D4;
#ifdef __cplusplus
extern NetconfJob D_000130D8;
#endif
#if FW_VERSION == 100
/* a countdown polled by a timer callback (volatile: every access is reloaded) */
extern volatile s32 D_000130E4;
#else
extern s32 D_000130E4;
#endif
extern volatile s32 D_000130E8;
extern M2C_UNK D_000130EC;
extern s32 D_000130F8;
extern s32 D_00013104;
extern NetconfReq13108 D_00013108;
extern s32 D_0001311C;
extern NetconfMenuEntry D_00013120[];
extern s32 D_00013150;
extern s32 D_00013154;
extern s32 D_00013158;
extern s32 D_0001315C;
extern s32 D_00013160;
extern s32 D_0001316C;
extern u8 D_00013170;
extern s32 D_00013174;
extern s32 D_00013180;
extern s32 D_00013184;
extern s32 D_00013188;
extern s32 D_00013194;
#if FW_VERSION == 100
extern s32 D_00013198;
#endif
extern s32 D_000131A0;
#if FW_VERSION == 100
/* a countdown polled by a timer callback (volatile: every access is reloaded) */
extern volatile s32 D_000131A4;
#else
extern s32 D_000131A4;
#endif
extern s32 D_000131A8[2];
extern volatile s32 D_000131B4;
#ifdef __cplusplus
extern paf::View *D_000131C0;
#endif
extern NetconfPageStack D_000131C4;
extern s32 D_000131D4;
#if FW_VERSION == 100
extern const char **D_000131D8;
#endif
#if FW_VERSION == 100
extern s32 D_000131DC;
#endif
#ifdef __cplusplus
extern NetconfFade D_000131E0;
#endif
extern NetconfEntry44 D_00013220[];
extern s32 D_000134C8;
extern u8 D_0001387C;
extern NetconfDoneCb D_00013888;
extern s32 D_00013DAC;
extern s32 D_00013DB0;
extern u8 D_00013DB4;
extern s32 D_00013DB8;
extern u8 D_00013DC0;
extern NetconfDoneCb D_00013DCC;
extern M2C_UNK D_0001402C;
extern s32 D_00014290;
extern M2C_UNK D_0001429C;
extern s32 D_000142AC;
extern s32 D_000142EC;
extern s32 D_000142F0;
extern u8 D_000142F4;
extern s32 D_00014330;
extern M2C_UNK D_0001433C;
extern s32 D_0001434C;
extern M2C_UNK D_0001437C;
extern func_ptr D_0001B0D4[];
extern M2C_UNK D_0001C004;
extern M2C_UNK D_0001C498;
#if FW_VERSION == 100
extern const char D_0001CCC8[];
#endif
extern M2C_UNK D_0001CECC;
extern M2C_UNK D_0001CF8C;
#if FW_VERSION == 100
extern const char D_0001CFAC[];
extern const char D_0001CFC4[];
extern const char D_0001CFE0[];
extern const char D_0001D000[];
extern const char D_0001D020[];
extern const char D_0001D03C[];
extern const char D_0001D058[];
#endif
extern const char D_0001D078[];
extern const char D_0001D084[];
extern const char D_0001D098[];
extern const char D_0001D0A8[];
extern const char D_0001D11C[];
extern s32 D_0001D1D8;
extern s32 D_0001D20C;
extern s32 D_0001D228;
extern const char D_0001D288[];
extern const char D_0001D28C[];
extern const char D_0001D294[];
extern const char D_0001D390[];
#if FW_VERSION == 100
extern const char D_0001D3A4[];
#endif
#if FW_VERSION == 100
extern const char D_0001D3BC[];
#endif
extern float D_0001D3D4;
extern const char D_0001D7EC[];
extern const char D_0001D858[];
extern const char D_0001D870[];
extern M2C_UNK D_0001D884;
extern float D_0001D8A0;
extern const char D_0001D920[];
extern const char D_0001D9A8[];
extern const s8 D_0001D9C4[];
extern float D_0001D9C8;
extern const char D_0001DA48[];
extern const char D_0001DA68[];
#if FW_VERSION == 100
extern const char D_0001DA80[];
#endif
#if FW_VERSION == 100
extern const char D_0001DA9C[];
#endif
extern const char D_0001DAF0[];
extern const char D_0001DB08[];
extern s32 D_0001DB90;
extern M2C_UNK D_0001DB98;
extern s32 D_0001DB9C;
extern s32 D_0001DBC0;
extern s32 D_0001DBD4;
extern void *D_0001DBDC;
extern s32 D_0001DBE0;
extern s32 D_0001DBE4;
extern s32 D_0001DBE8;
extern u8 D_0001DBEC;
extern s32 D_0001DBF4;
extern s8 D_0001DC10;
extern const char D_0001DC6C[];
#if FW_VERSION == 100
extern const char D_0001DC80[];
#endif
#if FW_VERSION == 100
extern const char D_0001DCE0[];
extern const char D_0001DDE4[];
#endif
#if FW_VERSION == 100
extern const char D_0001DCF4[];
extern const char D_0001DD08[];
extern const char D_0001DD1C[];
#endif
extern const char D_0001DD08[];
#if FW_VERSION == 100
extern const char D_0001DD30[];
#endif
extern const char D_0001DD44[];
extern M2C_UNK D_0001DD88;
extern s32 D_0001DD94;
#if FW_VERSION == 100
extern const char D_0001DDA8[];
#endif
#if FW_VERSION == 100
extern const char D_0001DDBC[];
#endif
extern s32 D_0001DDF8;
#if FW_VERSION == 100
extern const char D_0001DE0C[];
#endif
#if FW_VERSION == 100
extern const char D_0001DE10[];
#endif
#if FW_VERSION == 100
extern const char D_0001DE30[];
#endif
extern const char D_0001DE50[];
extern const char D_0001DE70[];
extern M2C_UNK D_0001DE84;
extern s32 D_0001DE94;
extern const char D_0001DEAC[];
extern M2C_UNK D_0001DEC0;
extern const char D_0001DF50[];
extern s32 D_0001E208;
extern M2C_UNK D_0001E214;
extern s8 D_0001E220;
extern s32 D_0001E228;
extern s32 D_0001E22C;
extern M2C_UNK D_0001E244;
extern s8 D_0001E274;
extern s32 D_0001E278;
extern s8 D_0001E2C0;
extern s32 D_0001E2C4;
extern s32 D_0001E36C;
extern s8 D_0001E378;
extern s32 D_0001E38C;
extern s32 D_0001E3A0;
extern s8 D_0001E3B0;
extern s32 D_0001E3B8;
extern s8 D_0001E3CC;
extern s32 D_0001E3D0;
extern s8 D_0001E3DC;
extern s32 D_0001E3FC;
extern const char D_0001E43C[];
extern s32 D_0001E458;
extern s32 D_0001E468;
extern const char D_0001E488[];
extern const char D_0001E4AC[];
extern M2C_UNK D_0001E4C4;
extern const char D_0001E4E8[];
#if FW_VERSION == 100
extern const char D_0001E534[];
#endif
extern f32 D_0001E538;
extern const char D_0001E53C[];
extern M2C_UNK D_0001E8F8;
extern s32 D_0001EC18;
extern M2C_UNK D_0001EE70;
extern M2C_UNK D_0001EF90;
extern const char D_0001F1F8[];
extern const char D_0001F208[];
extern const char D_0001F248[];
extern const char D_0001F258[];
extern const char D_0001F2A8[];
extern const char D_0001F2C0[];
extern float D_0001F2E8;
extern const char D_0001F338[];
extern const char D_0001F368[];
extern M2C_UNK D_0001F384;
extern const char D_0001F42C[];
extern const char D_0001F438[];
#if FW_VERSION == 100
extern const char D_0001F454[];
#endif
#if FW_VERSION == 100
extern const char D_0001F484[];
#endif
extern const char D_0001F550[];
extern const char D_0001F564[];
extern s32 D_0001F640;
extern s32 D_0001F644_v250;
extern s32 D_0001F648;
extern M2C_UNK D_0001F69C;
extern s32 D_0001FA28;
extern s32 D_0001FA2C;
extern s8 D_0001FA30;
extern void *D_0001FA58;
extern s8 D_0001FA8C;
extern s32 D_0001FAA4;
extern void *D_0001FAD8;
extern s8 D_0001FAE8;
extern s8 D_0001FAEA;
extern s8 D_0001FB0C;
extern s32 D_0001FCE4;
extern M2C_UNK D_0001FCF0;
extern s32 D_0001FD0C;
extern s32 D_0001FD1C;
extern s32 D_0001FD20;
extern s8 D_0001FD24;
extern s32 D_0001FD64;
extern s32 D_0001FD8C;
extern s32 D_0001FE34;
extern s32 D_0001FE5C;
extern s32 D_0001FEE4;
extern s32 D_0001FEE8;
extern s32 D_0001FF40;
extern s32 D_0001FF54;
extern M2C_UNK D_0001FFCC;
extern s32 D_0001FFDC;
extern s32 D_0001FFE4;
extern s8 D_0001FFE8;
extern NetconfDoneCb D_0001FFEC;
extern s32 D_0001FFF0;
extern s32 D_0001FFF4;
extern M2C_UNK D_0001FFF8;
extern s32 D_0001FFFC;
extern s32 D_00020014;
extern s32 D_000203D8;
extern s32 D_000203DC;
extern s8 D_000203E0;
extern s32 D_000203E4;
extern s32 D_000203E8;
extern s32 D_000203F0;
extern struct Unk_D_000203F4 *D_000203F4;
extern s32 D_000203F8;
extern s32 D_000203FC;
extern s32 *D_00020400;
extern NetconfCallback D_00020404;
extern void *D_00020408;
extern s32 D_0002040C;
extern s32 D_00020410;
extern s32 D_00020414;
extern s8 D_00020418;
extern s8 D_0002041A;
extern s32 D_00020420;
extern s32 D_00020424;
extern s8 D_00020440;
extern s32 D_00020444;
extern s32 D_00020448;
extern M2C_UNK D_0002044C;
extern M2C_UNK D_00020458;
extern M2C_UNK D_00020474;
extern s32 D_000204C4;
extern volatile s32 D_000204C8;
extern s32 D_000204CC;
extern s8 D_000204D4;
extern M2C_UNK D_00020550;
extern s32 D_00020650;
extern s32 D_00020654;
extern u8 D_00020658;
#ifdef __cplusplus
extern paf::SurfaceRCPtr<paf::Surface> D_0002065C;
#endif
#ifdef __cplusplus
extern VWStr D_00020660;
#endif
#ifdef __cplusplus
extern VWStr D_0002066C;
#endif
extern s32 D_00020698;
extern M2C_UNK D_000206A4;
extern s8 D_000206B4;
extern s32 D_000206B8;
extern s32 D_000206BC;
extern s32 D_000206C0;
extern s8 D_000206D8;
extern M2C_UNK D_000206DC;
extern s32 D_000206E4;
extern s8 D_00020704;
extern s32 D_00020708;
extern s8 D_00020750;
extern s32 D_00020754;
extern s32 D_000207A0;
extern s32 D_000207B4;
extern struct D_000207F0_s D_000207F0;
extern s32 D_00020818;
extern s32 D_0002084C;
extern s32 D_00020850;
extern s32 D_00020854;
extern s32 D_00020858;
extern s32 D_0002085C;
extern s8 D_00020868;
extern s32 D_0002087C;
extern s32 D_00020888;
extern s32 D_00020890;
extern s8 D_000208A0;
extern s32 D_000208A4;
extern s32 D_000208A8;
extern s32 D_000208B4;
extern s8 D_000208BC;
extern s32 D_000208C0;
extern s32 D_00020958;
extern s8 D_00020960;
extern s32 D_00020978;
extern s32 D_0002097C;
extern u8 D_00020980[2];
extern NetconfAdhocParam D_00020984;
extern s32 D_0002098C;
extern s32 D_00020E18;
extern M2C_UNK D_000231B4;
extern s32 D_0002431C;
extern M2C_UNK D_00024348;
extern s32 D_00024844;
extern s32 D_00024848;
extern u8 D_0002484C;
extern s32 D_00024850;
extern M2C_UNK D_00024854;
extern M2C_UNK D_00024860;
extern M2C_UNK D_0002488C;
extern s32 D_000249A0;
extern s32 D_000249B4;
extern M2C_UNK D_000249F0;
extern s32 D_00024A78;
extern s8 D_00024A7C;
extern s8 D_00024B39;
extern s32 D_00024B40;
extern M2C_UNK D_00024B48;
extern M2C_UNK D_00024C48;
extern s8 D_00024D48;
extern s32 D_00024EC8;
extern s32 D_00024EF0;
extern s32 D_00024F48;
extern s32 D_00024F94;
extern s32 D_00024FE0;
extern s32 D_00025144;
extern M2C_UNK D_00025848;
extern struct Unk_func_00000314_1 D_000258BC;
extern s8 D_00025DB0;
extern s32 D_00025DB8;
extern u8 D_00025DBC;
extern s32 D_00025DC0;
extern M2C_UNK D_00025DC4;
extern M2C_UNK D_00025DD0;
extern M2C_UNK D_00025DFC;
extern s32 D_000261C8;
extern s32 D_000261F0;
extern M2C_UNK D_00026348;
extern s32 D_00026448;
extern s32 D_00026470;
extern s32 D_000264D8;
extern s32 D_00026524;
extern s32 D_00026570;
extern s32 D_000266D4;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
extern M2C_UNK func_00001D9C;
extern M2C_UNK func_0000D534;
extern M2C_UNK func_0000EF6C;
extern M2C_UNK func_00012D90;
extern M2C_UNK func_00013BB4;
extern M2C_UNK func_00014AF0;
extern M2C_UNK func_00014CEC;
extern M2C_UNK func_00014FB8;
extern M2C_UNK func_00018638;
extern M2C_UNK func_00018928;

s32 sceHttpSendRequest(s32 req, void *data, u32 size);
s32 sceHttpGetStatusCode(s32 req, s32 *code);
s32 sceHttpGetContentLength(s32 req, u64 *len);
s32 sceHttpReadData(s32 req, void *buf, u32 size);
s32 sceHttpGetNetworkErrno(s32 req, s32 *err);
s32 PAF_Resource_GetPageNodeByID(s32 res, s32 id, s32 *node);
s32 PAF_Resource_DOMGetNodeChildByID(s32 res, s32 node, const char *id, s32 *child);
s32 PAF_Resource_DOMGetNodeChildByPos(s32 res, s32 node, s32 pos, s32 *child);
s32 PAF_Resource_DOMGetNodeData(s32 node);
s32 PAF_Resource_ResolveRefString(s32 res, s32 data, s32 lang, u8 *flag, const u16 **text, s32 *len);
#if FW_VERSION == 100
M2C_UNK D_000110D8();
#endif
#if FW_VERSION == 100
M2C_UNK D_00011B08();
#endif
#if FW_VERSION == 100
M2C_UNK D_00012394();
#endif
M2C_UNK InputDevice_PspPad_Lock(...);
M2C_UNK InputDevice_PspPad_Unlock(...);
M2C_UNK Job_Start(M2C_UNK, s32 (*)(void *), void *, M2C_UNK, M2C_UNK, s32);
#if FW_VERSION == 100
#endif
#if FW_VERSION == 100
#endif
M2C_UNK func_00000000(...);
s32 func_0000015C(void);
void func_0000015C_v201(s32 arg0);
s32 func_00000164(void);
s32 func_00000168(void);
s32 func_000001BC(void);
s32 func_000001C8(SceUtilityDialogBase *out);
M2C_UNK func_0000022C(M2C_UNK);
s32 func_00000254(NetconfName8 *out);
void func_00000290(s32 arg0);
s32 func_0000029C(void);
s32 func_000002B4(s32);
NetconfCallback func_000002DC(void);
void func_00000314(s32 arg0, struct Unk_func_00000314_1 *arg1, s32 arg2);
s32 func_00000338(void);
s32 func_00000344(void);
void func_00000348(void);
s32 func_00000350(void);
s32 func_0000035C(struct Unk_func_0000035C_0 *arg0);
u8 func_00000368(void);
void func_00000374(s8 arg0);
u8 func_00000380(void);
void func_0000038C(s32 arg0);
M2C_UNK func_00000394(...);
s32 func_00000398(void);
void func_000003F8(void);
s32 func_0000040C(void);
s32 func_00000448(void);
s32 func_00000480(void);
void func_00000490(void);
void func_000004B4(void);
s32 func_000004BC(s32 arg0);
#if FW_VERSION == 100
s32 func_00000540(void);
#endif
M2C_UNK func_00000624(s32, M2C_UNK);
s32 func_00000738(void);
void func_00000784(s32 arg0, struct Unk_func_00000784_1 *arg1, s32 arg2);
s32 func_000007CC(void *);
s32 func_00000820(void);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_0000090C(paf::View *view);
#endif
s32 func_0000097C(s32);
void func_00000A20(void);
void func_00000AA4(void);
void func_00000B10(s32 type, s32 v);
s32 func_00000C60(void);
s32 func_00000C80(void);
s32 func_00000CE4(s32 arg0);
s32 func_00000D08(s32 arg0);
#if FW_VERSION == 100
s32 func_00000D18(void);
#endif
void func_00000D34(void);
s32 func_00000D50(s32 *out);
s32 func_00000D84(void);
s32 func_00000DE0(s32 arg0);
s32 func_00000E28(s32, s32, s32);
s32 func_00000E2C(s32 arg0);
void func_00000E48(s32 arg0, NcVec *arg1, s32 arg2);
s32 func_00000E90(NcVec *arg0);
s32 func_00000EC8(void);
s32 func_00000EE0(struct Unk_func_00000EE0_0 *arg0);
s32 func_00000F18(s32 code, void *info);
s32 func_00000FD8(s32);
#if FW_VERSION == 100
s32 func_00001088(s32 type, const void *info);
#else
M2C_UNK func_00001088(...);
#endif
#if FW_VERSION == 100
s32 func_000010E8(s32 conf, s32 type);
#endif
void func_000011F0(s32 arg0, NcVec *arg1, s32 arg2);
s32 func_00001238(NcVec *arg0);
s32 func_0000128C(s32 arg0);
s32 func_000012E8(void);
s32 func_00001304(void);
void func_00001310(s32 arg0);
void func_0000131C(void);
void func_00001338(void);
s32 func_00001354(s32);
s32 func_000013A4(void);
#if FW_VERSION == 100
s32 func_000013A8(s32 conf, s32 type);
#else
M2C_UNK func_000013A8(M2C_UNK, M2C_UNK);
#endif
void func_000014D4(s32 arg0, NcVec *arg1, s32 arg2);
s32 func_0000151C(NcVec *arg0);
#if FW_VERSION == 100
s32 func_000015CC(const char *s, void *info);
#endif
s32 func_00001768(s32);
s32 func_00001850(s32 i);
s32 func_00001878(s32 i);
s32 func_000018A0(void);
void func_000018AC(s32 v);
s32 func_000018E8(void);
s32 func_00001954(void);
s32 func_000019A0(void);
s32 func_000019B0(void);
u32 func_00001A24(s32 arg0);
s32 func_00001B90(const u16 *s, s32 n);
void func_00001B98(s32 oldState, s32 newState, s32 event, s32 error, void *arg);
s32 func_00001C08(void);
void func_00001C10(s32 arg0);
s32 func_00001C24(void);
void func_00001C34(s32 arg0);
s32 func_00001C40(void);
s32 func_00001C4C(s32 arg0);
s32 func_00001C5C(void);
s32 func_00001C68(struct Unk_func_00001C68_0 *arg0);
s32 func_00001C7C(void);
s32 func_00001CD0(s32 index);
s32 func_00001CFC(void);
s32 func_00001D28(void);
s32 func_00001D54(void);
void func_00001D60(s32 arg0);
void func_00001D64(void);
s32 func_00001D6C(void);
s32 func_00001D78(s32 arg0, s32 *arg1);
s32 func_00001DB0(void);
#if FW_VERSION == 100
s32 func_00001DC0(void);
#endif
s32 func_00001E44(void);
s32 func_00001E50(void);
s32 func_00001E5C(void);
s32 func_00001E68(s32);
void func_00001E6C(void);
s32 func_00001EAC(void);
void func_00001EB8(void);
#if FW_VERSION < 282
#ifdef __cplusplus
void func_00001EC4(void *info, s32 size, s32 type, paf::PhWidget *w, NetconfOskDoneCb cb, const u16 *title);
#endif
#else
void func_00001EC4(s32 arg0);
#endif
s32 func_00001ED0(void);
#if FW_VERSION < 282
#ifdef __cplusplus
s32 func_00001F50(const u16 *text, s32 size, s32 type, paf::PhWidget *w, NetconfOskDoneCb cb, const u16 *title);
#endif
#endif
s32 func_00001FB0(void);
s32 func_000020A0(void);
void func_0000222C(void);
s32 func_000022B4(void);
#ifdef __cplusplus
void func_000022C4(paf::PhWidget *w, s32 a, s32 b, u8 *job);
#endif
s32 func_000022CC(void);
s32 func_000022DC(...);
s32 func_000022EC(void);
s32 func_000022FC(void);
s32 func_00002320(void);
void func_00002340(void);
s32 func_000023EC(void);
s32 func_000024FC(s32 a);
void func_0000252C(void);
void func_000025C8(NetconfCallback cb);
s32 func_00002650(void);
void func_0000265C(s32 arg0);
void func_00002668(s8 arg0);
s32 func_00002674(...);
void func_00002680(s8 arg0);
u8 func_0000268C(void);
void func_00002698(s8 arg0);
u8 func_000026A4(void);
void func_00002928(void);
void func_00002A18(void);
void *func_00002A24(void **arg0);
void func_00002A34(void);
void func_00002BD0(void);
void func_00002C68(void);
s32 func_00002C84(void);
void func_00002C90(s32 mode);
void func_00002E1C(s32 arg0);
void func_00002F20(void);
s32 func_00002F6C(void);
s32 func_0000302C(s32);
void func_00003060(void);
s32 func_000031D8(void);
void func_00003274(void);
s32 func_000032BC(s32);
s32 func_000032EC(s32);
s32 func_0000331C(s32, s32);
void func_0000333C(void);
void func_00003364(s32 arg0);
s32 func_0000336C(s32 *state);
s32 func_00003388(s32, s32);
void func_000033B4(s32 arg0, s32 arg1);
s32 func_000033E0(s32 arg0, s32 arg1);
s32 func_00003428(void);
s32 func_00003464(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
void func_000034A0(s32 arg0);
s32 func_000034C0(s32, s32);
s32 func_00003538(s32 arg0);
s32 func_0000354C(void);
void func_0000359C(void);
s32 func_000035AC(s32 arg0);
s32 func_000035F0(void);
void func_000035F0_v300(void);
void func_000035F0_v301(void);
void func_000035F0_v302(void);
void func_000035F0_v303(void);
#if FW_VERSION == 100
#ifdef __cplusplus
void func_00003610(paf::PhWidget *w, s32 index, const u16 **text);
#endif
#else
void func_00003610(void);
#endif
s32 func_00003620(void);
void func_0000364C(void);
void func_00003660(s32 *arg0, s32 *arg1);
void func_00003674(void);
s32 func_00003680(s32, s32);
s32 func_00003688(s32 arg0, s32 arg1, s32 arg2);
void func_0000369C(void);
void func_000036C4(void);
s32 func_0000371C(void);
s32 func_00003784(void);
#ifdef __cplusplus
s32 func_000037E0(paf::PhWidget *w, const char *s, s32 n, s32 a);
#endif
s32 func_000037E4(s32);
s32 func_000037EC(s32 arg0, s32 arg1, s32 arg2);
s32 func_0000386C(paf::PhWidget *w, s32 a);
s32 func_00003880(void);
void func_000038B8(s32 *arg0, s32 arg1);
s32 func_000038E8(void);
void func_00003960(void);
s32 func_00003980(void);
s32 func_000039C8(s32 arg0);
s32 func_000039EC(void);
void func_00003B24(void);
void func_00003B44(void);
s32 func_00003B68(s32 arg0, s32 arg1, s32 arg2);
s32 func_00003BFC(s32 arg0, s32 arg1);
s32 func_00003CF4(void);
s32 func_00003D8C(s32 arg0);
s32 func_00003E08(void);
#ifdef __cplusplus
void func_00003E0C(NetconfPage *page);
#endif
s32 func_00003E5C(s32);
s32 func_00003E74(s32 *state);
s32 func_00003EE8(s32 arg0, s32 arg1);
s32 func_00003F6C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6);
s32 func_00004040(s32 arg0);
s32 func_000040B4(s32 arg0);
M2C_UNK func_00004128(...);
void func_00004168(paf::PhWidget *w, paf::PhEvent *e, void *arg);
s32 func_00004190(s32 arg0, s32 arg1, s32 arg2);
s32 func_000041B0(void);
#ifdef __cplusplus
void func_000041B4(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
s32 func_00004224(void);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_00004284(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
s32 func_0000428C(void);
s32 func_000042F4(s32 arg0, s32 arg1, s32 arg2);
void func_00004350(s32 arg0, NcEvent *arg1);
s32 func_00004388(void);
void func_00004390(paf::PhWidget *w);
s32 func_000043F0(void);
s32 func_00004484(s32 mask);
s32 func_000044AC(void);
s32 func_000044BC(void);
void func_00004540(paf::PhWidget *arg0);
void func_000045B8(void);
void func_000045DC(paf::PhWidget *w, paf::PhEvent *e, void *arg);
s32 func_000045E8(s32, s32);
void func_00004628(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00004754(void);
s32 func_00004760(s32 arg0);
s32 func_00004794(void);
s32 func_000047A0(s32 arg0, s32 arg1, s32 arg2);
#if FW_VERSION == 100
void func_000047B8(void);
#endif
s32 func_00004834(s32 arg0, s32 arg1);
void func_0000489C(paf::PhWidget *arg0);
#ifdef __cplusplus
void func_000048A0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
void func_000048B8(void);
void func_000048C4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
void func_000048C4_v300(void);
void func_0000491C(void);
s32 func_00004950(s32, s32, s32, s32, s32, s32);
void func_00004960(void);
void func_00004984(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
void func_000049D8(s32 arg0, NcEvent *arg1);
void func_00004A10(paf::PhWidget *arg0);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_00004A44(paf::PhWidget *w);
#endif
void func_00004A90(paf::PhHandler *arg0);
s32 func_00004ACC(s32, s32);
s32 func_00004BD4(s32 v);
#if FW_VERSION == 100
s32 func_00004BEC(void);
#else
s32 func_00004BEC(s32 arg0);
#endif
void func_00004BF8(VWStr *out, s32 err);
void func_00004DA0(s32 arg0);
void func_00004DDC(void);
s32 func_00004DDC_v300(s32, s32);
s32 func_00004DDC_v301(s32, s32);
s32 func_00004DDC_v302(s32, s32);
s32 func_00004DDC_v303(s32, s32);
void func_00004E6C(void);
void func_00004E8C(void);
void func_00004EDC(NcVec *arg0, s32 arg1);
#ifdef __cplusplus
void func_00004EF0(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
void func_00004F54(void);
void func_00004F98(NcVec *arg0);
M2C_UNK func_00004FA8(...);
#ifdef __cplusplus
void func_00004FF8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
s32 func_000050F0(s32, s32);
void func_000050FC(paf::PhWidget *w, paf::PhEvent *e, void *arg);
s32 func_00005108(s32, s32);
#ifdef __cplusplus
void func_00005174(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
void func_00005354(void);
void func_0000535C(NcVec *arg0);
void func_000053E4(void);
void func_000053E8(void);
void func_00005414(NetconfPage *page);
void func_000054B0(void);
void func_0000554C(void);
s32 func_00005638(void);
M2C_UNK func_000056A8(M2C_UNK);
#if FW_VERSION == 100
void func_00005798(void);
#else
s32 func_00005798(void);
#endif
s32 func_000059FC(s32);
void func_00005A14(void);
#ifdef __cplusplus
void func_00005A98(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_00005A9C(void);
void func_00005B20(void);
void func_00005B54(void);
void func_00005BBC(void);
#if FW_VERSION == 100
void func_00005C24(u32 mode);
#else
M2C_UNK func_00005C24(s32 mode);
#endif
void func_00005CB8(s32 arg0, NcEvent *arg1);
void func_00005D08(s32 arg0, void *arg1);
s32 func_00005E30(s32, s32);
s32 func_00005E40(s32 v);
s32 func_00005E58(void);
void func_00005E64(s32 arg0);
void func_00005E70(s32 arg0, NcEvent *arg1);
void func_00005E80(void);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_00005E94(paf::PhWidget *root);
#endif
void func_00005E9C(NcWidget *arg0);
void func_00005F00(s32 job, NetconfJobResult *res, s32 arg, s32 err);
void func_00005F7C(void);
#ifdef __cplusplus
s32 func_00006014(VWStr *s);
#endif
void func_0000608C(void);
void func_000060D4(void);
void func_00006108(void);
void func_00006120(void);
void func_00006144(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_000061B4(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00006220(paf::PhWidget *w, NetconfListItem *item);
void func_0000629C(paf::PhWidget *w, NetconfListItem *item);
void func_00006318(void **arg0);
#if FW_VERSION == 100
void func_00006434(paf::PhWidget *arg0, s32 arg1);
#else
void func_00006434(s32 arg0, s32 arg1);
#endif
void func_00006458(void);
void func_00006478(void);
#ifdef __cplusplus
void func_0000647C(paf::PhWidget *root);
#endif
void func_00006480(void);
s32 func_000064AC(paf::PhWidget *w, s32 v, s32 a);
s32 func_00006538(paf::PhWidget *w, s32 v, s32 a);
void func_0000653C(paf::PhWidget *w);
s32 func_000065A0(s32, s32);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_000065C4(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_000065E0(s32 arg0, NcEvent *arg1);
s32 func_000065FC(s32);
M2C_UNK func_00006668(M2C_UNK, M2C_UNK);
void func_00006780(void);
void func_000067A0(void);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_000067E0_v100(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_00006898(struct Unk_func_00006898_0 *arg0);
#if FW_VERSION == 100
#ifdef __cplusplus
void func_000068D0(paf::PhHandler *arg0, s32 arg1, s32 arg2);
#endif
#endif
s32 func_000068F4(void);
void func_0000691C(s32 job, NetconfJobResult *res, s32 arg, s32 err);
void func_00006964(NcWidget *arg0);
void func_000069AC(NcWidget *arg0);
void func_000069C8(s32 arg0, struct Unk_func_000069C8_1 *arg1, M2C_UNK arg2);
void func_000069F4(void);
#ifdef __cplusplus
void func_00006A18(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
s32 func_00006A50(void);
#ifdef __cplusplus
void func_00006AE4(paf::PhWidget *w);
#endif
void func_00006B60(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_00006BA4(paf::PhWidget *root);
#endif
void func_00006BE4(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00006D20(s32 arg0, NcVec *arg1);
void func_00006D54(paf::PhWidget *arg0);
void func_00006D54_v201(s8 arg0);
u8 func_00006D60(void);
M2C_UNK func_00006D90(s32, void *, M2C_UNK);
s32 func_00006DA8(void);
void func_000071A0(s32 arg0, struct Unk_func_000071A0_1 *arg1);
void func_000071A0_v300(s32 arg0);
void func_000071A0_v301(s32 arg0);
void func_000071A0_v302(s32 arg0);
void func_000071A0_v303(s32 arg0);
s32 func_000071B8(void);
void func_000071D0(s8 arg0);
void func_000071D8(paf::PhWidget *arg0);
u8 func_000071DC(void);
void func_000071EC(s32 arg0);
void func_00007258(void);
s32 func_00007294(s32, s32);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_000073F0(paf::PhWidget *w);
#endif
void func_00007508(void);
void func_0000757C(s32 job, NetconfJobResult *res, s32 arg, s32 err);
void func_00007704(s32 arg0);
void func_0000777C(void);
void func_00007794(s32 arg0);
#if FW_VERSION == 100
void func_000078A4(s32 arg0);
#endif
void func_00007940(s32 arg0);
void func_000079D0(s32 arg0);
void func_00007A60(s32 arg0);
void func_00007AF0(s32 arg0);
void func_00007BA4(NcWidget *arg0);
void func_00007D58(void);
void func_00007F54(s8 arg0);
u8 func_00007F60(void);
s32 func_00007F84(void);
s32 func_00007FA8(void);
s32 func_00008038(void);
s32 func_00008144(NcVec *arg0);
void func_00008178(s32 arg0);
s32 func_00008198(void);
void func_00008268(NetconfPage *page);
s32 func_000082B4(NcVec *arg0);
void func_000082EC(s32 job, NetconfJobResult *res, s32 arg, s32 err);
void func_000086DC(s32 arg0, NcEvent *arg1);
void func_0000871C(s32 back);
void func_00008838(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
void func_00008860(const char *msg, s32 b, s32 c, NetconfDoneCb cb);
void func_000088C0(const char *msg, NetconfDoneCb cb);
#ifdef __cplusplus
void func_00008914(paf::PhWidget *w);
#endif
void func_000089C0(void);
void func_00008A34(paf::PhWidget *w);
s32 func_00008A40(s32 v);
s32 func_00008A58(void);
void func_00008A64(s32 a);
void func_00008AFC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
void func_00008B60(void);
#if FW_VERSION == 100
void func_00008B9C(void);
#endif
void func_00008BEC(void);
void func_00008CE8(void);
#ifdef __cplusplus
s32 func_00008D1C(paf::PhWidget *w, s32 index, s32 a);
#endif
void func_00008D44(void);
void func_00008D60(void);
void func_00008D84(s8 arg0);
u8 func_00008D90(void);
void func_00008D9C(void);
void func_00008DB8(void);
const char *func_00008DBC(s32 index);
s32 func_00008DEC(void);
s32 func_00008DF8(void);
s32 func_00008E04(void);
s32 func_00008E10(void);
void func_00008E18(paf::PhWidget *w);
s32 func_00008E1C(s32 a, s32 v);
s32 func_00008E74(s32 a, s32 v);
void func_00008EA8(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
s32 func_00008ECC(s32 a, s32 v);
s32 func_00008F24(s32 a, s32 v);
#if FW_VERSION == 100
void func_00008F48(void);
#endif
s32 func_00008F7C(s32 a, s32 v);
void func_00008FA8(paf::PhWidget *w);
void func_00008FD4(void);
void func_00008FDC(s32 arg0, NcEvent *arg1);
void func_00009010(paf::PhWidget *w);
void func_00009038(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
void func_00009070(void);
void func_0000908C(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_000090D8(void);
void func_00009110(void);
void func_00009110_v100(paf::PhWidget *w, NetconfListItem *item);
M2C_UNK func_0000914C(s32, void *, M2C_UNK);
void func_0000916C(void);
void func_0000918C(s32 arg0, struct Unk_func_0000918C_1 *arg1, M2C_UNK arg2);
void func_00009194(s32 back);
void func_000091FC(void);
void func_000091FC_v100(NetconfPage *page);
void func_00009270(s32 job, NetconfJobResult *res, s32 arg, s32 err);
void func_00009280(s32 a0, s32 a1, s32 a2, s32 a3);
void func_000092D8(NcWidget *arg0);
void func_000092E8(void);
#ifdef __cplusplus
void func_00009324(paf::PhWidget *w);
#endif
void func_00009334(void);
void func_00009358(NetconfPage *page);
void func_000093A4(void);
s32 func_000093DC(s32 v);
#ifdef __cplusplus
void func_000093E8(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
s32 func_000093F4(void);
void func_00009400(u8 v);
s32 func_0000941C(void);
#ifdef __cplusplus
void func_00009E88(paf::PhWidget *w);
#endif
void func_00009428(NcWidget *arg0);
s32 func_00009458(s32, s32, s32, s32);
void func_00009490(s32 job, NetconfJobResult *res, s32 arg, s32 err);
void func_0000952C(void);
#if FW_VERSION == 100
#ifdef __cplusplus
void func_00009550(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
#else
s32 func_00009550(s32, s32);
#endif
#if FW_VERSION == 100 && defined(__cplusplus)
void func_00009594(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_000095D4(paf::PhWidget *w);
void func_00009640(void);
#ifdef __cplusplus
void func_0000965C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
void func_00009688(void);
void func_000096C4(s32 arg0, NcEvent *arg1);
void func_00009730(s32 job, NetconfJobResult *res, s32 arg, s32 err);
#ifdef __cplusplus
void func_00009750(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
void func_000097B8(NetconfPage *page);
void func_00009838(s32 back);
void func_00009868(paf::PhWidget *w, paf::PhEvent *e, void *arg);
s32 func_000098C4(void);
#if FW_VERSION == 100
#ifdef __cplusplus
void func_000098D0(paf::PhWidget *w);
#endif
#else
void func_000098D0(s32 arg0);
#endif
void func_000098EC(void);
void func_000099C8(void);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_00009A48(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
M2C_UNK func_00009BD8(...);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_00009BE0(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
s32 func_00009C14(s32 arg0);
s32 func_00009C5C(void);
s32 func_00009CE8(s32 w, s32 entry, s32 a);
void func_00009D00(void);
M2C_UNK *func_00009D34(void);
M2C_UNK *func_00009D40(void);
#ifdef __cplusplus
s32 func_00009D48(paf::PhWidget *w, s32 index, s32 a);
#endif
s32 func_00009D74(void);
s32 func_00009D84(void);
void func_00009E30(s32 w, s32 index, s32 a);
s32 func_00009E7C(void);
s32 func_00009FC8(s32 arg0);
void func_00009FE0(s32 back);
s32 func_0000A018(s32 arg0);
void func_0000A028(void);
void func_0000A048(void);
s32 func_0000A090(s32 v);
s32 func_0000A094(s32, s32);
s32 func_0000A0A8(void);
void func_0000A0B4(NcWidget *arg0);
void func_0000A0F8(void);
void func_0000A118(s32 job, NetconfJobResult *res, s32 arg, s32 err);
void func_0000A19C(void);
void func_0000A1B0(s32 arg0, NcEvent *arg1);
void func_0000A1C0(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000A1D0(s32 arg0, NcVec *arg1);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_0000A1F8(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
#if FW_VERSION == 100 && defined(__cplusplus)
void func_0000A228(paf::PhWidget *w);
#endif
void func_0000A2E8(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000A318(NcVec *arg0, s32 arg1);
#ifdef __cplusplus
void func_0000A368(paf::PhWidget *w, s32 a, s32 b, SceUtilityOskData *data);
#endif
s32 func_0000A39C(void *arg0);
s32 func_0000A3F4(s32);
#ifdef __cplusplus
s32 func_0000A600(paf::PhWidget *w, s32 a);
#endif
s32 func_0000A6C4(s32 w, s32 a);
#ifdef __cplusplus
s32 func_0000A720(paf::PhWidget *w, s32 a);
#endif
#ifdef __cplusplus
s32 func_0000A7DC(paf::PhWidget *w, s32 a);
#endif
#ifdef __cplusplus
s32 func_0000A8A0(paf::PhWidget *w, s32 a);
#endif
#ifdef __cplusplus
s32 func_0000A98C(paf::PhWidget *w, s32 a);
#endif
void func_0000A9C0(void);
#ifdef __cplusplus
s32 func_0000AA78(paf::PhWidget *w, s32 a);
#endif
void func_0000AB30(void);
void func_0000AB54(paf::PhWidget *w);
#ifdef __cplusplus
s32 func_0000AB94(paf::PhWidget *w, s32 a);
#endif
#ifdef __cplusplus
s32 func_0000ACB0(paf::PhWidget *w, s32 a);
#endif
void func_0000AD80(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#ifdef __cplusplus
s32 func_0000ADCC(paf::PhWidget *w, s32 a);
#endif
void func_0000AE00(paf::PhWidget *w, s32 a, s32 b, SceUtilityOskData *data);
#ifdef __cplusplus
s32 func_0000AEE4(paf::PhWidget *w, s32 a);
#endif
#ifdef __cplusplus
s32 func_0000B018(paf::PhWidget *w, s32 a);
#endif
#ifdef __cplusplus
s32 func_0000B0FC(paf::PhWidget *w, s32 a);
#endif
#ifdef __cplusplus
s32 func_0000B1E8(paf::PhWidget *w, s32 a);
#endif
void func_0000B2CC(s32 arg0);
s32 func_0000B2D8(void);
void func_0000B2E4(void);
void func_0000B34C(void);
#ifdef __cplusplus
void func_0000B370(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
#if FW_VERSION == 100
void func_0000B478(paf::PhHandler *arg0);
#endif
#if FW_VERSION == 100 && defined(__cplusplus)
void func_0000B500(paf::PhWidget *w);
#endif
void func_0000B7FC(void);
void func_0000B82C(void);
void func_0000B874(paf::PhWidget *w, paf::PhEvent *e, void *arg);
s32 func_0000B8DC(s32 w, s32 a);
void func_0000B920(s32 arg0, struct Unk_func_0000B920_1 *arg1);
void func_0000B944(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#ifdef __cplusplus
s32 func_0000B950(paf::PhWidget *w, s32 a);
#endif
void func_0000B9C8(paf::PhWidget *w, s32 a, s32 b, SceUtilityOskData *data);
void func_0000BBD0(s32 arg0, struct Unk_func_0000BBD0_1 *arg1);
void func_0000BC0C(NetconfDoneCb cb);
void func_0000BD9C(void);
void func_0000BE2C(void);
void func_0000BE74(paf::PhWidget *w);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_0000BEE8(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_0000C02C(NetconfPage *page);
void func_0000C038(NetconfDoneCb cb);
void func_0000C03C(paf::PhWidget *w);
NetconfDoneCb func_0000C05C(void);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_0000C0EC(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
s32 func_0000C0F0(s32 v);
#ifdef __cplusplus
void func_0000C114(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
void func_0000C214(paf::PhWidget *w);
#ifdef __cplusplus
void func_0000C21C(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
#if FW_VERSION == 100 && defined(__cplusplus)
void func_0000C2A8(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_0000C3A0(void);
void func_0000C3D8(void);
void func_0000C418(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#if FW_VERSION == 100
#ifdef __cplusplus
void func_0000C4A0(paf::PhWidget *w, s32 code);
#endif
#else
s32 func_0000C4A0(s32, s32);
#endif
#if FW_VERSION == 100
#ifdef __cplusplus
void func_0000C544(paf::PhWidget *w, s32 code);
#endif
#else
s32 func_0000C544(s32, s32);
#endif
void func_0000C5E4(void);
#ifdef __cplusplus
void func_0000C604(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
void func_0000C610(void);
void func_0000C644(paf::PhHandler *arg0, s32 arg1, s32 arg2);
void func_0000C6B0(s32 arg0);
void func_0000C6C0(s32 job, s32 a, s32 b, s32 err);
void func_0000C6E0(paf::PhHandler *arg0, s32 arg1, s32 arg2);
void func_0000C74C(s32 arg0);
void func_0000C77C(void);
void func_0000C7B4(void);
void func_0000C7F4(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000C87C(void);
void func_0000C8A8(void);
void func_0000C8DC(paf::PhHandler *arg0, s32 arg1, s32 arg2);
void func_0000C948(s32 arg0);
void func_0000C978(paf::PhHandler *arg0, s32 arg1, s32 arg2);
void func_0000C97C(NetconfPage *page);
void func_0000C9E4(s32 arg0);
void func_0000CA14(paf::PhHandler *arg0, s32 arg1, s32 arg2);
s32 func_0000CA18(s32 a, s32 b, void *c);
void func_0000CA80(s32 arg0);
void func_0000CAB0(paf::PhHandler *arg0, s32 arg1, s32 arg2);
s32 func_0000CAFC(void);
void func_0000CB1C(s32 arg0);
s32 func_0000CB30(void *arg);
void func_0000CB4C(paf::PhHandler *arg0, s32 arg1, s32 arg2);
void func_0000CBB8(s32 arg0);
void func_0000CBE8(s32 arg0);
void func_0000CBF0(void);
s32 func_0000CC04(void);
void func_0000CC0C(void);
#ifdef __cplusplus
void func_0000CC20(paf::PhWidget *w);
#endif
void func_0000CC28(s8 arg0);
u8 func_0000CC34(void);
#if FW_VERSION == 100
s32 func_0000CC68(void);
#endif
void func_0000CCAC(void);
void func_0000CCE4(paf::PhWidget *w, paf::PhEvent *e, void *arg);
s32 func_0000CCF0(void);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_0000CD6C(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
s32 func_0000CDF8(void);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_0000CE74(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
s32 func_0000CE80(void);
s32 func_0000CF24(const char *page);
void func_0000CF60(paf::PhWidget *w, s32 a, s32 b, SceUtilityOskData *data);
void func_0000CFE0(paf::PhWidget *w, s32 a, s32 b, SceUtilityOskData *data);
s32 func_0000D024(const char *page, s32 arg);
void func_0000D060(paf::PhWidget *w);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_0000D0F0(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
s32 func_0000D180(void);
#ifdef __cplusplus
void func_0000D1E4(paf::PhWidget *w);
#endif
s32 func_0000D204(void);
#if FW_VERSION == 100
#ifdef __cplusplus
paf::View *func_0000D210(void);
#endif
#endif
s32 func_0000D230(const char *name, s32 arg);
void func_0000D240(NcWidget *arg0);
void func_0000D284(const char *sound);
void func_0000D2B0(paf::PhWidget *w, paf::PhEvent *e, void *arg);
s32 func_0000D2BC(void);
s32 func_0000D2DC(s32 arg0);
void func_0000D31C(f32 time);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_0000D328(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_0000D368(void);
#ifdef __cplusplus
void func_0000D3B4(NetconfFade *f, void *cb);
#endif
#if FW_VERSION == 100 && defined(__cplusplus)
void func_0000D430(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_0000D498(s32 arg0);
s32 func_0000D518(void *arg0);
void func_0000D544(paf::PhWidget *w, s32 a, s32 b, SceUtilityOskData *data);
#ifdef __cplusplus
void func_0000D5B4(NetconfFade *f, void *cb);
#endif
void func_0000D5C8(paf::PhWidget *w, s32 a, s32 b, SceUtilityOskData *data);
void func_0000D674(void);
void func_0000D6D4(void);
void func_0000D6D8(void);
void func_0000D6DC(s8 arg0);
u8 func_0000D6E8(void);
void func_0000D714(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000D760(void);
void func_0000D78C(paf::PhWidget *arg0);
#if FW_VERSION == 100
void func_0000D7E0(void *arg);
#else
M2C_UNK func_0000D7E0(void *);
#endif
void func_0000D838(void);
void func_0000D880(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_0000D910(void);
void func_0000D92C(f32 time);
#if FW_VERSION == 100
void func_0000D9AC(s32 arg0, s32 arg1, s32 arg2, void *arg3);
#endif
void func_0000D9FC(f32 time);
#if FW_VERSION == 100
void func_0000DA7C(s32 arg0, s32 arg1, s32 arg2, NcJobArg *arg3);
#endif
void func_0000DAD8(s32 arg, f32 time);
#if FW_VERSION == 100
void func_0000DB5C(s32 arg0, s32 arg1, s32 arg2, NcJobArg *arg3);
#endif
void func_0000DBB0(const char *page, f32 time);
#if FW_VERSION == 100
void func_0000DC48(s32 arg0, s32 arg1, s32 arg2, NetconfFade *arg3);
#endif
#ifdef __cplusplus
void func_0000DCA0(const char *page, s32 mode, const vec4 &v, float time);
#endif
#if FW_VERSION == 100
void func_0000DD58(s32 arg0, s32 arg1, s32 arg2, void *arg3);
#endif
void func_0000DDA8(const vec4 &color, float time);
s32 func_0000DE28(s32, s32);
void func_0000DEB8(void);
void func_0000DED8(void);
void func_0000DEF8(void *arg0, s32 arg1);
#ifdef __cplusplus
void func_0000DF2C(NetconfStrVec *vec);
#endif
s32 func_0000DFA0(s32, s32);
void func_0000DFB4(NetconfPageStack *stack);
void func_0000DFE4(void);
void func_0000DFEC(void);
s32 func_0000E028_v201(s32, s32, s32, s32, s32);
s32 func_0000E0BC(s32, s32);
void func_0000E1E0(s32 arg0);
void func_0000E1E8(NcVec *arg0);
void func_0000E1F8(NetconfStrVec *vec);
#if FW_VERSION == 100
s32 func_0000E274(const char *s, s32 max);
#endif
s32 func_0000E2A8_v201(void);
s32 func_0000E378(void);
void func_0000E3B8(NetconfPage *page);
s32 func_0000E580(void);
void func_0000E5F0(void *arg0, s32 arg1);
void func_0000E628(void);
s32 func_0000E630(NcVec *arg0);
void func_0000E644(void);
void func_0000E660(s8 arg0);
u8 func_0000E66C(void);
void func_0000E6E4(void);
s32 func_0000E724(void);
void func_0000E878(void);
s32 func_0000E884(u16 *dst, s32 size, s32 i);
s32 func_0000E9C4(void);
s32 func_0000EA18(void);
s32 func_0000EA70(void);
s32 func_0000EA98(s32 arg0);
s32 func_0000EAC8(const char *url);
s32 func_0000EAEC(s32 tmpl, const char *url);
s32 func_0000EB2C(s32 arg0);
s32 func_0000EB5C(s32 conn, const char *url);
s32 func_0000EB9C(s32 arg0);
s32 func_0000EBCC(s32 arg0);
void func_0000EBFC(void *arg0, s32 arg1);
s32 func_0000EC3C(NcVec *arg0);
s32 func_0000EC74(s32);
s32 func_0000ED7C(s32 arg0);
M2C_UNK func_0000EE28(...);
void func_0000EF50(void);
void func_0000F104(void);
void func_0000F10C(s8 arg0);
u8 func_0000F118(void);
void func_0000F190(void);
s32 func_0000F320(s32, s32, s32, s32, s32);
s32 func_0000F568(void);
void func_0000F8C0(s8 arg0);
u8 func_0000F8CC(void);
M2C_UNK func_0000FABC(M2C_UNK, M2C_UNK);
void func_0000FB00(void);
void func_0000FB08(void);
void func_0000FE28(NcWidget *arg0);
void func_0000FEA4(s32 job, NetconfJobResult *res, s32 arg, s32 err);
M2C_UNK func_0000FF64(...);
s32 func_000100AC(s32);
s32 func_000103F4(void);
s32 func_00010414(s32 arg0);
s32 func_00010424(void);
s32 func_00010430(...);
void func_00010494(s32 arg0);
void func_000104E4(void);
void func_000106E8(s8 arg0);
u8 func_000106F4(void);
s32 func_0001088C(s32, s32);
void func_00010B08(void);
s32 func_00010B20(s32, s32);
M2C_UNK func_00011020(M2C_UNK, M2C_UNK);
void func_000110B0(void);
void func_000110D0(void);
void func_000110F0(struct Unk_func_000110F0_0 *arg0, s32 arg1);
void func_000111AC(struct Unk_func_000111AC_0 *arg0);
s32 func_000112B4(s32, s32);
void func_000113D8(void);
void func_000113E0(struct Unk_func_000113E0_0 *arg0);
void func_0001146C(void);
s32 func_00011488(s32, s32, s32, s32, s32);
s32 func_000116C8(void);
void func_00011718(const char *msg, NetconfDoneCb cb);
s32 func_0001177C(s32, s32, s32, s32);
s32 func_00011C54(s32, s32);
s32 func_00012348(void);
s32 func_00012450(void);
s32 func_0001272C(void);
s32 func_00012828(void);
s32 func_00012834(void);
s32 func_00012840(void);
s32 func_0001284C(void);
void func_00012A70(void);
void func_00012AE8(s8 arg0);
u8 func_00012AF4(void);
s32 func_00012B00(s32);
s32 func_00012B18(void);
void func_00012B1C(void);
void func_00012D34(struct Unk_func_00012D34_0 *arg0);
void func_00012F30(s8 arg0);
u8 func_00012F3C(void);
void func_000134E4(struct Unk_func_000134E4_0 *arg0);
void func_00013560(s32 job, NetconfJobResult *res, s32 arg, s32 err);
s32 func_00013B18(void);
M2C_UNK func_00013B24(s32);
M2C_UNK func_00013B40(...);
void func_00013B4C(struct Unk_func_00013B4C_0 *arg0);
void func_00013C5C(s32 arg0, struct Unk_func_00013C5C_1 *arg1);
s32 func_00013CD0(s32, s32);
void func_00013DD8(s8 arg0);
u8 func_00013DE4(void);
void func_00013DF0(void);
void func_00013EF8(s8 arg0);
u8 func_00013F04(void);
s32 func_00014A80(void);
void func_00014A8C(struct Unk_func_00014A8C_0 *arg0);
void func_00014B60(void);
void func_00014B78(void);
void func_00014BFC(void);
s32 func_00014C5C(s32, s32);
s32 func_00014C70(void *);
void func_00015004(paf::View *arg0);
void func_0001509C(void);
void func_00015100(void);
s32 func_00015300(s32, s32);
s32 func_000153C0(s32, s32);
void func_00015BF8(void);
void func_00016250(s8 arg0);
u8 func_0001625C(void);
M2C_UNK func_00016268(s32);
s32 func_00016280(void);
void func_0001628C(s32 arg0);
s32 func_00016298(void);
void func_000162A4(NetconfDoneCb cb);
NetconfDoneCb func_000162C8(void);
s32 func_000162D4(void *);
#ifdef __cplusplus
s32 func_00016B70(paf::PhWidget *w, s32 a);
#endif
s32 func_00016C30(s32 w, s32 a);
#if FW_VERSION == 100
s32 func_00016E6C(s32, s32);
#endif
s32 func_00016EC0(s32 w, s32 a);
s32 func_00016F14(s32 w, s32 a);
s32 func_00016F70(s32 w, s32 a);
s32 func_00016FCC(s32 w, s32 a);
void func_00017018(s32 arg0);
s32 func_00017028(s32 w, s32 a);
s32 func_0001706C(s32, s32);
s32 func_00017084(s32 w, s32 a);
#ifdef __cplusplus
s32 func_000170E0(paf::PhWidget *w, s32 a);
#endif
void func_000170EC(void);
void func_0001710C(void);
#ifdef __cplusplus
s32 func_000171C0(paf::PhWidget *w, s32 a);
#endif
#ifdef __cplusplus
s32 func_000172A8(paf::PhWidget *w, s32 a);
#endif
void func_000173B0(NcVec *arg0);
#ifdef __cplusplus
s32 func_000174C0(paf::PhWidget *w, s32 a);
#endif
void func_00017788(void);
void func_000177F8(s8 arg0);
u8 func_00017804(void);
s32 func_00017828(void);
s32 func_00017838(void);
s32 func_00017ACC(s32 arg0);
s32 func_00017B48(s32, s32);
s32 func_00017BC0(s32);
s32 func_00017CD4(s32);
void func_00017D6C(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00017DCC(NcVec *arg0, s32 arg1);
#if FW_VERSION == 100 && defined(__cplusplus)
void func_00017DEC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
s32 func_00017E40(void *arg0);
s32 func_00017E98(s32);
void func_00017EDC(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#ifdef __cplusplus
void func_00017F68(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
#endif
void func_00018030(paf::PhWidget *w, paf::PhTimer *t, int id, void *arg);
void func_000183E4(paf::PhWidget *w, paf::PhEvent *e, void *arg);
void func_00018448(void);
void func_00018530(void);
s32 func_00018584(void *);
void func_00018974(paf::View *arg0);
void func_000189F4(void);
void func_00018A58(void);
#ifdef __cplusplus
void func_00018A7C(paf::PhWidget *w, paf::PhEvent *e, void *arg);
#endif
void func_00018BBC(paf::PhWidget *w);
void func_00018DA8(void);
s32 func_00018DE8(void);
s32 func_00018E28(void);
void func_00018ED0(Unk_func_00018F10_0 *job, s32 done);
s32 func_00018F10(struct Unk_func_00018F10_0 *arg0);
void func_00018F44(s32 arg0);
s32 func_00018F64(...);
void func_0001901C(struct Unk_func_0001901C_0 *arg0, s32 arg1);
s32 func_0001905C(struct Unk_func_0001905C_0 *arg0);
s32 func_00019090(s32 id, const void *in);
s32 func_00019130(s32 id, void *out);
s32 func_000191A0(s32 i);
s32 func_000191C8(s32 i);
s32 func_000191F0(...);
#ifdef __cplusplus
s32 func_000193A8(NetconfJob *job, NetconfJobDoneCb done);
#endif
s32 func_000193E4(struct Unk_func_000193E4_0 *arg0);
void func_00019418(void);
s32 func_00019488(s32 i);
s32 func_00019610(void);
s32 func_0001961C(const u16 *name, s32 size, s32 id);
s32 func_000197B4(void);
s32 func_000199F8(s32 arg0);
s32 func_00019A48(s32 arg0);
s32 func_00019AC4(s32, s32);
s32 func_00019B3C(s32);
s32 func_00019C50(s32);
s32 func_00019CCC(s32);
void func_00019D48(struct Unk_func_00019D48_0 *arg0, s32 arg1);
s32 func_00019DBC(void *arg0);
s32 func_00019E14(s32);
void func_0001A008(void);
M2C_UNK func_0001A060(...);
s32 func_0001D608(s32, s32);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
s32 necApConfigEnd(...);
s32 necApConfigGetResult(s32);
s32 necApConfigGetState(s32);
s32 necApConfigStart(s32, s32, s32, s32, s32, s32, s32);
s32 sceCccStrlenUTF16(const u16 *str);
s32 sceCccUTF16toUTF8(char *dst, s32 size, const u16 *src);
s32 sceCccUTF8toUTF16(void *, s32, void *);
s32 sceHttpAbortRequest(s32);
s32 sceHttpCreateConnectionWithURL(s32 tmpl, const char *url, s32 keepAlive);
s32 sceHttpCreateRequestWithURL(s32 conn, s32 method, const char *url, u64 contentLength);
s32 sceHttpCreateTemplate(void *, s32, s32);
s32 sceHttpDeleteConnection(s32);
s32 sceHttpDeleteRequest(s32);
s32 sceHttpDeleteTemplate(s32);
s32 sceHttpDisableCookie(s32);
s32 sceHttpEnd(void);
s32 sceHttpInit(u32 poolSize);
s32 sceHttpSetConnectTimeOut(s32, u32);
s32 sceHttpSetRecvTimeOut(s32, u32);
s32 sceHttpSetResolveTimeOut(s32, u32);
s32 sceHttpSetSendTimeOut(s32, u32);
s32 sceKernelClearEventFlag(s32, u32);
s32 sceKernelPowerLock(s32);
s32 sceKernelPowerUnlock(s32);
s32 sceKernelSetEventFlag(s32, u32);
s32 sceNetAOSSGetState(s32, s32, s32);
s32 sceNetAOSSInit(s32, s32, s32);
s32 sceNetAOSSStart(...);
s32 sceNetAOSSStop(...);
s32 sceNetAOSSTerm(...);
int sceNetAdhocctlAddHandler(void *handler, void *arg);
M2C_UNK sceNetAdhocctlConnect(M2C_UNK *);
M2C_UNK sceNetAdhocctlCreate(M2C_UNK *);
s32 sceNetAdhocctlDelHandler(s32 id);
s32 sceNetAdhocctlDisconnect(void);
s32 sceNetAdhocctlGetState(s32 *state);
M2C_UNK sceNetAdhocctlJoin(M2C_UNK *);
M2C_UNK sceNetAdhocctlScan(...);
s32 sceNetApctlAddHandler(void (*handler)(s32, s32, s32, s32, void *), void *arg);
s32 sceNetApctlAddInternalHandler(M2C_UNK *, M2C_UNK);
s32 sceNetApctlConnect(s32 index);
s32 sceNetApctlDelHandler(s32 handlerId);
s32 sceNetApctlDisconnect(void);
s32 sceNetApctlGetBSSDescEntry(s32 index, s32 type, void *buf);
s32 sceNetApctlGetBSSDescIDList(s32, s32);
s32 sceNetApctlGetInfo(s32, s32);
s32 sceNetApctlGetState(s32 *state);
s32 sceNetApctlScan(void);
M2C_UNK sceNetEtherNtostr(void *, s32);
s32 sceNetGetLocalEtherAddr(void *);
s32 sceNetResolverInit(void);
s32 sceNetResolverTerm(void);
s32 sceNetWisprStart(s32);
s32 sceNetWisprStop(...);
s32 scePaf_BB3CBD19(paf::View *view, const char *name, s32 arg);
s32 sceUtilityCheckNetParam(s32);
s32 sceUtilityCopyNetParam(M2C_UNK, s32);
s32 sceUtilityCreateNetParam(s32);
s32 sceUtilityDeleteNetParam(...);
int sceUtilityGetNetParam(int conf, int param, void *data);
M2C_UNK sceUtilityGetNetParamLatestID(...);
M2C_UNK sceUtilityGetSystemParamInt(M2C_UNK, s32);
int sceUtilitySetNetParam(int param, const void *data);
M2C_UNK sceUtilitySetNetParamLatestID(...);
int sceUtilitySetSystemParamInt(int id, int value);
s32 sceVshCommonGui_1A6F3382(paf::PhWidget *root, VWStr *msg, s32 type, void (*cb)(void), s32 a, s32 b, s32 c);
M2C_UNK sceVshCommonGui_7B52F0E6(s32, M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK);
s32 sceVshCommonGui_D4353F96(paf::SurfaceRCPtr<paf::Surface> tex, const u16 *title, const u16 *text);
M2C_UNK sceVshCommonUtil_0587F20C(M2C_UNK *, s32, s32);
M2C_UNK sceVshCommonUtil_622815DD(M2C_UNK *, s32 (*)(s32, s32));
#ifdef __cplusplus
void sceVshCommonUtil_7EEFA381(VWStr *msg, s32 code);
#endif
M2C_UNK sceVshCommonUtil_8584376D(M2C_UNK *, s32);
M2C_UNK sce_paf_private_free(...);
M2C_UNK sce_paf_private_free2(void *);
s32 sce_paf_private_look_ctype_table(s32);
M2C_UNK sce_paf_private_malloc(...);
void *sce_paf_private_malloc2(unsigned int size);
void *sce_paf_private_memcpy(void *dst, const void *src, unsigned int n);
void *sce_paf_private_memset(void *dst, s32 c, u32 n);
s32 sce_paf_private_sprintf(char *buf, const char *fmt, ...);
s32 sce_paf_private_strlen(s32);
int sce_paf_private_strncmp(const char *a, const char *b, unsigned int n);
char *sce_paf_private_strncpy(char *dst, const char *src, int n);
s32 sce_paf_private_wcslen(s32);

#ifdef __cplusplus
}
#endif

#endif
