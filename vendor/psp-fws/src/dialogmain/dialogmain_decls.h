/*
 * Source: psp-fws/src/dialogmain/dialogmain_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef DIALOGMAIN_DECLS_H
#define DIALOGMAIN_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct DialogRbNode {
    struct DialogRbNode *parent;
    struct DialogRbNode *left;
    struct DialogRbNode *right;
} DialogRbNode;

typedef struct DialogState {
    s32 unk0;
    u8 pad4[0x50];
    s32 unk54;
} DialogState;

typedef struct DialogWidgetVtable {
    u8 pad0[0x6C];
    M2C_UNK (*v6C)(void **, M2C_UNK, s32);
    M2C_UNK (*v70)(void **, M2C_UNK, M2C_UNK);
    u8 pad74[0x38];
    M2C_UNK (*vAC)(void **, s32 *, M2C_UNK);
    M2C_UNK (*vB0)(void **, s32 *, M2C_UNK);
} DialogWidgetVtable;

typedef struct DialogWidget {
    DialogWidgetVtable *vtable;
    u8 pad4[0x1F9];
    s8 unk1FD;
    s8 unk1FE;
} DialogWidget;

typedef struct DialogSounds {
    u8 pad0[0x90];
    s32 sounds[23];
} DialogSounds;


#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
extern "C" {
#endif

#ifdef __cplusplus
extern "C++" {
namespace vsh {
    int DeallocateCccBuffer();
}
}
namespace vsh {
class RebootLock {
public:
    static int Exit();
    static int Reboot();
};
}
#endif

typedef struct DmAdhocctlProduct {
    s32 type;
    char name[9];
    u8 pad[3];
} DmAdhocctlProduct;

/* 13 RGB colours (one per month, the last one fixed) */
typedef struct DmColor {
    float r;
    float g;
    float b;
} DmColor;
typedef struct DmColorTable {
    DmColor c[13];
} DmColorTable;

/* SceCtrlData */
typedef struct DmCtrlData {
    u32 timeStamp;
    u32 buttons;
    u8 lx;
    u8 ly;
    u8 rsrv[6];
} DmCtrlData;

/* date/time display settings read through an absolute-0 (unresolved weak) symbol in 1.00 */
typedef struct DmDateFmt {
    s32 date;   /* +0 */
    s32 time;   /* +4 */
} DmDateFmt;

#ifdef __cplusplus
/* a scope guard: calls fn(arg) when destroyed */
class DmGuard {
public:
    DmGuard() : fn(0), arg(0) {}
    ~DmGuard() {
        if (fn != 0) {
            fn(arg);
        }
    }

    void (*fn)(void *arg);
    void *arg;
};
#endif

typedef struct DmIoStat {
    s32 unk0[0x58 / 4];
} DmIoStat;

/* a job request (func_00002AA0) */
typedef struct DmJob {
    u8 unk0;
    u8 unk1;
    s32 a;
    s32 b;
    s32 c;
} DmJob;

typedef struct DmMode {
    s32 mode;
    s32 sub;
} DmMode;

/* interface 1 of the plugin view a dialog type is handled by */
typedef struct DmPluginIface {
    void (*unk0)(void);
    void (*unk4)(void);
    s32 (*unk8)(void);
} DmPluginIface;

typedef struct DmRegDir {
    s32 unk0[4];
} DmRegDir;

/* SceKernelThreadOptParam */
typedef struct DmThreadOpt {
    u32 size;
    s32 stackMpid;
} DmThreadOpt;
/* the common utility dialog parameters (pspUtilityDialogCommon) */
typedef struct DmDialogCommon {
    u32 size;
    s32 language;
    s32 buttonSwap;
    s32 graphicsThread;     /* 0xC */
    s32 accessThread;
    s32 fontThread;
    s32 soundThread;
    s32 result;
} DmDialogCommon;

typedef s32 (*DmUmdCheckFunc)(u32 *flags, s32 *arg);

/* PhWidget camera flags (+0x1FE/+0x1FF, 1.00; class layout unknown) */
typedef struct DmWidgetCam {
    u8 pad0[0x1FE];
    u8 unk1FE;
    u8 unk1FF;
} DmWidgetCam;

#ifdef __cplusplus
/* a reference-counted object held by paf::SurfaceRCPtr (real class unknown; AddRef func_00005B74) */
class Rc_00005B74 {
public:
    virtual ~Rc_00005B74();
    s32 refCount;
};
#endif

