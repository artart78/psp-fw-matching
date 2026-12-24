/*
 * Source: psp-fws/src/netplay_server_utility/netplay_server_utility_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef NETPLAY_SERVER_UTILITY_DECLS_H
#define NETPLAY_SERVER_UTILITY_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct NsuPageMgr {
    s32 unk0;
    s32 view;
    s32 unk8;
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
} NsuPageMgr;


#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
#pragma interface
extern "C" {
#endif

#ifdef __cplusplus
extern "C++" {
}
#define NSU_WIDGET_CAST(T, w) ((w) != 0 && (w)->vIsInherit(T::WidgetType()) ? (T *) (w) : (T *) 0)
#endif

/* callback table handed in by the caller (D_00003CF0, D_00003CEC) */
typedef struct NsuCallbacks {
    void *unk0[6];
    void (*unk18)(s32 event);
    void *unk1C[4];
    void (*unk2C)(u8, float);
    void *unk30;
    void (*unk34)(u8);
} NsuCallbacks;

typedef struct NsuEvent {
    u32 unk0;
    u32 unk4;
    u32 unk8;
} NsuEvent;

typedef struct {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
} NsuInfo16;

/* the 12-byte job args of func_00001D30 */
typedef struct NsuSendJob {
    s32 size;
    s32 arg;
    s32 (*read)(s32 arg, s32 size, s32 *out);
} NsuSendJob;

typedef struct NsuSysIface {
    void (*unk0)(s32);
} NsuSysIface;

typedef struct NsuViewHooks {
    void *unk0[7];
    void (*unk1C)(paf::View *);
    void (*unk20)(paf::View *);
} NsuViewHooks;

#ifdef __cplusplus
#if FW_VERSION == 100
extern "C" char PRX_ZERO;
/* a wide string (VWStr; empty = the PRX_ZERO sentinel); real name unknown */
class Str_000017D0 {
public:
    u16 *buf;
    s32 len;
    Str_000017D0() {
        buf = (u16 *) &PRX_ZERO;
        len = 0;
    }
    Str_000017D0(const u16 *s) {
        buf = (u16 *) &PRX_ZERO;
        len = 0;
        Assign(s);
    }
    ~Str_000017D0();
    Str_000017D0 &Assign(const u16 *s);
    Str_000017D0 &Assign(const u16 *s, s32 n);
    Str_000017D0 &operator=(const Str_000017D0 &o);
};
#else
/* a string-like buffer (empty = the PRX_ZERO sentinel); only its D1 is in the binary */
class Str_000017D0 {
public:
    char *buf;
    ~Str_000017D0();
};
#endif
#endif

#ifdef __cplusplus
#if FW_VERSION == 100
enum Locale {};
#endif
extern "C++" {
namespace vsh {
    int ShowButtonNavigation_Enter(bool);
    int ShowButtonNavigation_Back(bool);
    void Infobar_Close();
}
}
extern "C++" {
namespace vsh {
    int GetString_Cancel();
}
}
extern "C++" {
namespace paf {
    void Sleep(int);
}
}
extern "C++" {
namespace vsh {
#if FW_VERSION == 100
    Str_000017D0 SetButtonNavigationString_Enter(wchar_t const*);
    int GetString_Enter(Locale locale);
    Str_000017D0 SetButtonNavigationString_Back(wchar_t const*);
    int GetString_Back(Locale locale);
#else
    RetByValue SetButtonNavigationString_Back(wchar_t const*);
#endif
}
}
#endif
#if defined(__cplusplus) && FW_VERSION == 100
extern "C++" {
namespace paf {
/* fills in up to nine arguments of the format; returns the result string */
Str_000017D0 FormatString(const wchar_t *fmt, const wchar_t *a1, const wchar_t *a2, const wchar_t *a3, const wchar_t *a4,
                          const wchar_t *a5, const wchar_t *a6, const wchar_t *a7, const wchar_t *a8, const wchar_t *a9);
}
}
#endif

#ifdef __cplusplus
#if FW_VERSION == 100
/* a named string local: 0x14 bytes on the stack (real class unknown; tmp/notes/idioms.md VWStrLocal) */
class NsuWStrLocal {
public:
    NsuWStrLocal() {}
    NsuWStrLocal(const u16 *s) {
        str.Assign(s);
    }

