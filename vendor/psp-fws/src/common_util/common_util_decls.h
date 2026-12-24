/*
 * Source: psp-fws/src/common_util/common_util_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef COMMON_UTIL_DECLS_H
#define COMMON_UTIL_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct CuRegHandle {
    union {
        s32 regHandle;
        u8 regOpen;
    };
    s32 regOrFd;
    s32 catHandle;
    s32 unkC;
    u8 dirty;
    u8 pad11[0x7B];
    s32 unk8C;
    u8 pad90[0x7C];
    s8 unk10C;
} CuRegHandle;


#ifdef __cplusplus
#include "paf.h"
#include "vsh.h"
extern "C" {
#endif

#ifdef __cplusplus
namespace vsh {
class RebootLock {
public:
    RebootLock();
    ~RebootLock();
    void Init();
    void Exit();
    void Reboot();
};
}
namespace vsh {
/* blocks of 0x40 bytes kept across a VSH reboot (D_0000DBFC in 1.00) */
class RebootSafeMemory {
public:
    enum Block {};
    static void SetBlock(Block, void*, unsigned int);
    static void GetBlock(Block, void*, unsigned int);
};
}
extern "C++" {
namespace vsh {
void FormatFileSizeString(wchar_t*, int, unsigned int);
int GetMsInfo(unsigned int*, unsigned int*, unsigned int*, unsigned int*);
void SetDateTimeDisplayType(int, int);
}
}
#endif

#ifdef __cplusplus
namespace paf {
class DateTime {
public:
    static void SetDateFormat(wchar_t const*);
    static void SetTimeFormat(wchar_t const*);
    static void SetDateTimeFormat(wchar_t const*);
};
}
#endif

#ifdef __cplusplus
/* a string-like buffer (16-bit chars; empty = the PRX_ZERO sentinel), real name unknown */
class VWStr {
public:
    u16 *buf;
    s32 len;
    VWStr &Append(const u16 *s, s32 n);
};
#endif

#ifdef __cplusplus
/* a field at a byte offset, addressed like a struct member (-O0 code folds the offset into the load) */
extern "C++" {
template <class T, int N> struct PafAt { u8 pad[N]; T f; };
template <class T> struct PafAt<T, 0> { T f; };
}
#define M2C_AT(expr, T, N) (((PafAt<T, N> *) (expr))->f)
#endif


/* unaligned little-endian fields (byte loads at -O0) */
struct PackedU16 { u16 v; } __attribute__((packed));
struct PackedU32At4 { u8 pad[4]; u32 v; } __attribute__((packed));
struct Unk68F4 { u8 *a; s32 b; };
#ifdef __cplusplus
extern "C++" {
template <int N> struct PafLE32 { u8 pad[N]; u32 v; } __attribute__((packed));
template <> struct PafLE32<0> { u32 v; } __attribute__((packed));
template <int N> struct PafLE16 { u8 pad[N]; u16 v; } __attribute__((packed));
template <> struct PafLE16<0> { u16 v; } __attribute__((packed));
}
#define LE32(p, N) (((PafLE32<N> *) (p))->v)
#define LE16(p, N) (((PafLE16<N> *) (p))->v)
#endif


struct Unk_sceVshCommonUtil_98E57F6D_0 {
    u8 unk0;
    u8 pad1[0x3];
    s32 unk4;
    s32 unk8;
    u8 padC[0x4];
    u8 unk10;
};

/* D_0000DFFC (1.00): the current date/time display types */
typedef struct DateTimeDisplayType { s32 time; s32 date; } DateTimeDisplayType;

/* a registry category handle (1.00 layout) */
typedef struct RegCat100 { s32 h; s32 cat; s32 err; u8 flush; } RegCat100;

typedef struct SceIoStat { u8 pad[0x58]; } SceIoStat;

/* an open system file and its index (1.00 layout) */
typedef struct SysFile100 { u8 ok; s32 fd; s32 index; s32 unkC; } SysFile100;

typedef struct SysIndexEntry { u8 raw[0x10]; } SysIndexEntry;

/* an output callback: fn(ctx, buf, n) returns the bytes written */
typedef struct SysWriter { s32 (*fn)(s32, s32, s32); s32 ctx; } SysWriter;

typedef void (*func_ptr)(void);

typedef struct SceRegParam { u32 regtype; char name[256]; u32 namelen; u32 unk2; u32 unk3; } SceRegParam;

#ifndef __cplusplus
typedef struct DateTime DateTime;
typedef struct RebootLock RebootLock;
typedef struct RebootSafeMemory RebootSafeMemory;
typedef struct VWStr VWStr;
struct DateTime {
    void *vptr;
};
struct RebootLock {
    void *vptr;
};
struct RebootSafeMemory {
    void *vptr;
};
struct VWStr {
    void *vptr;
};
#endif