#ifdef __cplusplus
extern char PRX_ZERO;
/* a string-like buffer (char; empty = the PRX_ZERO sentinel), real name unknown */
class Str_000010D4_Alloc {
public:
    ~Str_000010D4_Alloc() {}
};
class VStr {
public:
    char *buf;
    s32 len;
    VStr &operator=(const VStr &o);
};
class Str_000010D4 : public VStr {
public:
    s32 unk8;
    Str_000010D4() { buf = (char *) &PRX_ZERO; len = 0; }
    Str_000010D4(const Str_000010D4_Alloc &a) { buf = (char *) &PRX_ZERO; len = 0; }
    Str_000010D4(const char *s) {
        buf = (char *) &PRX_ZERO;
        len = 0;
        *this = s;
    }
    Str_000010D4(const Str_000010D4 &o) {
        buf = (char *) &PRX_ZERO;
        len = 0;
        VStr::operator=(o);
    }
    ~Str_000010D4();
    inline Str_000010D4 &operator=(const Str_000010D4 &o) { return *(Str_000010D4 *)&VStr::operator=(o); }
    Str_000010D4 &operator=(const char *s);
    Str_000010D4 &Assign(const char *s, s32 n);
};
#endif

#ifdef __cplusplus
/* a named Str_000010D4 local takes 0x14 bytes (VWStrLocal idiom) */
class StrLocal {
public:
    Str_000010D4 str;
    s32 unkC[2];
    StrLocal(const char *s) : str(s) {}
};
#endif

#ifdef __cplusplus
/* a string-like buffer (empty = the PRX_ZERO sentinel); only its D1 is in the binary */
/* empty allocator member: the global array's stride is 0xC */
class Str_000059C0_Alloc {
public:
    ~Str_000059C0_Alloc() {}
};
class Str_000059C0 {
public:
    u16 *buf;
    s32 len;
    Str_000059C0_Alloc alloc;
    Str_000059C0(const Str_000059C0_Alloc &a = Str_000059C0_Alloc()) : buf((u16 *) &PRX_ZERO), len(0) {}
    Str_000059C0(const Str_000059C0 &o) : buf((u16 *) &PRX_ZERO), len(0) { *this = o; }
    ~Str_000059C0();
    Str_000059C0 &operator=(const u16 *s);
    Str_000059C0 &operator=(const Str_000059C0 &o);
    Str_000059C0 &Assign(const u16 *s, s32 n);
};
#endif

struct Unk_func_00003660_0 {
    u8 pad0[0x98];
    s32 unk98;
    s32 unk9C;
    s32 unkA0;
    s32 unkA4;
    s32 unkA8;
    s32 unkAC;
    s32 unkB0;
    s32 unkB4;
    s32 unkB8;
    s32 unkBC;
    s32 unkC0;
    s32 unkC4;
    s32 unkC8;
    s32 unkCC;
    s32 unkD0;
    s32 unkD4;
    s32 unkD8;
    s32 unkDC;
    s32 unkE0;
    s32 unkE4;
    s32 unkE8;
    s32 unkEC;
};

struct Unk_vt_func_00001950_temp_v0 {
    u8 pad0[0x70];
    M2C_UNK (*unk70)(void **, M2C_UNK, M2C_UNK);
};

struct Unk_vt_func_00003FD4_temp_v0 {
    u8 pad0[0xB0];
    M2C_UNK (*unkB0)(void **, s32 *, M2C_UNK);
};

