/*
 * Source: psp-fws/src/pspnet_adhoc_download/pspnet_adhoc_download_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef PSPNET_ADHOC_DOWNLOAD_DECLS_H
#define PSPNET_ADHOC_DOWNLOAD_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct AdhocDlQueue {
    u8 pad0[0xA8];
    void *head;
    s32 tail;
} AdhocDlQueue;


#if FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 152
#define func_00001D28 memchr
#endif

#if FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150
#define func_00001DD4 memcmp
#endif

#if FW_VERSION == 100 || FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 152
#define func_00001E14 memcpy
#endif

#if FW_VERSION == 102 || FW_VERSION == 103 || FW_VERSION == 150 || FW_VERSION == 152
#define func_00001E48 memset
#endif

typedef struct {
    s32 state;        /* 0x00 */
    s32 unk4;
    void *buf;        /* 0x08 */
    s32 unkC;
    s32 unk10;
    s32 matchingId;   /* 0x14 */
    s32 unk18;
    s32 sock;         /* 0x1C */
    s32 unk20;
    u16 unk24;
} SceDlCtx;

extern s32 D_00002390;
extern SceDlCtx *D_00002394;
extern s32 D_000023C0;
extern SceDlCtx *D_000023C4;
extern s32 D_000023C8;
#if FW_VERSION == 100
extern SceDlCtx D_00002398;
extern SceDlCtx D_000023D0;
s32 func_00002150(u32 size);
char *func_00001B1C(u8 tag0, void *buf, int buflen, int *datalen);
u8 *func_00001CC8_v100(u8 tag, u8 *data, int len, u8 *buf);
void func_00000590(s32 id, s32 event, u8 *mac, s32 optlen, void *opt);
void func_00001950(s32 id, s32 event, u8 *mac, s32 optlen, void *opt);
s32 sceUtilityGetSystemParamString(s32 id, char *str, s32 len);
s32 sceNetAdhocMatchingCreate(s32 mode, s32 maxpeers, u16 port, s32 bufsize, u32 hellodelay, u32 pingdelay, s32 initcount, u32 msgdelay, void *callback);
s32 sceNetGetLocalEtherAddr(u8 *mac);
s32 sceNetAdhocPtpOpen(u8 *srcmac, u16 srcport, u8 *dstmac, u16 dstport, u32 bufsize, u32 rexmt_int, s32 rexmt_cnt, s32 flag);
s32 sceNetAdhocPtpConnect(s32 id, u32 timeout, s32 flag);
s32 sceNetAdhocPtpListen(u8 *srcmac, u16 srcport, u32 bufsize, u32 rexmt_int, s32 rexmt_cnt, s32 queue, s32 flag);
s32 sceNetAdhocPtpAccept(s32 id, u8 *addr, u16 *port, u32 timeout, s32 flag);
s32 sceNetAdhocPtpSend(s32 id, void *data, s32 *datasize, u32 timeout, s32 flag);
s32 sceNetAdhocPtpRecv(s32 id, void *data, s32 *datasize, u32 timeout, s32 flag);
s32 sceNetAdhocPtpFlush(s32 id, u32 timeout, s32 flag);
s32 sceNetAdhocPtpClose(s32 id, s32 flag);
s32 sceKernelDelayThread(u32 usec);
s32 sceKernelWaitSema(s32 id, s32 count, void *timeout);
s32 sceKernelSignalSema(s32 id, s32 count);
void *func_00001CC8(const u8 *mac);
struct SceDlServer1950;
s32 func_0000158C(struct SceDlServer1950 *srv, u8 *mac, s32 optlen, void *opt);
#endif
extern s32 D_000023FC;
extern s32 D_00002904;
extern void *D_00003D64;
extern s32 D_00003D90;

#if FW_VERSION == 100
M2C_UNK D_00003BEC();
#endif
s32 *func_00000A9C(AdhocDlQueue *arg0);
void *func_00001D28(const void *s, int c, int n);
void *func_00001D60(void *dst, const void *src, s32 n);
int func_00001DD4(const void *s1, const void *s2, int n);
u8 *func_00001E14(u8 *arg0, u8 *arg1, s32 arg2);
void *func_00001E48(void *s, int c, int n);
void func_00001EB4(const void *src, void *dst, s32 n);
void func_00001ED8(void *p, s32 n);
s32 func_000020D4(s32 arg0);
void func_00002118(void);
void func_000021C4(void *arg0);
s32 module_start(void);
s32 module_stop(void);
#if FW_VERSION == 100
s32 sceKernelCreateVpl(void *, s32, u32, u32, void *);
#endif
s32 sceKernelCreateEventFlag(const char *name, u32 attr, u32 bits, void *opt);
s32 sceNetAdhocMatchingSelectTarget(s32 id, u8 *mac, s32 optlen, void *opt);
s32 sceNetAdhocMatchingCancelTarget(s32 id, u8 *mac);
s32 sceKernelWaitEventFlag(s32 id, u32 bits, u32 wait, u32 *out, void *timeout);
s32 sceKernelDeleteEventFlag(s32 id);
s32 sceKernelCreateSema(const char *name, u32 attr, s32 init, s32 max, void *opt);
s32 sceKernelDeleteSema(s32 id);
s32 sceKernelDeleteVpl(s32);
s32 sceKernelFreeVpl(s32, void *);
s32 sceNetAdhocDownloadInitServer(s32 arg0);
s32 sceNetAdhocMatchingDelete(s32 id);
s32 sceNetAdhocMatchingStart(s32 id, s32 a1, s32 a2, s32 a3, s32 a4, s32 a5, s32 a6);
s32 sceNetAdhocMatchingStop(s32 id);
s32 sceNetAdhocSetSocketAlert(s32 id, s32 flag);

#endif