    Str_000017D0 str;
    s32 unk08[3];
};
#endif
#endif

struct Unk_D_00003D0C {
    u8 pad0[0x1C];
    s32 unk1C;
    u8 pad20[0x10];
    s32 unk30;
    s32 unk34;
    u8 unk38[8];
    s32 unk40;
    s32 unk44;
    s32 unk48;
    s32 unk4C;
};

struct Unk_func_00001EC8_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00001ED0_0 {
    u8 pad0[0x8];
    s32 unk8;
};

struct Unk_func_00001ED8_0 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00001EE0_0 {
    u8 pad0[0x10];
    s32 unk10;
};

struct Unk_func_00001EE8_0 {
    u8 pad0[0x14];
    s32 unk14;
};

struct Unk_func_00001EF0_0 {
    u8 pad0[0x18];
    s32 unk18;
};

struct Unk_func_00001EF8_0 {
    u8 pad0[0x1C];
    s32 unk1C;
};

struct Unk_func_00001F24_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00001F40_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_00001F5C_0 {
    u8 pad0[0x4];
    s32 unk4;
};

struct Unk_func_000032C0_0 {
    u8 pad0[0x4];
    s32 unk4;
    u8 pad8[0x14];
    s32 unk1C;
};

struct Unk_func_00003514_0 {
    s32 unk0;
    s32 unk4;
    s32 unk8;
};

#ifdef __cplusplus
extern "C" char PRX_ZERO;
/* a string-like buffer (empty = the PRX_ZERO sentinel), real name unknown */
class VStr {
public:
    char *buf;
    s32 len;
    VStr &Assign(const char *s, s32 n);
#if FW_VERSION == 100
    VStr &Assign(const char *s);
#endif
    VStr &operator=(const VStr &o);
};
#endif

#ifdef __cplusplus
#if FW_VERSION == 100
/* a VStr with one more word: the page-stack element (only its D1 is in the binary) */
class Str_000005CC : public VStr {
public:
    s32 unk8;
    Str_000005CC() {
        buf = &PRX_ZERO;
        len = 0;
    }
    Str_000005CC(const Str_000005CC &o) {
        buf = &PRX_ZERO;
        len = 0;
        VStr::operator=(o);
    }
    ~Str_000005CC();
};
/* a named string local: 0x14 bytes on the stack (real class unknown; tmp/notes/idioms.md VWStrLocal) */
class NsuStrLocal {
public:
    Str_000005CC str;
    s32 unk0C[2];
};
#else
/* a string-like buffer (empty = the PRX_ZERO sentinel); only its D1 is in the binary */
class Str_000005CC {
public:
    char *buf;
    ~Str_000005CC();
};
#endif
#endif

#if defined(__cplusplus) && FW_VERSION == 100
/* paf::View::Argument as returned by GetArg (type, value, string form); paf.h's Argument lacks the string member */
class NsuArg {
public:
    s32 type;
    s32 value;
    Str_000005CC str;
    operator int() const __asm__("_ZNK3paf4View8ArgumentcviEv");
};
NsuArg NsuViewGetArg(const paf::View *view, const char *name) __asm__("_ZNK3paf4View6GetArgEPKc");
#endif

#ifdef __cplusplus
#if FW_VERSION == 100
typedef Str_000005CC VArrElem;
#else
/* an array element type with a trivial (inlined, empty) destructor; real type unknown */
struct VArrElem {
    s32 v;
    ~VArrElem() {}
};
#endif
#endif