#ifdef __cplusplus
int sce_paf_private_strcmp(const char *a, const char *b);
/* the map's key comparison (a functor with an empty user dtor: each use takes a frame slot) */
struct VMapLess {
    ~VMapLess() {}
    bool operator()(const Str_000010D4 &a, const Str_000010D4 &b) const {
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
    Str_000010D4 str;
    VMapVal() : unk0(0), unk4(0) {}
    VMapVal(void *a, s32 b) : unk0(a), unk4(b), str(Str_000010D4_Alloc()) {}
};
#endif

#ifdef __cplusplus
/* key/value pair of VMap (destroyed inline: value, then key) */
struct VMapPair {
    Str_000010D4 key;
    VMapVal val;
    VMapPair(const Str_000010D4 &k) {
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
    VMapNode *FindNode(const Str_000010D4 &key);
    VMapIter Find(const Str_000010D4 &key);
    VMapIter End() {
        return VMapIter(0);
    }
    VMapVal &operator[](const Str_000010D4 &key);
    VMapNode *InsertNode(const VMapPair &kv, bool *inserted);
    VMapInsertResult Insert(const VMapPair &kv);
    void Rebalance(VMapNode *n);
};
#endif

#ifdef __cplusplus
/* a named VMapPair local takes a bigger frame slot (see the VWStrLocal idiom) */
class VMapPairLocal {
public:
    VMapPair kv;
    s32 unk20;
    VMapPairLocal(const Str_000010D4 &k) : kv(k) {}
};
#endif

typedef struct DmBattLevels {
    s32 v[4];
} DmBattLevels;

typedef void (*func_ptr)(void);

typedef float f32;

#ifdef __cplusplus
extern "C++" {
namespace paf {
class DateTime {
public:
    static DateTime Now();
    int Format(wchar_t *buf, unsigned int n, const wchar_t *fmt);

    u16 year;
    u16 month;
    u16 day;
    u16 hour;
    u16 minute;
    u16 second;
    u32 microsecond;
};
}
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
class Framework {
public:
    class InitParam {
    public:
        InitParam();
        s32 unk0;
        s32 unk4;
        s32 unk8;       /* sizes chosen per dialog */
        s32 unkC;
        s32 unk10;
        s32 unk14;
        void *unk18;
        s32 unk1C;
        s32 unk20[5];
        s32 unk34;
        s32 unk38;
        s32 unk3C;
        s32 unk40;
        s32 unk44[3];
    };
    Framework(const InitParam &param);
    ~Framework();
    int Run(int speed);

    u8 unk0[0x94];
};
}
namespace vsh {
void SetDateTimeDisplayType(int, int);
}
}
#endif

#ifdef __cplusplus
void func_0000138C(VMap *m);
/* 1.00 layout */
class paf::View::InitParam {
public:
    InitParam();
    ~InitParam() {
        func_0000138C(&this->map);
    }
    Str_000010D4 name;
    Str_000010D4 module;
    void (*unk18)(void);
    s32 unk1C;
    void (*unk20)(void);
    Str_000010D4 rco;
    s32 unk30;
    s32 unk34;
    s32 unk38;
    void *unk3C;
    VMap map;
    s32 unk48;
    s32 unk4C;
};
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
struct ImageBuffer {
    void *pixels;
    s32 unk4;
};
struct ImageExtent {
    ImageExtent() {}
    ImageExtent(s32 w_, s32 h_) : w(w_), h(h_) {}
    s32 w;
    s32 h;
};
enum ImageFormat {};
enum OpResizeType {};
struct ImageAttr {
    ImageExtent size;  /* +0x00 */
    u8 pad[0x30];
    ImageMode mode;    /* +0x38 */
    ImageOrder order;  /* +0x3C */
    u8 pad2[0x8];
    u16 align;         /* +0x48 */
};
class Image {
public:
    ~Image();
    u8 unk0[0x2C];
    ImageExtent size; /* 0x2C */
    static Image *Open(const char *path, void *buf, ImageFormat fmt, unsigned int a, unsigned int b);
    int SetExtent(const ImageExtent &ext, OpResizeType type);
    ImageBuffer ToBuffer(bool);
    ImageExtent GetSize() const { return size; }
};
}
}
void func_000069E0(s32 arg0, paf::Image *img);
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
class PhAppearXmItem {
public:
    static void SetDefaultLabelColor(vec4 const &color);
};
}
}
#endif

