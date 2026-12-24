/*
 * Source: psp-fws/src/mgr/mgr_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef MGR_DECLS_H
#define MGR_DECLS_H

#include "common.h"
#include "m2c_macros.h"

struct D_0000B050_s {
    u8 unk0;
    u8 unk1;
    u8 unk2;
    u8 unk3;
};

typedef struct {
    SceUID sema;
    SceUID evf;
    s32 initCount;
    s32 (*cb)(void *);
    s32 (*intrCb)(void *);
    void *cbArg;
} MgrCtrl;
typedef char chk_MgrCtrl[(sizeof(MgrCtrl) == 0x18) ? 1 : -1];

typedef struct {
    u32 w[4];
    u8 data[0x3F0];
} MgrEkbBuf;

typedef struct {
    SceUID sema;
    SceUID evf;
} MgrIb2Ctrl;

typedef struct {
    u32 w[4];
} MgrId16;

typedef struct {
    MgrId16 key;
    u64 a;
    u64 b;
} MgrEkbMacBuf;

typedef struct {
    s8 *slot;
    u8 type;
    u8 flags;
    u16 offset;
} MgrKeyReg;
typedef char chk_MgrKeyReg[(sizeof(MgrKeyReg) == 0x8) ? 1 : -1];

typedef struct {
    u64 a;
    u64 b;
    u64 c;
    u8 unk18;
    u8 unk19;
} MgrMsAuthInfo;

typedef struct {
    s32 poolValid;
    s32 seqBlk[2];
    s32 poolBlk[2];
    s32 seqPos[2];
    s32 unk1C;
    s32 poolPos[2];
} MgrMsMap;

typedef struct {
    volatile s32 status;
    s32 unk4;
    s32 segBlocks;
    MgrMsMap map;
    u32 unk34[2];
    u32 mediaId[4];
} MgrMsInfo;

typedef struct {
    SceUID fd;
    SceUID sema;
    s32 initCount;
    MgrMsInfo info;
    u8 page[0x200];
} MgrMsCtrl;
typedef char chk_MgrMsCtrl[(sizeof(MgrMsCtrl) == 0x258) ? 1 : -1];

typedef union {
    u8 b[0x20];
    u32 w[8];
    u64 id[4];
} MgrMsRegBuf;

typedef struct {
    u32 unk0;
    u8 unk4;
    u8 unk5;
} MgrMsRegParam;

typedef union {
    u64 v;
    u32 w[2];
} MgrSeed;

struct Unk_func_000018F4_4 {
    u8 pad0[0x20];
    u8 unk20;
};

struct Unk_func_000018F4_temp_a4 {
    u8 pad0[0x1];
    u8 unk1;
    u8 unk2;
    u8 unk3;
};

extern s32 D_00009550;
extern s32 D_00009554;
extern s32 D_0000955C;
extern u64 D_000095A0;
extern u64 D_000095A8;
extern u32 D_00009BD8;
extern u8 D_00009BE4[];
extern s32 D_00009C0C;
extern u32 D_00009C10;
extern u32 D_00009C14;
extern u32 D_00009C18;
extern s32 D_00009C38;
extern s32 D_00009C40;
extern s32 D_00009C48;
extern M2C_UNK D_00009C58;
extern s32 D_00009C78;
extern s8 D_00009C7C[4];
extern s8 D_00009C80[8];
extern s8 D_00009C88[2];
extern MgrEkbBuf D_00009D00;
extern const u64 D_0000AE68;
extern s32 D_0000AEE0;
extern const u16 D_0000AEF0[2];
extern const u16 D_0000AEF4[2];
extern const u16 D_0000AEF8[2];
extern const u16 D_0000AEFC[2];
extern const u16 D_0000AF00[2];
extern const u16 D_0000AF04[2];
extern M2C_UNK D_0000AFA0;
extern u32 D_0000AFB8;
extern const u8 D_0000AFBC[4];
extern const u8 D_0000AFC0[4];
extern M2C_UNK D_0000AFCC;
extern M2C_UNK D_0000AFD0;
extern const u8 D_0000AFD8[4];
extern s32 D_0000AFFC;
extern s32 D_0000B004;
extern s32 D_0000B00C;
extern struct D_0000B050_s D_0000B050;
extern s32 D_0000B6AC;
extern s32 D_0000B6C8;
extern M2C_UNK D_0000B6D8;
extern M2C_UNK D_0000B6E0;
extern M2C_UNK D_0000B6E8;
extern M2C_UNK D_0000B6F8;
extern MgrIb2Ctrl D_0000B70C;
extern MgrCtrl g_mgrCtrl;
extern MgrIb2Ctrl g_mgrIb2Ctrl;
extern MgrKeyReg g_mgrKeyRegs[14];
extern s32 g_mgrLeafSize;
extern MgrMsCtrl g_mgrMsCtrl;
extern MgrSeed g_mgrSeed;

s32 Kprintf(const char *fmt, ...);
void func_0000011C(void);
void func_0000015C(s32 (*intrCb)(void *), void *arg);
s32 func_00000170(s32 unused, MgrCtrl *ctrl);
s32 func_000001C8(void);
s32 func_000001E4(void);
s32 func_00000234(void);
void func_0000026C(void);
void func_0000027C(u32 cmd);
void func_000002A4(u32 *arg0);
void func_000002C8(u32 *arg0);
void func_000002EC(u32 *arg0);
void func_00000310(u32 *arg0);
void func_00000334(u32 *arg0);
void func_00000378(u32 *arg0);
void func_000003BC(u32 *arg0);
void func_00000400(u32 arg0);
s32 func_00000424(s32 arg0, s32 arg1, s32 arg2);
s32 func_000004CC(s32 arg0);
s32 func_0000052C(s32 arg0);
s32 func_0000058C(s32 arg0, s32 arg1);
s32 func_000005EC(s32 arg0, s32 arg1);
s32 func_0000064C(void);
s32 func_000006CC(u32 cmd);
s32 func_00000708(u32 *arg0, u32 cmd);
s32 func_00000754(u32 cmd0, u32 cmd1, u32 cmd2);
s32 func_000007DC(u32 cmd, s32 count);
s32 func_00000840(u32 *arg0, u32 cmd, s32 count);
s32 func_00000898();
s32 func_000008A4(void);
void func_00000AC4(void);
s32 func_00000B7C(void);
s32 func_00000BF8(void);
s32 func_00000C00(s32 *args);
s32 func_00000DBC(s32 id, void *buf, s32 size);
void func_00000DFC(MgrSeed *out);
void func_00000EC0(MgrSeed *seed);
s32 func_00000EE8(s32 id, void *mac);
s32 func_00000FE8(void);
s32 func_00001308(void);
M2C_UNK *func_00001394(void);
s32 func_000013B8(s32 arg0, s32 arg1);
s32 *func_000013C8(void);
s32 *func_000013E8(void);
M2C_UNK *func_00001408(void);
s32 *func_00001414(void);
s32 *func_00001420(void);
s32 func_0000142C(s32 arg0, s32 arg1);
s32 func_000015A4(const u8 *dn, const u8 *tree, const u8 *ekbKeys, u8 *outKeys, s32 *count, s32 *depth);
s32 func_00001868(s32 arg0, s32 arg1, s32 arg2, s32 arg3, void *arg4, s32 arg5);
s32 func_000018F4(s32 arg0, s32 arg1, s32 arg2, s32 arg3, struct Unk_func_000018F4_4 *arg4, s32 arg5);
void func_00001980(void);
void func_00001A44(void);
void func_00001AAC(void);
s32 func_00001AC8(MgrIb2Ctrl *ctrl);
s32 func_00001B24(void);
void func_00001B90(void);
void func_00001BD8(u32 arg0, u32 arg1);
s32 func_00001BE8(u32 *dst, u32 *src, u32 size);
s32 func_00001C64(u32 *dst, u32 *src, u32 size);
s32 func_00001CB4(u32 *dst, u32 *src, u32 size);
s32 func_00001D2C(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00001D40(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00001E14(u32 mode, u32 cmd, u32 *dst, u32 *src, u32 size, u32 *key, u32 *iv);
s32 func_00001E3C(u32 mode, u32 *dst, u32 *src, u32 size, u32 *key, u32 *iv, s32 keyReg);
void func_000023F4(void);
s32 func_00002498(s32 arg0, u8 *arg1);
void func_000024A4(s32 arg0, void *arg1);
void func_00002588(void);
s32 func_00002748(s32 id);
s32 func_00002788(s32 type);
s32 func_000027E0(void);
void func_000027EC(void);
s32 func_00002934(u64 *out, u64 *seed);
s32 func_00002F84(u32 *mac, void *src, u32 *iv, u32 size, s32 keyReg);
s32 func_0000310C(u64 *dst, u64 *src, s32 count, u32 cmd);
s32 func_000031C8(u32 *dst, u64 *src, s32 count, u32 cmd);
s32 func_0000341C(u64 *dst, u64 *src, u32 *iv, u32 size, s32 keyReg, u32 *key, s32 op);
s32 func_00003578(u8 *mac, MgrId16 *key, u64 *a, u64 *b, u8 *ekb);
s32 func_000038D0(u32 *arg0, u32 *arg1);
s32 func_00003BFC(s32 arg0, MgrId16 *id, u8 *ekb, MgrId16 *key, u32 *mac);
s32 func_00003E08(u32 *key);
s32 func_00004180(MgrMsInfo *info, s32 *out);
s32 func_00004358(MgrMsInfo *info);
s32 func_0000439C(u32 *a, u32 *b);
s32 func_00004410(u32 *key);
s32 func_00004460(u32 *p, s32 count);
s32 func_000044DC(u32 *a0, u32 a1);
s32 func_000045DC(void);
s32 func_00004664(M2C_UNK, M2C_UNK);
s32 func_00004724(s32, s32);
s32 func_00004CBC(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 func_00005194(s32 arg0, s32 arg1);
s32 func_00005324(s32 fd, u8 *buf, s32 mode);
s32 func_000053B0(s32 fd, u8 *buf, s32 mode);
s32 func_00005768(s32 fd, s32 arg1, s32 arg2, s32 arg3);
s32 func_000057CC(s32 err);
s32 func_00005834(s32 ret);
s32 func_000059BC(s32 err);
s32 func_00005B88(void);
s32 func_00005E30(void);
void func_00005F7C(void);
s32 func_00006030(void);
s32 func_0000608C(void);
s32 func_000060B4(s32 fd, s32 *out);
s32 func_00006100(s32 fd);
s32 func_00006104(s32 fd);
s32 func_00006134(s32 fd, s32 tpc, u8 *buf, s32 size);
void func_00006288(MgrMsAuthInfo *out, u64 *a, u64 *b, u64 *c);
s32 func_00006300(s32 arg0);
s32 func_00006340(s32 fd, u8 *buf, s32 size, s32 count, u8 *tmp);
s32 func_00006408(s32 fd, u8 *buf, s32 size, s32 count, u8 *tmp);
s32 func_000064EC(s32 arg0, s32 arg1);
s32 func_00006528(s32 fd, s32 reg);
s32 func_000065FC(s32 arg0, u8 *buf, s32 count);
s32 func_00006678(s32 fd, s32 *out, s32 mode, s32 lock);
s32 func_000067CC(s32 fd, s32 unlock);
s32 func_0000684C(s32 fd);
s32 func_00006884(s32 arg0, s32 arg1);
s32 func_000069E0(s32 arg0, s32 arg1);
s32 func_00006A20(s32 fd, s32 blk, u8 *cmd);
s32 func_00006B3C(s32 fd);
s32 func_00006BF0(s32 fd, u8 *buf, s32 mode);
s32 func_00006C40(s32 fd, s32 arg1, s32 arg2, s32 arg3, u8 *buf);
s32 func_00006D2C(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_00006D70(s32 fd, s32 arg1, s32 arg2, u8 *buf);
s32 func_00006EAC(s32 fd, s32 arg1, s32 arg2, s32 arg3, u8 *buf);
s32 func_00007364(s32 arg0, u64 *id, s32 arg2);
s32 func_00007644(s32 arg0);
s32 func_000077A0(s32 fd, u64 *a, u64 *b);
s32 func_00007844(s32 fd, u64 *a, u64 *b, u64 *c, s32 flag);
s32 func_000078F8(s32 fd, u64 *a, u64 *b);
s32 func_0000798C(s32 fd);
s32 func_000079B0(s32 fd);
s32 func_00007AD8(s32 fd);
s32 func_00007BAC(s32 fd, s32 *blks, u8 *buf);
s32 func_00007F24(s32 fd, s32 *blks, s32 pos, s32 valid, u8 *buf);
s32 func_00008204(s32 fd, s32 blk);
s32 func_00008274(s32 fd, s32 reg);
s32 func_00008300(s32 fd, s32 reg);
s32 func_00008374(s32 fd, s32 blk, s32 page, s32 count);
s32 func_00008388(s32 arg0);
s32 func_00008460(s32 arg0, s32 arg1, s32 start, s32 step);
s32 func_00008504(s32 arg0, s32 arg1, s32 arg2, u32 *out);
s32 func_00008584(s32 arg0, s32 arg1, s32 arg2, s32 *arg3);
s32 func_00008754(s32 fd, s32 *blks, s32 *pos0, s32 *pos1, s32 *pos2);
s32 func_00008EB0(s32 *out, s32 pos);
s32 func_00009B34(s32 fd, s32 reg);
void func_00009BAC(s32 arg0);
s32 func_0000A070(s32 arg0, u64 *out);
s32 func_0000A1C8(s32 arg0, s32 arg1, s32 arg2);
s32 memcmp(const void *, const void *, u32);
void *memcpy(void *, const void *, u32);
void *memset(void *, s32, u32);
s32 module_start(void);
s32 module_stop(void);
s32 sceIdStorageGetLeafSize(void);
s32 sceIdStorageLookup(u16 key, u32 offset, void *buf, u32 len);
s32 sceIoClose(s32);
s32 sceIoDevctl(void *, s32, void *, u32, void *, u32);
s32 sceIoIoctl(s32, u32, void *, u32, void *, u32);
s32 sceKernelClearEventFlag(s32, u32);
s32 sceKernelCreateEventFlag(const char *, u32, s32, void *);
s32 sceKernelCreateSema(const char *, u32, s32, s32, void *);
s32 sceKernelDelayThread(u32);
s32 sceKernelDeleteEventFlag(s32);
s32 sceKernelDeleteSema(s32);
s32 sceKernelExtendKernelStack(s32, s32 (*)(s32 *), void *);
M2C_UNK sceKernelIsIntrContext();
s32 sceKernelPollSema(s32, s32);
s32 sceKernelPowerLock(s32);
s32 sceKernelPowerUnlock(s32);
s32 sceKernelRegisterIntrHandler(s32, s32, void *, void *, void *);
s32 sceKernelResumeDispatchThread(s32);
s32 sceKernelSetEventFlag(s32, u32);
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelSuspendDispatchThread(void);
s32 sceKernelWaitEventFlag(s32, u32, u32, u32 *, u32 *);
s32 sceKernelWaitSema(s32, s32, void *);
s32 sceMScmGetSlotState();
s32 sceMScmHCLastStatus();
s32 sceMScmReadDataPIO(s32, u8 *, s32, s32);
s32 sceMScmSendTPC(s32, u32, s32, s32);
s32 sceMScmTPCGetInt(s32, u8 *, s32, s32);
s32 sceMScmTPCSetCmd(s32, u32, u8 *, s32);
s32 sceMScmWaitHCIntr(s32, s32 *, s32);
s32 sceMScmWriteDataPIO(s32, u8 *, s32, s32);
s32 sceMScmWriteMSReg(s32, s32, s32, s32, s32, s32);
s32 sceMgrAESDecrypt(u32 *dst, u32 *src, u32 size, u32 *key, u32 *iv);
s32 sceMgrAESEncrypt(u32 *dst, u32 *src, u32 size, u32 *key, u32 *iv);
void sceMgrAesEnd(void);
s32 sceMgrAesInit(void);
s32 sceMgrAllocKeyReg(s32 type);
s32 sceMgrCreateKc(s32 arg0, s32 arg1);
s32 sceMgrDESDecrypt(u32 *dst, u32 *src, u32 size, u32 *key, u32 *iv);
s32 sceMgrDESDecryptBlock(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 sceMgrDESEncrypt(u32 *dst, u32 *src, u32 size, u32 *key, u32 *iv);
s32 sceMgrDESEncryptBlock(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 sceMgrDecryptEKB(s32 arg0, u8 *ekb, s32 size);
s32 sceMgrDecryptKc(s32 arg0, s32 arg1, s32 arg2);
s32 sceMgrDecryptKcWithKse(s32 arg0, s32 arg1);
s32 sceMgrDecryptKicv(s32 arg0, s32 arg1, s32 arg2);
s32 sceMgrDecryptLocalEKB(s32 arg0, u8 *ekb);
s32 sceMgrDecryptWithKbCBC(s32 arg0, s32 arg1, s32 *arg2, u32 arg3, s32 arg4);
void sceMgrDecryptWithKse(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 sceMgrEncryptKc(s32 arg0, s32 arg1, s32 arg2);
s32 sceMgrEncryptKcWithKse(s32 arg0, s32 arg1);
s32 sceMgrEncryptWithKbCBC(s32 arg0, s32 arg1, s32 *arg2, u32 arg3, s32 arg4);
void sceMgrEncryptWithKse(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
void sceMgrEnd(void);
s32 sceMgrFreeKeyReg(s32 id);
s32 sceMgrGenerateICV(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 sceMgrGenerateKb(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
s32 sceMgrGenerateKse(s32 arg0, s32 arg1, s32 arg2);
s32 sceMgrGenerateMAC1d(u64 *a, u64 *b, s32 c, u64 *d, u64 *e);
s32 sceMgrGenerateMACWithKbCBC(s32 arg0, s32 arg1, s32 *arg2, s32 arg3, s32 arg4);
void sceMgrGenerateMACWithKseCBC(s32 arg0, s32 arg1, s32 *arg2, s32 arg3);
s32 sceMgrGetDefaultEKB(void *buf, u32 size);
s32 sceMgrGetHwVersion(u32 *version);
u32 sceMgrGetInitialEKB(s32 arg0, u32 arg1);
s32 sceMgrGetLeafID(u64 *out);
s32 sceMgrInit(void);
s32 sceMgrInitSeed(MgrSeed *seed);
s32 sceMgrLock(void);
s32 sceMgrMSCheckICV(s32 arg0, u64 *icv);
s32 sceMgrMSCompareICV(s32 arg0);
s32 sceMgrMSDeauth(s32 arg0);
s32 sceMgrMSEnd(void);
s32 sceMgrMSGetLocalEKB(s32 arg0, s32 buf, s32 size);
s32 sceMgrMSGetMediaID(s32 arg0, u64 *id);
s32 sceMgrMSGetMediaType(s32 arg0);
s32 sceMgrMSInit(void);
s32 sceMgrMSInvalidateICV(s32 arg0);
s32 sceMgrMSMount(void);
s32 sceMgrMSReadIBD(s32 arg0, u8 page, s32 arg2, s32 arg3);
s32 sceMgrMSReadPoolPage(s32 arg0, u8 *buf, s32 pool);
s32 sceMgrMSReadSeqPage(s32 arg0, u8 *buf, s32 which);
s32 sceMgrMSReset(void);
s32 sceMgrMSSetLeafID(s32 arg0, u64 *id);
s32 sceMgrMSSetMAC2d(s32 arg0, u64 *mac);
s32 sceMgrMSSetRd(s32 arg0, u64 *rd);
s32 sceMgrMSWriteIBD(s32 arg0, u8 page, s32 arg2, s32 arg3);
s32 sceMgrMSWriteICV(s32 arg0, u64 *icv, s32 flag);
s32 sceMgrMSWritePoolPage(s32 arg0, u8 *buf);
void sceMgrNetDecryptKc(s32 arg0, s32 arg1, s32 arg2);
s32 sceMgrPollLock(void);
s32 sceMgrRandom(s32 arg0, s32 arg1);
void sceMgrReset(void);
s32 sceMgrStartSession(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
s32 sceMgrUnLock(void);
s32 sceMgr_driver_016A843B(s32 arg0, u64 *out, u64 *in);
s32 sceMgr_driver_3EE1140B(s32 arg0, u64 *out, u64 *in);
void sceMgr_driver_4A14DD18(s32 arg0, s32 arg1, s32 arg2);
s32 sceMgr_driver_BB1E3C1A(s32 arg0, M2C_UNK arg1, s32 arg2);
s32 sceMgr_driver_D1023CC2(s32 arg0, u64 *a, u64 *b);
void sceMgr_driver_DBB5C63E(s32 arg0, s32 arg1, s32 arg2);
s32 sceMgr_driver_F98874E9(s32 arg0, s32 arg1, s32 arg2);

#endif