#ifdef __cplusplus
/* the (empty) allocator the array ctor takes */
class VAlloc {
};
/* an array of VArrElem (template instance; real class unknown) */
class Arr_00003514 {
public:
    VArrElem *data;
    s32 count;
    s32 capacity;
    Arr_00003514(const VAlloc &a = VAlloc());
#if FW_VERSION == 100
    /* iterator (a class with a user copy ctor: kept in memory) */
    class Iter {
    public:
        VArrElem *p;
        Iter() {}
        Iter(VArrElem *q) : p(q) {}
        Iter(const Iter &o) : p(o.p) {}
        bool operator!=(const Iter &o) const {
            return p != o.p;
        }
        Iter operator++(int) {
            Iter old(*this);
            p++;
            return old;
        }
        VArrElem *operator->() const {
            return p;
        }
    };
    Iter Begin() {
        return Iter(data);
    }
    Iter End() {
        return Iter(data + count);
    }
#endif
    void Reserve(int n);
    void Grow(int n);
    void Clear();
    void PopBack();
    void PushBack(const VArrElem &e);
    ~Arr_00003514();
};
#endif

#ifdef __cplusplus
/* the page manager (twin of netplay_client_plugin's Class_0000E6C0_2).
   vtables are data: _ZTV16Class_00004490_2 = D_00004490 - 8, _ZTV14Class_00004490 = D_000043B8 - 8 */
class Class_00004490_2 {
public:
    Class_00004490_2(int n);
    /* inline (inlined into ~Class_00004490); its out-of-line D1/D0 are emitted in netplay_server_utility_str.c */
#ifdef NSU_CLASS_00004490_2_DTOR
    virtual ~Class_00004490_2();
#else
    virtual ~Class_00004490_2() {}
#endif
#if FW_VERSION == 100
    virtual void Init(paf::View *view);
    virtual void Term();
    virtual void CloseAll();
    virtual int ReturnTopmenu(int arg);
    virtual s32 PushPage(const char *page);
    virtual s32 PopPage();
    virtual s32 ReplacePage(const char *page);
    void Dump();
#else
    virtual void vfunc08();                 /* func_0000320C */
    virtual void vfunc0C();                 /* func_000032A0: clear */
    virtual void vfunc10();                 /* func_000025E4: close */
    virtual int vfunc14(int arg);           /* func_000032F8 */
#endif

    paf::View *unk4;
    s32 unk8;  /* the system_plugin view */
    s32 unkC;  /* the topmenu_plugin view */
    void *unk10;
    struct NsuHandler {
        void (*unk0)(s32 arg);
    } *unk14;
    s32 unk18;
    s32 unk1C;
    Arr_00003514 arr; /* 0x20 */
};
class Class_00004490 : public Class_00004490_2 {
public:
    Class_00004490(int n);
    virtual ~Class_00004490();
#if FW_VERSION == 100
    virtual void Init(paf::View *view);
    virtual void Term();
#endif
};
#endif

typedef void (*func_ptr)(void);

#ifndef __cplusplus
typedef struct Arr_00003514 Arr_00003514;
typedef struct Class_00004490 Class_00004490;
typedef struct Class_00004490_2 Class_00004490_2;
typedef struct NsuArg NsuArg;
typedef struct NsuStrLocal NsuStrLocal;
typedef struct NsuWStrLocal NsuWStrLocal;
typedef struct Str_000005CC Str_000005CC;
typedef struct Str_000017D0 Str_000017D0;
typedef struct VAlloc VAlloc;
typedef struct VStr VStr;
struct Arr_00003514 {
    void *vptr;
};
struct Class_00004490 {
    void *vptr;
    paf::View *unk4;
    s32 unk8;
    s32 unkC;
    void *unk10;
    } *unk14;
    s32 unk18;
    s32 unk1C;
};
struct Class_00004490_2 {
    void *vptr;
    paf::View *unk4;
    s32 unk8;
    s32 unkC;
    void *unk10;
    } *unk14;
    s32 unk18;
    s32 unk1C;
};
struct NsuArg {
    void *vptr;
};
struct NsuStrLocal {
    void *vptr;
    u8 pad4[0x8];
    s32 unk0C[2];
};
struct NsuWStrLocal {
    void *vptr;
    u8 pad4[0x4];
    s32 unk08[3];
};
struct Str_000005CC {
    void *vptr;
    u8 pad4[0x4];
    s32 unk8;
};
struct Str_000017D0 {
    void *vptr;
};
struct VAlloc {
    void *vptr;
};
struct VStr {
    void *vptr;
};
#endif