#ifdef __cplusplus
extern "C++" {
namespace paf {
class PhModel : public PhWidget {
public:
    static const char *WidgetType();
    int SetPatchDivide(int n);
    void SetCurrentMotion(int motion, float t);
};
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
/* paf::View::GetArg's by-value result (1.00 frame: 0x20 bytes, the string at +8) */
class DmArg {
public:
    s32 type;
    s32 value;
    Str_000010D4 str;
    u8 unk14[0xC];
    operator int() const __asm__("_ZNK3paf4View8ArgumentcviEv");
};
DmArg DmViewGetArg(const paf::View *view, const char *name) __asm__("_ZNK3paf4View6GetArgEPKc");
#endif
#ifdef __cplusplus
extern "C++" {
namespace paf {
void SetFormatStringCallback(const wchar_t *(*cb)(wchar_t));
}
}
#endif

#ifndef __cplusplus
typedef struct DateTime DateTime;
typedef struct DmArg DmArg;
typedef struct DmGuard DmGuard;
typedef struct Framework Framework;
typedef struct Image Image;
typedef struct PhAppearXmItem PhAppearXmItem;
typedef struct PhModel PhModel;
typedef struct PhText PhText;
typedef struct Rc_00005B74 Rc_00005B74;
typedef struct RebootLock RebootLock;
typedef struct StrLocal StrLocal;
typedef struct Str_000010D4 Str_000010D4;
typedef struct Str_000010D4_Alloc Str_000010D4_Alloc;
typedef struct Str_000059C0 Str_000059C0;
typedef struct Str_000059C0_Alloc Str_000059C0_Alloc;
typedef struct VMap VMap;
typedef struct VMapPairLocal VMapPairLocal;
struct DateTime {
    void *vptr;
};
struct DmArg {
    void *vptr;
    u8 pad4[0x10];
    u8 unk14[0xC];
};
struct DmGuard {
    void *vptr;
};
struct PhAppearXmItem {
    void *vptr;
};
struct PhModel {
    void *vptr;
};
struct PhText {
    void *vptr;
};
struct Rc_00005B74 {
    void *vptr;
};
struct RebootLock {
    void *vptr;
};
struct StrLocal {
    void *vptr;
    u8 pad4[0x8];
    s32 unkC[2];
};
struct Str_000010D4 {
    void *vptr;
};
struct Str_000010D4_Alloc {
    void *vptr;
};
struct Str_000059C0 {
    void *vptr;
};
struct Str_000059C0_Alloc {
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
#endif

extern char D_00006FF0[];
extern char D_00007074[];
extern char D_000070A8[];
extern char D_000070DC[];
extern const char D_00007288[];
extern const char D_00007290[];
extern const DmColorTable D_0000740C;
extern s32 D_000076E8;
extern char D_000077F4[];
extern char D_000078C4[];
extern char D_000078E8[];
extern M2C_UNK D_00007D28;
extern void *D_00007EC4;
#ifdef __cplusplus
extern const paf::EventFunctionEntry D_00007F8C[];
#endif
#ifdef __cplusplus
extern const paf::EventFunctionEntry D_00007FA4[];
#endif
extern u8 D_00007FBC[];
extern s32 D_00007FEC;
extern s32 D_00008034;
#ifdef __cplusplus
extern paf::Framework *D_000080C0;
#endif
extern s32 D_000080C4;
extern u8 D_00008100[];
extern void *D_00008204;
extern paf::View *D_00008240;
extern s32 D_00008244;
extern s32 D_00008248;
extern s32 D_00008278;
extern s32 D_0000827C;
extern func_ptr D_00008488[];
extern char D_00008604[];
extern char D_00008610[];
extern char D_00008638[];
extern M2C_UNK D_00008858;
extern M2C_UNK D_00008870;
extern s32 D_000088A8;
extern char D_000088C4[];
extern const wchar_t D_000088EC[];
extern const wchar_t D_000088F0[];
extern s32 D_00008900;
extern DmDialogCommon *D_00008904;
extern const wchar_t D_00008908[];
extern u8 D_00008908_v100;
extern u8 D_00008909;
extern void (*D_0000890C)(void);
extern void (*D_00008910)(void);
extern s32 (*D_00008914)(void);
extern s32 D_00008918;
extern s32 D_0000891C;
#ifdef __cplusplus
extern paf::Module *D_00008920;
#endif
#ifdef __cplusplus
extern paf::Module *D_00008924;
#endif
extern const wchar_t D_00008928[];
#ifdef __cplusplus
extern paf::Module *D_00008928_v100;
#endif
#ifdef __cplusplus
extern paf::Module *D_0000892C;
#endif
#ifdef __cplusplus
extern paf::Module *D_00008930;
#endif
#ifdef __cplusplus
extern paf::Module *D_00008934;
#endif
extern const wchar_t D_00008940[];
#ifdef __cplusplus
extern paf::View *D_00008940_v100;
#endif
#ifdef __cplusplus
extern paf::View *D_00008944;
#endif
extern s32 D_0000894C;
extern DmMode D_00008950;
extern s32 D_0000895C;
extern char D_00008960[];
extern u8 D_00008960_v100;
extern s32 D_00008964;
extern s32 D_00008968;
extern u8 D_0000896C;
extern const DmBattLevels D_00008970;
#ifdef __cplusplus
extern Str_000059C0 D_00008974[3];
#endif
extern const char D_00008980[];
extern const char D_00008998[];
#ifdef __cplusplus
extern const paf::EventFunctionEntry D_00008998_v100[];
#endif
extern s32 D_000089A4;
extern s32 D_000089A8;
extern s32 D_000089AC;
extern DmAdhocctlProduct D_000089B0;
extern char D_000089B4[];
#ifdef __cplusplus
extern paf::Module *D_000089C0;
#endif
#ifdef __cplusplus
extern paf::Module *D_000089C4;
#endif
#ifdef __cplusplus
extern paf::Module *D_000089C8;
#endif
#ifdef __cplusplus
extern paf::Module *D_000089CC;
#endif
#ifdef __cplusplus
extern paf::Module *D_000089D0;
#endif
#ifdef __cplusplus
extern paf::Module *D_000089D4;
#endif
#ifdef __cplusplus
extern paf::Module *D_000089D8;
#endif
#ifdef __cplusplus
extern paf::Module *D_000089DC;
#endif
#ifdef __cplusplus
extern paf::Module *D_000089E0;
#endif
#ifdef __cplusplus
extern paf::Module *D_000089E4;
#endif
#ifdef __cplusplus
extern paf::Module *D_000089E8;
#endif
#ifdef __cplusplus
extern paf::Module *D_000089EC;
#endif
#ifdef __cplusplus
extern paf::Module *D_000089F0;
#endif
extern s32 D_000089F4;
extern s32 D_000089F8;
extern char D_000089FC[];
extern u32 D_000089FC_v100;
extern s32 D_00008A00;
extern s32 D_00008A04;
extern s32 D_00008A08;
extern s32 D_00008A0C;
extern u8 D_00008A10;
extern char D_00008A14[];
extern void (*D_00008A14_v100)(s32 a);
extern void (*D_00008A18)(void);
extern void (*D_00008A1C)(void);
extern DmUmdCheckFunc D_00008A20;
extern const DmColorTable D_00008B7C;
extern s32 D_00008D60;
extern s32 D_00008D6C;
extern s32 D_00008D78;
extern s32 D_00008D84;
extern char D_00008D98[];
extern char D_00008DAC[];
extern char D_00008DBC[];
extern s32 D_00008DC8;
extern char D_00008DD4[];
extern char D_00008DE0[];
extern char D_00008DE8[];
extern char D_00008E1C[];
extern char D_00008E30[];
extern char D_00008E3C[];
extern char D_00008E48[];
extern char D_00008E58[];
extern char D_00008E68[];
extern char D_00008E78[];
extern char D_00008E8C[];
extern char D_00008EA0[];
extern char D_00008EB0[];
extern char D_00008EC4[];
extern char D_00008ED8[];
extern char D_00008EE8[];
extern char D_00008FE0[];
extern char D_00008FF4[];
extern char D_00009004[];
extern char D_00009014[];
extern char D_00009028[];
extern char D_00009040[];
extern char D_00009060[];
extern char D_00009070[];
extern char D_00009080[];
extern char D_000090A8[];
extern char D_000090D8[];
extern char D_000090E4[];
extern char D_000090F4[];
extern char D_00009108[];
extern char D_00009134[];
extern u8 D_000094FC;
extern char D_000095A0[];
extern char D_00009674[];
extern char D_00009690[];
extern void **D_0000978C;
extern void **D_00009798;
extern void **D_000097A0;
extern void **D_000097A8;
extern void **D_000097AC;
extern void **D_000097B0;
extern void **D_000097B4;
extern s32 D_000097F0;
extern s32 D_00009818;
extern s32 D_0000981C;
extern s32 D_00009820;
extern s32 D_00009824;
extern u8 D_00009918;
extern s32 D_0000991C;
extern s32 D_00009920;
extern s32 D_00009924;
extern s32 D_00009928;
extern s32 D_0000992C;
extern s32 D_00009930;
extern s32 D_00009934;
extern s32 D_00009938;
extern s32 D_000099DC;
extern s32 D_00009A04;
extern s32 D_00009A08;
extern s32 D_00009A0C;
extern s32 D_00009A10;
extern s32 D_00009AB8;
extern s32 D_00009AE0;
extern s32 D_00009AE4;
extern s32 D_00009AE8;
extern s32 D_00009AEC;
extern paf::View *D_00009B80;
extern u8 D_00009BA0;
extern void **D_00009BD8;
extern void **D_00009BE4;
extern void **D_00009BEC;
extern void **D_00009BF4;
extern void **D_00009BF8;
extern void **D_00009BFC;
extern s32 D_00009BFC_v152;
extern void **D_00009C00;
extern s32 D_00009C24;
extern s32 D_00009C28;
extern s32 D_00009C2C_v152;
extern s32 D_00009C30;
extern s32 D_00009C3C;
extern s32 D_00009C64;
extern s32 D_00009C68;
extern s32 D_00009C6C;
extern s32 D_00009C70;
extern s32 D_00009DDC;
extern s32 D_00009DE0;
extern s32 D_00009DE4;
extern s32 D_00009DE8;
extern s32 D_00009E08;
extern s32 D_00009E0C;
extern s32 D_00009E10;
extern s32 D_00009E14;
extern s32 D_00009F88;
extern s32 D_00009F8C;
extern s32 D_00009F90;
extern s32 D_00009F94;
extern paf::View *D_0000A280;
extern s32 D_0000A284;
#ifdef __cplusplus
extern paf::View *D_0000A288;
#endif
extern s32 D_0000A290;
extern u8 D_0000A298;
extern s32 D_0000A29C;
extern s32 D_0000A2A0;
extern s32 D_0000A2A4;
extern s32 D_0000A2A8;
extern s32 D_0000A2AC;
extern s32 D_0000A2B0;
extern s32 D_0000A2B8;
extern s32 D_0000A2BC;
extern s32 D_0000A2C0;
extern u8 D_0000A2C8;
extern u8 D_0000A328[];
extern s32 D_0000A35C;
extern s32 D_0000A360;
extern s32 D_0000A364;
extern s32 D_0000A368;
extern s32 D_0000A388;
extern s32 D_0000A38C;
extern s32 D_0000A390;
extern s32 D_0000A394;
extern s32 D_0000A3CC;
extern s32 D_0000A3D0;
extern s32 D_0000A3D4;
extern s32 D_0000A3D8;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
extern M2C_UNK func_0000292C;
extern DmDateFmt g_DmDateFmt __asm__("PRX_ZERO");

s32 File_AllocLoad(const char *, M2C_UNK, M2C_UNK, M2C_UNK *, M2C_UNK);
s32 InputDevice_PspPad_GetKeyAssign(void);
void InputDevice_PspPad_SetDigitalHandler(u32 (*handler)(void));
void InputDevice_PspPad_SetKeyAssign(s32 swap);
s32 Job_Start(s32 a, void *job, void *arg, s32 b, s32 c, void *done);
M2C_UNK PhiPostSystemEvent(M2C_UNK, s32, s32);
M2C_UNK func_00000000(...);
u32 func_0000010C(void);
void func_00000130(void);
void func_000001DC(void);
s32 func_000001F0(void);
void func_0000024C(void);
void func_00000414(void);
s32 func_000004B4(void);
s32 func_000004C8(void);
void func_0000050C(void);
void func_000005A8(s32 arg0);
#ifdef __cplusplus
void func_000006D4(paf::View *view);
#endif
void func_00000D68(void);
void func_00000DC4(void);
void func_00000DE0(void);
void func_00000E04(s32 speed);
void func_00000E6C(void);
void func_00000E78(void);
void func_00000E94(void);
void func_00000F4C(void);
s32 func_00000F78(u32 args, void *argp);
s32 func_00001024(s32 a, s32 b);
void func_00001104(void);
#if FW_VERSION == 100
void func_0000113C(void);
#endif
void func_00001158(void);
void func_00001174(void);
void func_00001190(void);
void func_000011AC(void);
void func_000011C8(s32 arg0);
void func_000011E4(void);
s32 func_000011EC(s32, s32);
void func_00001200(void);
void func_0000121C(void);
void func_00001238(void);
s32 func_00001254(s32 a, ...);
void func_00001280(void);
void func_0000129C(void);
void func_000012B8(void);
s32 func_000012D0(void);
void func_000012D4(const char *a, const char *b);
void func_000012F0(void);
void func_0000130C(void);
s32 func_00001328(char *buf, const char *fmt, ...);
#ifdef __cplusplus
void func_0000138C(VMap *m);
#endif
#ifdef __cplusplus
void func_00001544(VMap *m);
#endif
#ifdef __cplusplus
VMapNode *func_00001734(VMap *m, const Str_000010D4 *key);
#endif
void func_00001888(void);
#ifdef __cplusplus
void func_000018F0(paf::PhWidget *w);
#endif
void func_00001950(void);
void func_00001A08(void);
void *func_00001A3C(void **arg0);
#ifdef __cplusplus
void func_00001BF4(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg);
#endif
#ifdef __cplusplus
void func_00001CBC(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg);
#endif
#ifdef __cplusplus
void func_00001EDC(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg);
#endif
s32 func_00001F68(void);
void func_00001FA8(void);
DmMode func_000020AC(const DmMode *m, void (*cb)(s32, s32), s32 arg);
void func_00002170(void);
void func_0000230C(void);
s32 func_00002400(void);
void func_0000243C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_00002440(void);
void func_00002468(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4);
s32 func_000024B0(DmJob *job);
s32 func_000024C0(s32);
void func_00002500(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
void func_0000252C(s32 *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4);
s32 func_00002584(s32);
void func_000026A4(s32 a0, DmJob *job, s32 a2, s32 a3);
void func_000026E8(void);
void func_00002744(void);
void func_000027AC(void);
s32 func_000027F4(void);
void func_00002808(void);
s32 func_000028B8(void);
void func_00002910(void);
void func_00002970(void);
void func_000029BC(s32 b, s32 c);
void func_000029CC(void);
void func_000029D4(void);
void func_00002A98(void);
void func_00002AA0(s32 a, s32 b, s32 c);
void func_00002B90(float *r, float *g, float *b, s32 idx);
void func_00002C84(float *r, float *g, float *b, s32 idx);
s32 func_00002D78(void);
u8 func_00003004(void);
s32 func_0000304C(void);
u8 func_00003058(void);
void func_00003150(DialogSounds *arg0);
void func_00003660(struct Unk_func_00003660_0 *arg0);
void func_000037D8(void);
void func_00003824(u8 show, float t);
u8 func_00003850(void);
s32 *func_0000385C(s32 *arg0);
void func_000038C4(u8 show, float t);
void func_0000398C(void);
void func_00003998(u8 a, float f);
void func_00003A6C(void);
void func_00003AFC(s32 motion, float t);
void func_00003B68(u8 show, float t);
#ifdef __cplusplus
void func_00003D00(const paf::SurfaceRCPtr<paf::Surface> &tex, const u16 *s1, const u16 *s2);
#endif
u8 func_00003FC8(void);
s32 *func_00003FD4(s32 *arg0);
#ifdef __cplusplus
Str_000059C0 func_00004034(void);
#endif
#ifdef __cplusplus
Str_000059C0 func_0000409C(void);
#endif
u8 func_000042B4(u8 state);
void func_00004358(s32 kind);
u8 func_000043A8(u8 state);
u8 func_0000449C(u8 state);
#ifdef __cplusplus
Str_000059C0 func_0000452C(const u16 *s);
#endif
void func_00004604(void);
void func_00004650(void);
#ifdef __cplusplus
void func_00004658(paf::View *view);
#endif
#ifdef __cplusplus
void func_00004680(paf::View *view);
#endif
#ifdef __cplusplus
Str_000059C0 func_0000475C(const u16 *s);
#endif
#ifdef __cplusplus
Str_000059C0 func_0000498C(const u16 *s);
#endif
void func_000049BC(void);
#ifdef __cplusplus
void func_000049C4(paf::View *view);
#endif
const wchar_t *func_00004BFC(u16 key);
void func_00004C64(void);
s32 func_00004C6C(s32, s32);
#ifdef __cplusplus
void func_00004C98(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg);
#endif
void func_00004CE0(s32 arg0);
void func_00004CE4(u32 n);
void func_00004D14(void);
void func_00004D34(void);
void func_00004DD4(s32 *arg0, s32 arg1);
void func_00004DD8(void);
s32 func_00004E7C(void);
void func_00004F1C(void);
void func_00004F38(s32 arg0);
void func_00004F40(void);
#ifdef __cplusplus
void func_00004F48(paf::View *view);
#endif
s32 func_00005130(void);
u8 func_00005204(void);
s32 func_00005420(void);
void func_000054D8(void);
void func_000057C8(void);
s32 func_000057D0(s32, s32);
s32 func_00005838(s32 n);
void func_0000585C(s32 *arg0, s32 arg1);
s32 func_00005874(s32, s32, s32, s32);
void func_00005960(void);
void func_00005980(void);
void func_000059A0(s32 *arg0, s32 arg1);
s32 func_00005A14(void);
void func_00005A40(s32 *arg0, s32 *arg1);
void func_00005B4C(s32 arg0);
s32 func_00005B74(s32);
s32 func_00005C48(void);
s32 func_00005D70(void);
s32 func_00005DD8(void);
s32 func_00005DE4(void);
s32 func_00005DF0(void);
s32 func_00005DFC(void);
s32 func_00005E08(s32 arg0);
s32 func_00005E78(s32 arg0);
s32 func_00005EA0(void);
s32 func_00005EC0(void);
void func_00005F14(void);
#if FW_VERSION == 100
s32 func_00005F40(void);
#else
void func_00005F40(void);
#endif
s32 func_00005F74(s32 a, s32 event);
s32 func_00005FF8(s32 count, s32 status, void *arg);
s32 func_0000602C(void);
s32 func_00006034(void);
#if FW_VERSION == 100
void func_000060E0(s32 arg0);
#endif
s32 func_000060FC(void);
s32 func_00006164(void);
s32 func_00006174(void);
s32 func_000062D8(void);
#if FW_VERSION == 100
void func_000062D8_h(DmUmdCheckFunc func);
#endif
void func_000062E4(void);
s32 func_000062FC(void);
s32 func_00006300(void);
s32 func_00006300_v250(void);
s32 func_00006430(void);
M2C_UNK func_00006484(...);
s32 func_000065CC(void);
s32 func_000066FC(void);
s32 func_00006744(s32, s32, s32, s32, s32);
s32 func_000068A4(void);
s32 func_00006900(void);
void func_00006A44(s32 arg0);
s32 func_00006A6C(u32 flags, void (*a)(s32), void (*b)(void), void (*c)(void));
s32 func_00006AA4(s32);
s32 func_00006B38(void);
s32 func_00006B78(void);
s32 func_00006BC4(void);
s32 func_00006CCC(void);
s32 func_00006CD8(void);
s32 func_00006CE4(void);
s32 func_00006CF0(void);
s32 func_00006CFC(s32 arg0);
s32 func_00006D5C(s32);
s32 func_00006DF0(void);
void func_00006DF8(void);
void func_00006E24(s32 arg0);
s32 func_00006E30(void);
void func_00006E38(void);
s32 func_00006E40(void);
void func_00006E54(void);
void func_00006EE4(void);
void func_000070DC(s32 arg0);
s32 func_000070F8(void);
M2C_UNK func_000073DC(...);
void func_00007468(void);
void func_000078E8(void);
M2C_UNK func_00007940(...);
s32 module_reboot_before(void);
s32 module_start(void);
s32 module_stop(void);
M2C_UNK sceCccSetCTable(s32, s32);
s32 sceCtrlPeekBufferPositive(DmCtrlData *data, s32 count);
s32 sceGeRestoreContext(void *ctx);
s32 sceGeSaveContext(void *ctx);
s32 sceIoClose(s32);
s32 sceIoDevctl(const char *dev, u32 cmd, void *in, s32 inlen, void *out, s32 outlen);
s32 sceIoGetstat(const char *path, DmIoStat *stat);
s32 sceIoOpen(const char *path, s32 flags, s32 mode);
s32 sceKernelCheckCallback(void);
s32 sceKernelCreateCallback(const char *name, void *func, void *arg);
s32 sceKernelCreateThread(const char *name, s32 (*entry)(u32, void *), s32 prio, s32 stack, u32 attr, DmThreadOpt *opt);
s32 sceKernelDeleteCallback(s32 id);
s32 sceKernelDeleteThread(s32 id);
s32 sceKernelExitDeleteThread(s32 status);
s32 sceKernelStartThread(s32 id, u32 len, void *arg);
s32 sceNetAdhocctlInit(s32, s32, DmAdhocctlProduct *);
char *sce_paf_private_strncpy(char *dst, const char *src, u32 n);
s32 func_00005EB0(const char *product);
s32 sceNetAdhocctlTerm(void);
s32 sceNetApctlInit(s32, s32);
s32 sceNetApctlTerm(void);
s32 sceNetInetInit(void);
s32 sceNetInetTerm(void);
s32 sceNetInit(s32, s32, s32, s32, s32);
s32 sceNetTerm(void);
void scePaf_78219D10(void *func);
#ifdef __cplusplus
const wchar_t *scePaf_BB3CBD19(paf::View *view, const char *name, s32 n);
#endif
s32 scePowerGetBatteryLifePercent(void);
s32 scePowerIsBatteryCharging(void);
M2C_UNK sceSystemFileFree(...);
s32 sceSystemFileGetIndex(void *h, const char *key, s32 *idx);
s32 sceSystemFileGetIndexInfo(void *h, s32 idx, s32 *a, s32 *b, s32 *c);
s32 sceSystemFileGetValue(void *h, s32 idx, s32 *out);
s32 sceSystemFileLoadIndex(s32 fd, void **h);
s32 sceUmdActivate(s32, void *);
M2C_UNK sceUmdDeactivate(M2C_UNK, M2C_UNK *);
s32 sceUmdRegisterUMDCallBack(s32 cbid);
s32 sceUmdUnRegisterUMDCallBack(s32 id);
DmDialogCommon *sceUtilityDialogGetParam(void);
s32 sceUtilityDialogGetSpeed(void);
s32 sceUtilityDialogGetType(void);
s32 sceUtilityDialogLoadModule(s32);
s32 sceUtilityDialogSetStatus(s32 status);
s32 sceUtilityDialogSetThreadId(s32 id);
s32 sceUtility_private_19461966(void);
s32 sceUtility_private_71269BEF(void);
s32 sceUtility_private_B96C67EC(void);
void sceVshCommonUtil_2ACAD845(DmRegDir *dir, const char *path);
s32 sceVshCommonUtil_28B6AD3B(DmRegDir *dir, const char *name, s32 val);
s32 sceVshCommonUtil_63FFE887(DmRegDir *dir, const char *name, void *value);
void sceVshCommonUtil_98E57F6D(DmRegDir *dir);
extern const char D_00007374[];
extern const char D_00007394[];
extern const char D_000073A8[];
extern const char D_000073B4[];
extern const char D_00008A54[];
M2C_UNK sce_paf_private_acosf(...);
M2C_UNK sce_paf_private_bsearch(...);
M2C_UNK sce_paf_private_cosf(...);
M2C_UNK sce_paf_private_floorf(...);
void *sce_paf_private_fopen(const char *path, const char *mode);
s32 sce_paf_private_fwrite(const void *ptr, s32 size, s32 nmemb, void *stream);
s32 sce_paf_private_fclose(void *stream);
M2C_UNK sce_paf_private_free(s32);
M2C_UNK sce_paf_private_free2(void *);
M2C_UNK sce_paf_private_malloc(...);
void *sce_paf_private_malloc2(unsigned int size);
M2C_UNK sce_paf_private_memalign(...);
M2C_UNK sce_paf_private_memcmp(...);
M2C_UNK sce_paf_private_memcpy(...);
M2C_UNK sce_paf_private_memset(...);
void sce_paf_private_mtrim(void);
void sce_paf_private_mtrim2(void);
int sce_paf_private_printf(const char *fmt, ...);
M2C_UNK sce_paf_private_qsort(...);
#if FW_VERSION == 100
M2C_UNK sce_paf_private_sinf();
#endif
int sce_paf_private_snprintf(char *buf, u32 n, const char *fmt, ...);
M2C_UNK sce_paf_private_sqrtf(...);
int sce_paf_private_strcmp(const char *a, const char *b);
M2C_UNK sce_paf_private_strcpy(...);
M2C_UNK sce_paf_private_strlen(...);
s32 sce_paf_private_vsprintf(char *buf, const char *fmt, __builtin_va_list ap);
int sce_paf_private_wcscmp(const u16 *a, const u16 *b);
s32 sce_paf_private_wcslen(const u16 *s);

#ifdef __cplusplus
}
#endif

#endif