extern s32 D_000080C0;
extern s32 D_000080C4;
extern func_ptr D_000088E8[];
extern u16 D_00008A14[];
extern const u16 D_00008A24[];
extern const u16 D_00008A30[];
extern char D_00008A5C[];
extern char D_00008A7C[];
extern wchar_t D_00008AD0[];
extern wchar_t D_00008AD4[];
extern wchar_t D_00008AE8[];
extern wchar_t D_00008AF4[];
extern wchar_t D_00008B08[];
extern wchar_t D_00008B18[];
extern wchar_t D_00008B2C[];
extern u8 D_00008B40[];
extern u8 D_00008B48[];
extern M2C_UNK D_00008B70;
extern s32 D_00008BF0;
extern s32 D_00008BF4;
extern s32 D_00008BF8;
extern s32 D_00008BFC;
extern s32 D_00008FE4;
extern s32 D_00008FE8;
extern s32 D_00008FEC;
extern char D_0000AB54[];
extern char D_0000AB5C[];
extern char D_0000AB7C[];
extern char D_0000ABA0[];
extern char D_0000ABBC[];
extern char D_0000ABD8[];
extern char D_0000ABF4[];
extern char D_0000AC14[];
extern char D_0000AC68[];
extern char D_0000ACB0[];
extern char D_0000AD90[];
extern char D_0000ADA0[];
extern char D_0000ADB4[];
extern char D_0000ADD8[];
extern char D_0000ADF8[];
extern char D_0000AE1C[];
extern char D_0000AE6C[];
extern char D_0000AE90[];
extern char D_0000AEB8[];
extern char D_0000AED4[];
extern M2C_UNK D_0000DBFC;
extern s32 D_0000DC2C;
extern s32 D_0000DC30;
extern DateTimeDisplayType D_0000DFFC;
extern s32 D_0000E79C;
extern s32 D_0000E7A0;
extern s32 D_0000E7A4;
extern s32 D_0000E7A8;
extern char PRX_ZERO; /* absolute 0: an undefined weak symbol's address (empty-buffer sentinel) */