#if FW_VERSION == 100
extern const char D_0000375C[];
#else
extern s8 D_0000375C;
#endif
#if FW_VERSION == 100
extern const char D_00003770[];
#else
extern s8 D_00003770;
#endif
#if FW_VERSION == 100
extern const char D_000037C0[];
#else
extern M2C_UNK D_000037C0;
#endif
#if FW_VERSION == 100
extern const char D_000037D0[];
#endif
#if FW_VERSION == 100
extern const char D_000037E4[];
#else
extern M2C_UNK D_000037E4;
#endif
#if FW_VERSION == 100
extern const char D_000037F8[];
#endif
#if FW_VERSION == 100
extern const char D_0000381C[];
#endif
#if FW_VERSION == 100
extern const u16 D_00003A24[];
#endif
#if FW_VERSION == 100
extern const u16 D_00003A3C[];
#endif
#if FW_VERSION == 100
extern u8 D_00003BD8;
#endif
#if FW_VERSION == 100
extern u8 D_00003C8C;
#endif
extern u8 D_00003CA8[];
extern u8 D_00003CB8[];
#if FW_VERSION == 100
extern paf::View *D_00003CE0;
#endif
#if FW_VERSION == 100
extern NsuCallbacks *D_00003CEC;
#endif
extern NsuCallbacks *D_00003CF0;
extern struct Unk_D_00003D0C *D_00003D0C;
extern paf::View *D_00003D10;
extern u8 D_00003D14;
#if FW_VERSION == 100
extern s32 D_00003D18;
#endif
#if FW_VERSION == 100
extern u32 D_00003D1C;
#endif
#if FW_VERSION == 100
#ifdef __cplusplus
extern vsh::MessageDialog *D_00003D20;
#endif
#endif
#if FW_VERSION == 100
extern u8 *D_00003D24;
#else
extern M2C_UNK D_00003D24;
#endif
extern s32 D_00003D28;
#if FW_VERSION == 100
extern u16 D_00003D2C[];
#endif
extern s32 D_00003E2C;
extern M2C_UNK D_00003E30;
extern u8 D_00003E38[0x80];
#if FW_VERSION == 100
extern s32 D_00003EB8;
#endif
#if FW_VERSION == 100
extern s32 D_00003ECC;
#endif
extern s32 D_00003ED0;
#if FW_VERSION == 100
extern s32 D_00003ED4;
#endif
extern func_ptr D_00004068[];
extern M2C_UNK D_00004094_v103;
extern s8 D_0000409C;
extern s8 D_00004154;
extern s32 D_00004160;
extern M2C_UNK D_0000416C;
extern s8 D_00004174;
#if FW_VERSION == 100
extern const char D_000041CC[];
#endif
extern M2C_UNK D_000043B8;
extern s32 D_00004490;
extern M2C_UNK D_00004570;
extern M2C_UNK D_00004588;
extern Class_00004490 D_0000459C;
extern s32 D_000045D0;
extern s8 D_000045D4;
extern s32 D_000045E4;
extern s32 D_000045F0;
extern s32 D_00004600;
extern s32 D_00004608;
#if FW_VERSION == 100
extern NsuInfo16 D_000046A0;
#endif
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */
extern M2C_UNK func_00000E38;
extern s32 func_00000E6C;
extern M2C_UNK func_00000F58;
extern s32 func_00000FD8;

