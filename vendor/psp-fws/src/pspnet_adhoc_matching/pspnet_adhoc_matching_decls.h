/*
 * Source: psp-fws/src/pspnet_adhoc_matching/pspnet_adhoc_matching_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef PSPNET_ADHOC_MATCHING_DECLS_H
#define PSPNET_ADHOC_MATCHING_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct SceNetAdhocMatchingCtx {
    struct SceNetAdhocMatchingCtx *next;
    s32 id;
    s32 running;
    s32 mode;
    s32 maxPeers;
    u16 port;
    u16 pad16;
    u32 bufSize;
    u32 unk1C;
    u32 helloDelay;
    u32 pingDelay;
    s32 initCount;
    u32 msgDelay;
    void (*handler)(s32, s32, u8 *, s32, void *);
#if FW_VERSION >= 201
    s32 unk34_v201;
#endif
    s32 pdpId;
    u32 evThid;
    u32 mbxId;
    s32 inputThid;
    s32 helloLen;
    u8 *helloBuf;
    u8 pad4C[0x14];
    s32 reqLen;
    u8 *reqBuf;
    s32 helloAlarmId;
} SceNetAdhocMatchingCtx;

typedef struct SceNetAdhocMatchingPeer {
    struct SceNetAdhocMatchingPeer *next;
    s32 state;
    u8 mac[8];
    u32 peerHelloDelay;
    u32 peerPingDelay;
    s32 rxLen;
    u8 *rxBuf;
    s32 optLen;
    void *optBuf;
#if FW_VERSION >= 201
    u8 pad28[0x18];
#else
    u8 pad28[0x14];
#endif
    u8 mbxHdr[8];
    s32 msgType;
    void *msgPeer;
    s32 msgFlags;
    s32 rexmtAlarmId;
    s32 pingRetry;
#if FW_VERSION >= 201
    s32 pad5C;
#endif
    u32 mbxId;
#if FW_VERSION >= 201
    u8 pad64[0x38];
#else
    u8 pad5C[0x40];
#endif
    s32 pingAlarmId;
} SceNetAdhocMatchingPeer;


#if FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define func_00002DEC memchr
#endif

#if FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define func_00002E98 memcmp
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define LIBSYM_memcpy __asm__("memcpy")
#else
#define LIBSYM_memcpy
#endif

#if FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define func_00002E24 memmove
#endif

#if FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 151 || FW_VERSION == 152
#define LIBSYM_memset __asm__("memset")
#else
#define LIBSYM_memset
#endif

struct Unk_func_0000113C_0 {
    u8 pad0[0x3C];
    u32 unk3C;
    u32 unk40;
};

struct Unk_func_00002188_0 {
    u8 pad0[0x38];
    s32 unk38;
};

struct Unk_func_000023E8_0 {
    u8 pad0[0x48];
    s32 unk48;
    void * unk4C;
};

struct Unk_func_00002420_0 {
    u8 pad0[0x14];
    u16 unk14;
    u8 pad16[0x22];
    s32 unk38;
    u8 pad3C[0xC];
    s32 unk48;
    void * unk4C;
};

struct Unk_func_0000256C_0 {
    u8 pad0[0x14];
    u16 unk14;
    u8 pad16[0x22];
    s32 unk38;
    u8 pad3C[0x28];
    s32 unk64;
    void * unk68;
};

struct Unk_func_00002648_0 {
    u8 pad0[0x64];
    s32 unk64;
    void * unk68;
};

struct Unk_func_00002794_0 {
    u8 pad0[0x38];
    s32 unk38;
    u8 pad3C[0x8];
    u32 unk44;
};

struct Unk_func_000029F8_0 {
    u8 pad0[0x2C];
    u32 unk2C;
};

struct Unk_func_000029F8_1 {
    u8 pad0[0x54];
    s32 unk54;
};

struct Unk_func_00002AF4_0 {
    u8 pad0[0x6C];
    s32 unk6C;
};

struct Unk_func_00002B68_0 {
    u8 pad0[0x54];
    s32 unk54;
};

struct Unk_func_00002BB8_0 {
    u8 pad0[0x6C];
    s32 unk6C;
};

struct Unk_func_00002C08_0 {
    u8 pad0[0x48];
    s32 unk48;
    void *unk4C;
    s32 unk50;
    s32 unk54;
    u8 pad58[0x8];
    u32 unk60;
};

struct Unk_func_00002C64_0 {
    u8 pad0[0x48];
    s32 unk48;
    void *unk4C;
    s32 unk50;
    s32 unk54;
    u8 pad58[0x8];
    u32 unk60;
};

struct Unk_func_00002CC0_0 {
    u8 pad0[0x40];
    u32 unk40;
    u8 pad44[0x14];
    s32 unk58;
    s32 unk5C;
    s32 unk60;
    u8 pad64[0x8];
    s32 unk6C;
};

struct MatchingThreads {
    u8 unk0[0x38];
    s32 thid;   
    s32 mbx;    
};

extern s32 D_000033F4;
extern s32 D_000033F8;
extern s32 D_00003404;
extern M2C_UNK D_00003410;
extern s32 D_00003454;
extern s32 D_00003458;
extern s32 D_00003A44;
extern s32 D_00003A48;
extern s32 D_00003DB0;
extern s32 D_00003DB4;
extern s32 D_00003DB8;
extern s32 D_00003DC4;
extern s32 D_00003DC8;
extern s32 D_00004898;
extern M2C_UNK func_000022A4;
s32 func_00002374(void *arg0);
extern M2C_UNK func_00002948;
extern M2C_UNK func_000035DC;
s32 pmp_rexmt_handler(void *arg0);

s32 _sce_pspnet_adhoc_matching_pool_maxalloc(void);
s32 _sce_pspnet_pmp_lock(void);
void _sce_pspnet_pmp_lockterm(void);
s32 _sce_pspnet_pmp_malloc_init(u32 arg0);
void _sce_pspnet_pmp_malloc_term(void);
void _sce_pspnet_pmp_stoptimer(SceNetAdhocMatchingPeer *arg0);
void _sce_pspnet_pmp_unlock(s32 arg0);
void func_00000D58(SceNetAdhocMatchingCtx *arg0, s32 * arg1);
s32 func_00000DBC(SceSize args, void *argp);
void func_0000113C(struct Unk_func_0000113C_0 *arg0, s32 *arg1);
void func_0000181C(SceNetAdhocMatchingCtx *arg0);
void func_00001A74(SceNetAdhocMatchingCtx *arg0);
s32 func_00001AAC(SceNetAdhocMatchingCtx *arg0);
s32 func_00001C24(SceNetAdhocMatchingCtx *arg0, s32 arg1);
void func_00001D08(SceNetAdhocMatchingCtx *arg0);
void func_00001E50(SceNetAdhocMatchingCtx *arg0, s32 * arg1);
void func_000020AC(SceNetAdhocMatchingCtx *arg0, SceNetAdhocMatchingPeer *arg1);
s32 func_0000213C(SceNetAdhocMatchingCtx *arg0);
void func_00002188(struct Unk_func_00002188_0 *arg0);
void func_000021A8(SceNetAdhocMatchingCtx *arg0, u32 arg1);
void func_00002204(SceNetAdhocMatchingPeer *arg0);
void func_0000226C(SceNetAdhocMatchingCtx *arg0);
s32 func_00002300(SceNetAdhocMatchingPeer *arg0);
void func_000023E8(struct Unk_func_000023E8_0 *arg0);
s32 func_00002420(struct Unk_func_00002420_0 *arg0);
s32 func_0000256C(struct Unk_func_0000256C_0 *arg0, s32 arg1);
void func_0000260C(void);
void func_00002648(struct Unk_func_00002648_0 *arg0);
void func_000026A4(s32 arg0);
s32 func_000026F0(void);
s32 func_000026F8(void);
s32 func_00002708(void);
void func_00002794(struct Unk_func_00002794_0 *arg0, s32 *arg1);
void func_000027D8(void);
s32 func_000027FC(SceSize args, void *argp);
void func_00002824(s32 arg0);
s32 func_000028B4(void);
void func_000029F8(struct Unk_func_000029F8_0 *arg0, struct Unk_func_000029F8_1 *arg1);
void func_00002AF4(struct Unk_func_00002AF4_0 *arg0, u32 arg1);
#if FW_VERSION >= 300
void func_00002B68(SceNetAdhocMatchingPeer *arg0);
#else
void func_00002B68(struct Unk_func_00002B68_0 *arg0);
#endif
void func_00002BB8(struct Unk_func_00002BB8_0 *arg0);
s32 func_00002C08(struct Unk_func_00002C08_0 *arg0);
s32 func_00002C64(struct Unk_func_00002C64_0 *arg0);
s32 func_00002CC0(struct Unk_func_00002CC0_0 *arg0);
void *func_00002DEC(const void *s, int c, int n);
void *func_00002E24(void *dst, const void *src, s32 n);
int func_00002E98(const void *s1, const void *s2, int n);
u8 *func_00002ED8(u8 *arg0, u8 *arg1, s32 arg2) LIBSYM_memcpy;
void func_00002EE8(void);
void *func_00002F0C(void *s, int c, int n) LIBSYM_memset;
void func_00002F78(const void *src, void *dst, s32 n);
s32 func_00002FC4(void);
s32 func_00002FD4(void);
void func_000030C8(void);
void func_00003178(void *arg0);
s32 func_000031A0(void);
void func_00003308(SceNetAdhocMatchingCtx *arg0, SceNetAdhocMatchingPeer *arg1);
void func_00003478(SceNetAdhocMatchingPeer *arg0);
s32 func_000039B0(void);
void func_00003A1C(s32 arg0);
s32 module_start(void);
s32 module_stop(void);
s32 pmp_keepalive_handler(SceNetAdhocMatchingPeer *arg0);
s32 sceKernelCancelAlarm(u32);
s32 sceKernelCpuResumeIntr(s32);
s32 sceKernelCpuSuspendIntr(void);
s32 sceKernelCreateVpl(void *, s32, u32, u32, void *);
s32 sceKernelDeleteMbx(u32);
s32 sceKernelDeleteSema(s32);
s32 sceKernelDeleteThread(u32);
s32 sceKernelDeleteVpl(u32);
s32 sceKernelFreeVpl(u32, void *);
s32 sceKernelGetThreadId(void);
s32 sceKernelSendMbx(u32, void *);
s32 sceKernelSetAlarm(u32, s32, void *);
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelWaitSema(s32, s32, void *);
s32 sceKernelWaitThreadEnd(u32, void *);
void sceNetAdhocMatchingGetPoolMaxAlloc(void);
s32 sceNetAdhocPdpCreate(void *, u32, u32, s32);
s32 sceNetAdhocPdpDelete(s32, s32);
s32 sceNetAdhocPdpSend(s32, void *, u32, void *, s32, u32, s32);
s32 sceNetAdhocSetSocketAlert(s32, s32);
s32 sceNetFreeThreadinfo(u32);
M2C_UNK sceNetMemset(void *, M2C_UNK, M2C_UNK);

#if FW_VERSION == 100
extern s32 D_0000340C;
s32 func_00002858(u16 port);
s32 func_00003104(u32 size);
void func_00003388();
s32 sceNetAdhocPdpRecv(s32 id, u8 *mac, u16 *port, void *buf, s32 *len, u32 timeout, s32 flag);
s32 sceKernelReceiveMbx(s32 id, void **msg, void *timeout);
#endif

#endif