M2C_UNK RebootLock_Lock(...);
M2C_UNK RebootLock_Unlock(...);
M2C_UNK func_00000000(...);
s32 func_00000168(const char *path, char *dir, char *name);
int func_00000920(void *value);
void func_00000978(void);
int func_00000CFC(void *value);
int func_00000E84(void *value);
int func_00000FBC(void *value);
void func_00001140(CuRegHandle *arg0);
void func_000011A8(void);
s32 func_000011B8(s32);
s32 func_00001248(void);
s32 func_00001250(s32, s32, s32);
void func_000012C0(void);
void func_000012F8(void);
void func_000013B0(RegCat100 *arg0, const char *path);
void func_0000148C(s32 arg0, s32 arg1);
#if FW_VERSION < 150
void func_00001550(CuRegHandle *arg0);
#else
void func_00001550(struct Unk_sceVshCommonUtil_98E57F6D_0 *arg0);
#endif
s32 func_000016F4(RegCat100 *arg0, const char *name, char *buf, s32 size);
s32 func_00001830(RegCat100 *arg0, const char *name, const char *str);
void func_00001974(SysFile100 *arg0, const char *path);
void func_00001ACC(s32 *arg0);
void func_00001B24(CuRegHandle *arg0);
void func_00001CD0(void);
s32 func_00001D00(SysFile100 *, s32, u32 *);
void func_00001D08(void);
void func_00001D88(CuRegHandle *arg0);
void func_00001DD8(CuRegHandle *arg0);
void func_00001F44(struct Unk_sceVshCommonUtil_98E57F6D_0 *arg0);
s32 func_00001FB8(s32 arg0);
void *func_00001FFC(s32 arg0, u32 arg1);
void func_000024A0(CuRegHandle *arg0);
void func_000024F8(void *arg0);
void func_00002790(s32 arg0, s32 arg1, s32 arg2);
s32 func_00003694(void *arg0, void *arg1, void *data, u32 size);
s32 func_00003B3C(void *arg0);
s32 func_00004514(void *arg0, void *arg1, s32 arg2, u32 arg3);
void func_00004C88(void *arg0, s32 *arg1);
void func_00005278(u16 *arg0, s32 arg1, s32 arg2);
u32 func_000052C0(void *arg0, s32 arg1, u32 arg2);
s32 func_000053A4(SysWriter *arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_000054FC(SysWriter *arg0, void *arg1);
void func_00006148(s32 arg0, s32 arg1);
s32 func_00006450(void *arg0, void *arg1);
void func_00006520(void *arg0);
void func_000067B4(s32 arg0, void *arg1);
s32 func_00006828(void *arg0, s32 arg1);
void func_000068F4(void *arg0, void *arg1);
s32 func_00006964(void *arg0, s32 arg1);
s32 func_00006A68(void *arg0);
s32 func_00006CE0(void *arg0);
s32 func_00006F48(void *arg0);
s32 func_0000719C(void *arg0, void *arg1, u32 arg2);
char *func_00007234(char *arg0, s32 arg1);
char *func_000074EC(char *arg0, s32 *arg1);
s32 func_000075BC(char *arg0, s32 *arg1);
void *func_000076C4(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 func_00007914(s32 arg0);
void func_00007968(s32 arg0);
void *func_000079A4(s32 arg0);
s32 func_00007A60(s32 arg0);
u8 *func_00007AF4(u8 *arg0, u8 *arg1, s32 arg2);
u8 *func_00007B88(u8 *arg0, s32 arg1, s32 arg2);
s32 func_00007C00(s8 *arg0, s8 *arg1, s32 arg2);
char *func_00007CD0(char *arg0, char *arg1);
s32 func_00007D44(char *arg0);
s32 func_00007DA4(u8 *arg0, u8 *arg1);
s32 func_00007E40(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 (*arg4)(s32, s32));
void func_00007F30(s32 arg0, s32 arg1, u32 arg2);
void func_00008034(s32 arg0, u32 arg1, s32 arg2, s32 (*arg3)(s32, s32));
s32 func_00008128(void *arg0, s32 arg1);
void func_000081A4(s32 arg0, u32 arg1, s32 arg2, s32 (*arg3)(s32, s32));
void func_00008218(s32 arg0, s32 arg1);
void func_00008378(void);
M2C_UNK func_000083D0(...);
s32 func_00008714(void *arg0);
s32 func_00008A34(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3);
s32 func_00008BE0(void *arg0, u8 *arg1, s32 arg2, s32 arg3);
M2C_UNK func_00009F60(...);
s32 module_start(void);
s32 module_stop(void);
int sceCccStrlenUTF8(const u8 *);
int sceCccUTF8toUTF16(u16 *, u32, const u8 *);
s32 sceIoClose(s32);
int sceIoDevctl(const char *, unsigned int, void *, int, void *, int);
int sceIoGetstat(const char *, SceIoStat *);
s64 sceIoLseek(s32, s64, s32);
s32 sceIoOpen(const char *, int, int);
s32 sceIoRead(s32, void *, u32);
s32 sceIoWrite(s32, void *, u32);
s32 sceKernelClearEventFlag(s32, u32);
s32 sceKernelCreateEventFlag(void *, u32, u32, void *);
s32 sceKernelCreateVpl(const char *, s32, s32, u32, void *);
s32 sceKernelDeleteEventFlag(s32);
M2C_UNK sceKernelDeleteVpl(s32);
s32 sceKernelFreeVpl(s32, s32);
s32 sceKernelPowerLock(s32);
s32 sceKernelPowerUnlock(s32);
s32 sceKernelResumeDispatchThread(s32);
s32 sceKernelSuspendDispatchThread(void);
s32 sceKernelTryAllocateVpl(s32, s32, void **);
s32 sceKernelWaitEventFlag(s32, u32, s32, void *, void *);
M2C_UNK scePowerCancelRequest(...);
M2C_UNK sceRegCloseCategory(s32);
M2C_UNK sceRegCloseRegistry(s32);
M2C_UNK sceRegFlushCategory(s32);
M2C_UNK sceRegFlushRegistry(s32);
int sceRegGetKeyInfoByName(u32, const char *, u32 *, u32 *);
int sceRegGetKeyValueByName(u32, const char *, void *, u32);
int sceRegOpenCategory(u32, const char *, int, u32 *);
int sceRegOpenRegistry(SceRegParam *, int, u32 *);
int sceRegSetKeyValue(u32, const char *, const void *, u32);
s32 sceSystemFileAddIndexW(void *arg0, s32 arg1, u32 arg2, u16 arg3, u32 arg4, s32 arg5);
s32 sceSystemFileCalcSizeW(void *arg0, s32 *arg1);
s32 sceSystemFileFree(s32 arg0);
s32 sceSystemFileGetIndex(s32 arg0, s32 arg1, s32 *arg2);
s32 sceSystemFileGetIndexInfo(void *arg0, void *arg1, s32 *arg2, s32 *arg3, s32 *arg4);
s32 sceSystemFileGetValue(void *arg0, void *arg1, void *out);
s32 sceSystemFileGetValuePtr(void *arg0, void *arg1, s32 *arg2);
s32 sceSystemFileInitFormatW(void **arg0);
s32 sceSystemFileLoadAll(u32 arg0, void **arg1);
s32 sceSystemFileLoadIndex(s32 arg0, s32 *arg1);
void sceSystemFileSaveToMemW(s32 arg0, s32 arg1, s32 arg2);
void sceVshCommonUtil_0587F20C(void);
void sceVshCommonUtil_0F553311(CuRegHandle *arg0);
void sceVshCommonUtil_107EDCD9(void);
void sceVshCommonUtil_1EBD43EA(void);
void sceVshCommonUtil_21EF453A(s32 arg0);
s32 sceVshCommonUtil_28B6AD3B(RegCat100 *arg0, const char *name, s32 value);
void sceVshCommonUtil_2ACAD845(RegCat100 *arg0, const char *path);
void sceVshCommonUtil_2EC7AF24(void);
s32 sceVshCommonUtil_3088B748(SysFile100 *arg0, s32 key, u16 *out, u32 outsize);
void sceVshCommonUtil_50B05438(s32 arg0, s32 arg1);
void sceVshCommonUtil_622815DD(void);
s32 sceVshCommonUtil_63FFE887(RegCat100 *arg0, const char *name, void *value);
VWStr *sceVshCommonUtil_7EEFA381(VWStr *str, u32 value);
void sceVshCommonUtil_8584376D(s32 arg0);
void sceVshCommonUtil_8BC15F89(void);
void sceVshCommonUtil_92DFBA5B(void);
void sceVshCommonUtil_9480072F(void);
void sceVshCommonUtil_951BC384(void);
#if FW_VERSION < 150
void sceVshCommonUtil_98E57F6D(CuRegHandle *arg0);
#else
void sceVshCommonUtil_98E57F6D(struct Unk_sceVshCommonUtil_98E57F6D_0 *arg0);
#endif
void sceVshCommonUtil_9E42444E(s32 arg0, s32 arg1, s32 arg2);
void sceVshCommonUtil_9E7D761E(SysFile100 *arg0, const char *path);
void sceVshCommonUtil_A2A69900(void);
M2C_UNK *sceVshCommonUtil_B55DCA45(void);
void sceVshCommonUtil_B9B916C5(CuRegHandle *arg0);
void sceVshCommonUtil_BBA70776(void);
void sceVshCommonUtil_DA88D006(s32 arg0, s32 arg1, s32 arg2);
void sceVshCommonUtil_E3761034(void);
void sceVshCommonUtil_E8297686(CuRegHandle *arg0);
void sceVshCommonUtil_E85C45FF(CuRegHandle *arg0);
s32 sceVshCommonUtil_EA163CDB(void);
s32 sceVshCommonUtil_EE5869D8(SysFile100 *, s32, void *, u32);
void sceVshCommonUtil_F25CBB92(void);
void sceVshCommonUtil_F6567B66(void);
void sce_paf_private_free2(void *);
void *sce_paf_private_malloc2(unsigned int);
void *sce_paf_private_memcpy(void *, void const *, int);
void *sce_paf_private_memset(void *, int, int);
int sce_paf_private_printf(const char *, ...);
char *sce_paf_private_strcpy(char *, char const *);
int sce_paf_private_strlen(char const *);
char *sce_paf_private_strncpy(char *, char const *, int);
char *sce_paf_private_strrchr(char const *, int);
int sce_paf_private_swprintf(u16 *, int, const u16 *, ...);
int sce_paf_private_wcslen(const u16 *);
int vshRegSysconfCloseRegistry(u32 h, int flush);
int vshRegSysconfGetAuthPassword(void *value);
int vshRegSysconfGetDateTimeFormat(void *date, void *time);
int vshRegSysconfGetDisplayLanguage(void *value);
int vshRegSysconfGetParentalLockLevel(void *value);
int vshRegSysconfGetRegistry(u32 h, char const *path, int type, int size, void *value);
int vshRegSysconfGetSummerTimeMode(void *value);
int vshRegSysconfGetTimezoneArea(void *value);
int vshRegSysconfGetUserName(void *value);
int vshRegSysconfOpenRegistry(SceRegParam *, u32 *);
int vshRegSysconfSetAuthPassword(void *value);
int vshRegSysconfSetDisplayLanguage(void *value);
int vshRegSysconfSetUserName(void *value, int len);
int vshRegSysconfSetTimezoneArea(void *value, int len);
int vshRegSysconfSetRegistry(u32 h, char *path, int size, void *value);
int vshRegSysconfSetTimezoneOffset(void *value);

#ifdef __cplusplus
}
#endif

#endif