s32 Job_Cancel(s32, s32);
M2C_UNK Job_Start(M2C_UNK, M2C_UNK *, s32, M2C_UNK, M2C_UNK, M2C_UNK *);
#if defined(__cplusplus) && FW_VERSION == 100
/* SetButtonNavigationString_Enter/_Back seen as returning the 0x14-byte string local (frame layout; real type unknown) */
NsuWStrLocal NsuSetEnterString(const wchar_t *s) __asm__("_ZN3vsh31SetButtonNavigationString_EnterEPKw");
NsuWStrLocal NsuSetBackString(const wchar_t *s) __asm__("_ZN3vsh30SetButtonNavigationString_BackEPKw");
#endif
M2C_UNK func_00000000(...);
void func_0000015C(void);
void func_000001AC(void);
u8 func_000001E4(void);
s32 func_000001F0(void);
s32 func_000001FC(void);
#if FW_VERSION == 100
void func_0000021C(paf::View *view);
#endif
#if defined(__cplusplus) && FW_VERSION == 100
void func_000002F8(paf::View *view);
#endif
void func_00000388(void);
void func_000003CC(void);
void func_00000430(void);
void func_000004AC(void);
void func_000004CC(void);
void func_000004D0(void);
void func_000004DC(s32 arg0);
M2C_UNK func_00000500(M2C_UNK, M2C_UNK);
void func_0000058C(void);
void func_000005AC(void);
#if FW_VERSION == 100
void func_000005F4(s32);
#else
s32 func_000005F4(s32);
#endif
s32 func_00000634(s32);
#if FW_VERSION == 100
void func_00000678(const char *close, const char *open);
#else
void func_00000678(s32 arg0, s32 arg1);
#endif
#if defined(__cplusplus) && FW_VERSION == 100
void func_00000678_v100(s32 accept, paf::PhScene *scene);
#endif
M2C_UNK func_000006D4(M2C_UNK);
#if FW_VERSION == 100
void func_0000073C(s32, paf::PhWidget *);
#endif
void func_000007E8(void);
void func_00000804(void);
#if FW_VERSION == 100
void func_00000820(paf::PhWidget *w);
#endif
#if defined(__cplusplus) && FW_VERSION == 100
void func_0000089C(paf::PhWidget *w);
#endif
void func_000008EC(void);
void func_00000908(void);
void func_00000928(void);
s32 func_00000A38(void);
#if FW_VERSION == 100
void func_00000AB8(s32, paf::PhWidget *, s32, s32);
#endif
void func_00000B70(void);
#if FW_VERSION == 100
void func_00000B90(s32, paf::PhWidget *, s32, s32);
#else
void func_00000B90(void);
#endif
#if FW_VERSION == 100
#ifdef __cplusplus
void func_00000C28(paf::PhScene *, s32, s32);
#endif
#endif
#if defined(__cplusplus) && FW_VERSION == 100
void func_00000D3C(paf::PhWidget *w);
#endif
void func_00000D4C(void);
void func_00000F3C(void);
#if FW_VERSION == 100
void func_00000F44(paf::PhWidget *w, NsuEvent *e);
#endif
#if defined(__cplusplus) && FW_VERSION == 100
void func_00000FC8(paf::PhWidget *w);
#endif
s32 func_00001048(void);
void func_0000116C(void);
void func_00001174(void);
void func_0000117C(void);
#if defined(__cplusplus) && FW_VERSION == 100
void func_00001184(paf::PhWidget *w);
#endif
void func_00001360(void);
#if defined(__cplusplus) && FW_VERSION == 100
void func_00001368(paf::PhWidget *w);
#endif
void func_00001430(void);
void func_00001438(void);
#if FW_VERSION == 100
void func_00001440(paf::PhWidget *w);
#endif
#if FW_VERSION == 100
void func_0000149C(paf::PhWidget *w);
#else
void func_0000149C(void);
#endif
#if FW_VERSION != 100
void func_00001528(s32 arg0, s32 arg1);
#endif
void func_000016C8(void);
void func_000016D4(void);
void func_00001714(void);
void func_0000171C(void);
void func_00001724(void);
void func_0000172C(s32 arg0);
#ifdef __cplusplus
s32 func_00001770(paf::PhWidget *plane, s32 n, void (*cb)(void), s32 a3);
#endif
void func_00001790(s32 arg0);
s32 func_000017D0(s32);
void func_00001800(s32 arg0, s32 arg1);
void func_0000186C(u8 arg0, float arg1);
/* func_000018CC passes only the first argument (f12 left as is) */
void func_000018CC(void);
#if FW_VERSION != 100
M2C_UNK func_000018EC(s32, s32, s32);
#endif
void func_0000192C(void);
u32 func_000019A0(const char *src, s32 unused, u16 *dst, u32 max);
#if FW_VERSION != 100
void func_000019A8(Class_00004490_2 *p, paf::View *view);
#endif
#if FW_VERSION != 100
void func_000019C4(Class_00004490_2 *p);
#endif
s32 func_00001A3C(NsuPageMgr *arg0);
s32 func_00001A44(NsuPageMgr *arg0);
s32 func_00001A4C(NsuPageMgr *arg0);
s32 func_00001A54(NsuPageMgr *arg0);
s32 func_00001A5C(NsuPageMgr *arg0);
s32 func_00001A64(NsuPageMgr *arg0);
s32 func_00001A6C(NsuPageMgr *arg0);
void func_00001A78(u8 ok);
void func_00001A98(NsuPageMgr *arg0, s32 arg1);
void func_00001AB4(NsuPageMgr *arg0, s32 arg1);
void func_00001AD0(NsuPageMgr *arg0, s32 arg1);
s32 func_00001B50(void);
s32 func_00001CC4(s32 arg0);
#if FW_VERSION == 100
s32 func_00001D30(s32, s32, s32);
#endif
s32 func_00001E08(NsuInfo16 *out);
void func_00001E34(Class_00004490_2 *p, paf::View *view);
s32 func_00001E4C(void);
void func_00001E50(Class_00004490_2 *p);
s32 func_00001EC8(struct Unk_func_00001EC8_0 *arg0);
s32 func_00001ED0(struct Unk_func_00001ED0_0 *arg0);
s32 func_00001ED8(struct Unk_func_00001ED8_0 *arg0);
#if FW_VERSION == 100
s32 func_00001EDC(void);
#endif
s32 func_00001EE0(struct Unk_func_00001EE0_0 *arg0);
s32 func_00001EE8(struct Unk_func_00001EE8_0 *arg0);
s32 func_00001EF0(struct Unk_func_00001EF0_0 *arg0);
s32 func_00001EF8(struct Unk_func_00001EF8_0 *arg0);
void func_00001F00(NsuPageMgr *arg0, s32 arg1);
void func_00001F24(struct Unk_func_00001F24_0 *arg0, s32 arg1);
s32 func_00001F28(void);
void func_00001F40(struct Unk_func_00001F40_0 *arg0, s32 arg1);
void func_00001F5C(struct Unk_func_00001F5C_0 *arg0, s32 arg1);
void func_00001F78(M2C_UNK **arg0);
void func_00001FA0(M2C_UNK **arg0);
s32 func_00001FB4(void);
s32 func_00002110(void);
#if FW_VERSION == 100
s32 func_00002248(void);
#endif
void func_000022D4(void);
#if FW_VERSION == 100
void func_000022E8(s32, s32);
#endif
s32 func_00002370(void);
s32 func_000023A8(void);
s32 func_000023E0(void);
s32 func_00002468(void);
s32 func_00002534(s32 a, s32 b, s32 c);
s32 func_000025AC(u8 **out);
#if FW_VERSION != 100
void func_000025E4(void *arg0);
#endif
s32 func_00002638(void);
s32 func_000026F8(void);
s32 func_00002A38(void);
#if FW_VERSION == 100
void func_00002C18(s32 arg0, const void *mac, const void *data);
#else
void func_00002C18(s32 arg0, s32 arg1, s32 arg2);
#endif
#if FW_VERSION == 100
s32 func_00002C88(NsuSendJob *job, s32 arg1, s32 *arg2);
#endif
#if FW_VERSION == 100
s32 func_00002DB4(NsuSendJob *job);
#else
void func_00002DB4(s32 arg0);
#endif
#if FW_VERSION == 100
void func_00002E64(s32 arg0, void *p);
#else
void func_00002E64(s32 arg0, s32 arg1);
#endif
M2C_UNK func_00002F64(...);
#if FW_VERSION != 100
void func_0000320C(Class_00004490_2 *p, paf::View *view);
#endif
#if FW_VERSION != 100
void func_000032A0(Class_00004490_2 *p);
#endif
void func_000032C0(struct Unk_func_000032C0_0 *arg0);
#if FW_VERSION != 100
s32 func_000032F8(Class_00004490_2 *p, s32 arg);
#endif
M2C_UNK func_00003520(...);
#if FW_VERSION != 100
M2C_UNK func_00003558(void *);
#endif
#if FW_VERSION != 100
void func_000036E8(VStr *arg0, s32 arg1);
#endif
M2C_UNK func_000038F0(s32, s32, s32);
void func_0000399C(M2C_UNK **arg0);
void func_000039C4(s32 **arg0);
void func_00003A00(void);
M2C_UNK func_00003A58(...);
s32 module_start(s32 arg0, s32 *arg1);
s32 module_stop(void);
u32 sceCccDecodeUTF8(const char **src);
void sceCccEncodeUTF16(u16 **dst, u32 c);
s32 sceKernelDelayThread(u32 usec);
s32 sceNetAdhocDownloadAbortReplySession(...);
s32 sceNetAdhocDownloadAbortSend(void);
s32 sceNetAdhocDownloadCreateServer(s32 a, s32 b, s32 c, void (*cb)(s32, s32, s32), s32 e);
s32 sceNetAdhocDownloadDeleteServer(void);
s32 sceNetAdhocDownloadInitServer(s32);
s32 sceNetAdhocDownloadReplySession(void *, s32);
s32 sceNetAdhocDownloadSend(s32, void *, s32 (*)(NsuSendJob *, s32, s32 *));
s32 sceNetAdhocDownloadStartServer(s32 a, s32 b, s32 c, s32 d);
s32 sceNetAdhocDownloadStopServer(void);
s32 sceNetAdhocDownloadTermServer(void);
s32 sceNetAdhocInit(void);
s32 sceNetAdhocMatchingInit(s32);
s32 sceNetAdhocMatchingTerm(void);
s32 sceNetAdhocTerm(void);
s32 sceNetAdhocctlAddHandler(void (*h)(s32, s32), void *arg);
s32 sceNetAdhocctlConnect(const void *name);
s32 sceNetAdhocctlDelHandler(s32);
s32 sceNetAdhocctlDisconnect(void);
s32 sceNetAdhocctlInit(s32, s32, void *);
s32 sceNetAdhocctlTerm(void);
s32 sceNetInit(s32, s32, s32, s32, s32);
s32 sceNetTerm(void);
#if defined(__cplusplus) && FW_VERSION == 100
const u16 *scePaf_BB3CBD19(paf::View *view, const char *name, s32 n);
#else
s32 scePaf_BB3CBD19(s32, M2C_UNK *, M2C_UNK);
#endif
s32 sceUtilityGetSystemParamString(s32 id, char *buf, s32 len);
#if defined(__cplusplus) && FW_VERSION == 100
s32 sceVshCommonGui_1A6F3382(paf::PhWidget *plane, Str_000017D0 *msg, s32 type, void (*cb)(void), s32 a4, s32 a5, s32 a6);
#endif
#if defined(__cplusplus) && FW_VERSION == 100
void sceVshCommonGui_9F196654(vsh::MessageDialog *dlg, u32 pct);
#else
void sceVshCommonGui_9F196654(s32 *arg0);
#endif
#if defined(__cplusplus) && FW_VERSION == 100
void sceVshCommonGui_D4353F96(paf::SurfaceRCPtr<paf::Surface> *tex, const u16 *title, const u16 *text);
#endif
#if defined(__cplusplus) && FW_VERSION == 100
s32 sceVshCommonUtil_7EEFA381(Str_000017D0 *msg, s32 err);
#endif
#if FW_VERSION == 100
s32 sce_paf_private_free(void *p);
#else
M2C_UNK sce_paf_private_free(s32);
#endif
M2C_UNK sce_paf_private_free2(void *);
void *sce_paf_private_malloc(unsigned int size);
void *sce_paf_private_malloc2(unsigned int size);
void *sce_paf_private_memcpy(void *dst, const void *src, unsigned int n);
void *sce_paf_private_memset(void *, s32, u32);
int sce_paf_private_printf(const char *, ...);
s32 sce_paf_private_strcmp(const char *a, const char *b);
#if FW_VERSION == 100
s32 sce_paf_private_strlen(const char *s);
#else
s32 sce_paf_private_strlen(s32);
#endif
s32 sce_paf_private_swprintf(u16 *buf, s32 n, const u16 *fmt, ...);
#if FW_VERSION == 100
s32 sce_paf_private_wcslen(const u16 *s);
#else
s32 sce_paf_private_wcslen(s32);
#endif

#ifdef __cplusplus
}
#endif

#endif
