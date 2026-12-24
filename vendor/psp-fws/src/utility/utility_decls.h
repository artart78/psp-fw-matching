/*
 * Source: psp-fws/src/utility/utility_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef UTILITY_DECLS_H
#define UTILITY_DECLS_H

#include "common.h"
#include "m2c_macros.h"

typedef struct UtilModCtx {
    s32 unk0;
    s32 unk4;
    s32 modId;
    s32 modId2;
    u8 pad10[0x3C];
    s32 flags4C;
} UtilModCtx;


struct D_00007F4C_s {
    volatile s32 unk0;
    volatile s32 unk4;
    volatile s32 unk8;
    volatile s32 unkC;
    volatile s32 unk10;
    volatile s32 unk14;
    volatile s32 unk18;
    volatile s32 unk1C;
    volatile s32 unk20;
    volatile s32 unk24;
    volatile s32 unk28;
    volatile s32 unk2C;
    volatile s32 unk30;
    volatile s32 unk34;
    volatile s32 unk38;
    volatile s32 unk3C;
    u8 pad40[0x8];
    volatile s32 unk48;
    volatile s32 unk4C;
    volatile s32 unk50;
    volatile s32 unk54;
    volatile s32 unk58;
    volatile s32 unk5C;
    volatile s32 unk60;
    volatile s32 unk64;
    volatile s32 unk68;
    volatile s32 unk6C;
    volatile s32 unk70;
    volatile s32 unk74;
    volatile s32 unk78;
    volatile s32 unk7C;
    volatile s32 unk80;
    volatile s32 unk84;
    volatile s32 unk88;
    volatile s32 unk8C;
    volatile s32 unk90;
    volatile s32 unk94;
    volatile s32 unk98;
    volatile s32 unk9C;
    volatile s32 unkA0;
    volatile s32 unkA4;
    volatile s32 unkA8;
};

struct D_00007FF8_s {
    volatile s32 unk0;
    volatile s32 unk4;
    volatile s32 unk8;
    volatile s32 unkC;
    volatile s32 unk10;
    volatile s32 unk14;
    volatile s32 unk18;
};

struct Unk_D_00008054 {
    u8 pad0[0xC];
    s32 unkC;
};

struct Unk_func_00001CB8_var_a2 {
    u8 pad0[0x4C];
    s32 unk4C;
};

struct Unk_func_00005054_0 {
    s32 unk0;
    s32 unk4;
};

typedef struct UtilRegEntry {
    s32 val;
    s32 unk4;
    s32 unk8;
} UtilRegEntry;

typedef struct UtilRegEntryName {
    char *name;
    s32 unk4;
    s32 unk8;
} UtilRegEntryName;

extern char D_00004C74[];
extern char D_00004C8C[];
extern s32 D_00004F80;
extern UtilRegEntry D_00004FC0[];
extern s32 D_00004FC0_v150;
extern UtilRegEntry D_00004FC4[];
extern UtilRegEntryName D_00004FC8[];
extern s32 D_00004FCC;
extern s32 D_00004FD0;
extern char *D_00004FD4;
extern s32 D_00004FD8;
extern s32 D_00004FDC;
extern char *D_00004FE0;
extern s32 D_00004FE4;
extern s32 D_00004FE8;
extern char *D_00004FEC;
extern s32 D_00004FF0;
extern s32 D_00004FF4;
extern char *D_00004FF8;
extern s32 D_00004FFC;
extern s32 D_00005000;
extern char *D_00005004;
extern s32 D_00005008;
extern s32 D_0000500C;
extern char *D_00005010;
extern s32 D_00005014;
extern s32 D_00005018;
extern char *D_0000501C;
extern s32 D_00005020;
extern s32 D_00005024;
extern char *D_00005028;
extern s32 D_0000502C;
extern s32 D_00005030;
extern char *D_00005034;
extern s32 D_00005038;
extern s32 D_0000503C;
extern char *D_00005040;
extern s32 D_00005044;
extern s32 D_00005048;
extern char *D_0000504C;
extern s32 D_00005050;
extern s32 D_00005054;
extern char *D_00005058;
extern s32 D_0000505C;
extern s32 D_00005060;
extern char *D_00005064;
extern s32 D_00005068;
extern s32 D_0000506C;
extern char *D_00005070;
extern s32 D_00005074;
extern s32 D_00005078;
extern char *D_0000507C;
extern s32 D_00005080;
extern s32 D_00005084;
extern char *D_00005088;
extern s32 D_0000508C;
extern s32 D_00005090;
extern char *D_00005094;
extern char *D_00005098;
extern char *D_0000509C;
extern s32 D_000050A0;
extern u8 D_000050A4[];
extern s32 D_000050B4;
extern s32 D_000050B8;
extern char *D_000050BC;
extern char *D_000050C0;
extern char *D_000050C4;
extern s32 D_000050C8;
extern char *D_000050CC;
extern char *D_000050D0;
extern char *D_000050D4;
extern char *D_000050D8;
extern s32 D_000050DC;
extern char *D_000050E0;
extern s32 D_000050E4;
extern s32 D_000050E8;
extern s32 D_000050EC;
extern s32 D_000050F0;
extern s32 D_000050F4;
extern s32 D_000050F8;
extern s32 D_000050FC;
extern s32 D_00005100;
extern s32 D_00005104;
extern s32 D_00005108;
extern s32 D_0000510C;
extern s32 D_00005110;
extern s32 D_00005114;
extern s32 D_00005118;
extern s32 D_0000511C;
extern s32 D_00005120;
extern s32 D_00005124;
extern s32 D_00005128;
extern s32 D_0000512C;
extern s32 D_00005134;
extern s32 D_00005134_v150;
extern s32 D_00005138;
extern s32 D_00005138_v150;
extern s32 D_00005144;
extern s32 D_0000514C;
extern s32 D_00005150;
extern s32 D_00005154;
extern s32 D_00005158;
extern s32 D_0000515C;
extern s32 D_00005160;
extern s32 D_00005164;
extern s32 D_00005168;
extern s32 D_0000516C;
extern s32 D_000052D4;
extern s32 D_000052F0;
extern s32 D_000052F4;
extern s32 D_000052F8;
extern s32 D_000052FC;
extern s32 D_00005300;
extern s32 D_00005304;
extern s32 D_00005308;
extern s32 D_00005318;
extern s32 D_00006980;
extern s32 D_00006C20;
extern s32 D_00006C28;
extern s32 D_00006C2C;
extern s32 D_00006C34;
extern s32 D_00006C38;
extern s32 D_00006C3C;
extern s32 D_00006C40;
extern s32 D_00006C44;
extern s32 D_00006C64;
extern s32 D_00006C68;
extern s32 D_00006C6C;
extern s32 D_00006C70;
extern s32 D_00006C74;
extern s32 D_00006C78;
extern s32 D_00006C7C;
extern M2C_UNK D_00006CC4;
extern s32 D_00006D6C;
extern s32 D_00006D70;
extern s32 D_00006D74;
extern s32 D_00007008;
extern char D_0000782C[];
extern char D_00007848[];
extern char D_00007914[];
extern M2C_UNK D_00007980;
extern M2C_UNK D_000079A0;
extern M2C_UNK D_00007BF0;
extern M2C_UNK D_00007D68;
extern s32 D_00007D84;
extern s32 D_00007DAC;
extern s32 D_00007E90;
extern s32 D_00007E98;
extern s32 D_00007E9C;
extern s32 D_00007EA4;
extern s32 D_00007EA8;
extern s32 D_00007EAC;
extern s32 D_00007EB0;
extern s32 D_00007EB4;
extern s32 D_00007EE8;
extern s32 D_00007EEC;
extern s32 D_00007EF0;
extern s32 D_00007EF4;
extern s32 D_00007EF8;
extern s32 D_00007EFC;
extern s32 D_00007F00;
extern struct D_00007F4C_s D_00007F4C;
extern struct D_00007FF8_s D_00007FF8;
extern s32 D_00008014;
extern s32 D_0000804C;
extern s32 D_00008050;
extern struct Unk_D_00008054 *D_00008054;
extern s32 D_00008098;
extern s32 D_0000809C;
extern s32 D_000080A4;
extern s32 D_000080A8;
extern s32 D_000080B0;
extern s32 D_000080B4;
extern s32 D_000080F0;
extern s32 D_000080F4;
extern s32 D_000080FC;
extern s32 D_00008100;
extern M2C_UNK D_000095B8;
extern M2C_UNK D_000095D8;
extern s32 D_00009B50;
#if FW_VERSION == 201
extern s32 D_00009E38;
#endif
#if FW_VERSION == 201
extern s32 D_00009E3C;
#endif
#if FW_VERSION == 201
extern s32 D_00009E44;
#endif
#if FW_VERSION == 201
extern s32 D_00009E48;
#endif
#if FW_VERSION == 201
extern s32 D_00009E4C;
#endif
#if FW_VERSION == 201
extern s32 D_00009F3C;
#endif

M2C_UNK Kprintf(M2C_UNK *, s32, s32, s32);
s32 func_000000B4(s32, s32);
s32 func_000000C4(s32, s32);
s32 func_000002AC(SceUID modid);
s32 func_000004D4(s32);
s32 func_00000550(s32);
s32 func_000008F8(s32);
s32 func_00000988(s32 arg0, s32 arg1);
s32 func_00000A4C(s32, s32);
s32 func_00000A74(s32);
s32 func_00000AC4(s32);
s32 func_00000B0C(s32);
s32 func_000011C4(s32, s32);
u32 func_000011D4(void);
void func_00001200(u32 k1);
s32 func_0000135C(s32);
s32 func_000014FC(s32, s32);
s32 func_000015AC(void);
s32 func_00001654(s32);
s32 func_0000171C(s32);
s32 func_0000197C(void);
s32 func_00001994(void);
s32 func_00001A3C(s32);
void func_00001BA4(void);
s32 func_00001C48(s32 arg0, s32 arg1, void *arg2);
s32 func_00001C5C(void);
s32 func_00001CB8(s32 arg0, s32 arg1, void *arg2);
s32 func_00001D3C(s32 arg0, s32 arg1, void *arg2);
s32 func_00001DC8(void);
s32 func_0000207C(void);
s32 func_00002870(void *arg0);
s32 func_000029D8(void *arg0);
s32 func_00002B08(void *arg0);
#if FW_VERSION == 201
s32 func_00002B60(void);
#endif
#if FW_VERSION == 201
s32 func_00002B8C(s32);
#endif
s32 func_00002C38(void *arg0);
s32 func_00002E88(UtilModCtx *arg0);
s32 func_00002FA0(UtilModCtx *arg0);
s32 func_000034B0(void);
s32 func_00003520(void);
s32 func_00003580(s32);
s32 func_000035F0(s32);
s32 func_00003658(s32);
s32 func_000036F8(s32);
s32 func_000038BC(void);
s32 func_000039B0(void);
s32 func_00003BF8(s32, s32, s32, s32);
s32 func_00004158(void);
s32 func_000041CC(UtilModCtx *arg0);
s32 func_000041EC(void);
s32 func_000043D8(s32, s32, s32);
s32 func_000044D4(s32, s32, s32);
s32 func_000046B8(s32);
s32 func_0000470C(s32);
s32 func_000048D4(s32, s32, s32);
void func_00004928(void);
s32 func_00004A80(s32, s32, s32, s32);
s32 func_00004C00(s32);
s32 func_00004F98(UtilModCtx *arg0);
s32 func_00005054(struct Unk_func_00005054_0 *arg0);
s32 func_00005230(void);
s32 func_00005260(s32, s32, s32);
s32 func_000052B0(void);
s32 func_000052FC(void);
s32 func_0000532C(void);
s32 func_0000535C(s32, s32, s32);
void func_000053DC(s32 arg0);
void func_000054B0(void);
s32 func_000054BC(void);
s32 func_0000553C(s32);
s32 func_00005590(s32);
void func_000057AC(void);
#if FW_VERSION == 352
s32 func_000058DC(u32 arg0);
#endif
s32 func_000060B4(void);
s32 func_0000613C(void);
s32 func_00006190(void);
s32 func_000061C0(void);
#if FW_VERSION == 352
void func_000061E8(s32 arg0, s32 arg1, s32 arg2, s32 arg3);
#endif
#if FW_VERSION == 352
void func_0000620C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5);
#endif
void func_00006270(s32 arg0);
void func_00006344(void);
s32 func_00006350(void);
#if FW_VERSION == 201
void func_0000864C(void);
#endif
M2C_UNK memset(s32 *, M2C_UNK, M2C_UNK);
#if FW_VERSION < 250
s32 module_start(SceSize args, void *argp);
#else
s32 module_start(void);
#endif
s32 sceKernelDeleteEventFlag(s32);
s32 sceKernelDeleteSema(s32);
s32 sceKernelExitDeleteThread(s32);
M2C_UNK sceKernelFreePartitionMemory(s32);
s32 sceKernelSetEventFlag(s32, u32);
s32 sceKernelSignalSema(s32, s32);
s32 sceKernelStopModule(s32, u32, void *, void *, void *);
s32 sceKernelUnloadModule(s32);
M2C_UNK sceKernelUnregisterSysEventHandler(M2C_UNK *);
s32 sceKernelVolatileMemLock(s32 unk, void **ptr, s32 *size);
s32 sceKernelVolatileMemUnlock(s32 unk);
s32 sceKernelWaitEventFlag(s32, u32, s32, void *, void *);
s32 sceKernelWaitSema(s32, s32, void *);
s32 sceKernelWaitThreadEnd(s32, void *);
#if FW_VERSION < 250
s32 sceNetplayDialogGetStatus(void);
#else
void sceNetplayDialogGetStatus(void);
#endif
#if FW_VERSION < 250
s32 sceNetplayDialogInitStart(void *param);
#else
void sceNetplayDialogInitStart(void);
#endif
#if FW_VERSION < 250
s32 sceNetplayDialogShutdownStart(void);
#else
void sceNetplayDialogShutdownStart(void);
#endif
#if FW_VERSION < 250
s32 sceNetplayDialogUpdate(s32 speed);
#else
void sceNetplayDialogUpdate(void);
#endif
#if FW_VERSION == 352
s32 sceRegCloseCategory(u32);
#endif
M2C_UNK sceRegCloseRegistry(s32);
#if FW_VERSION == 352
s32 sceRegCreateKey();
#endif
#if FW_VERSION == 352
s32 sceRegFlushCategory(u32);
#endif
M2C_UNK sceRegFlushRegistry(s32);
M2C_UNK sceRegRemoveCategory(s32, s32, M2C_UNK);
#if FW_VERSION == 352
s32 sceRegSetKeyValue(s32, s32, s32, s32);
#endif
s32 sceUtilityAppletGetParam(void);
s32 sceUtilityAppletGetSpeed(void);
s32 sceUtilityAppletGetStructVersion(void);
s32 sceUtilityAppletGetType(void);
s32 sceUtilityAppletSetStatus(s32 arg0);
s32 sceUtilityAppletSetThreadId(s32 arg0);
void sceUtilityAppletUnloadModule(void);
void sceUtilityAuthDialogGetStatus(void);
void sceUtilityAuthDialogInitStart(s32 arg0);
void sceUtilityAuthDialogShutdownStart(void);
void sceUtilityDNASGetStatus(void);
void sceUtilityDNASInitStart(s32 arg0);
void sceUtilityDNASShutdownStart(void);
void sceUtilityDdHelperGetStatus(void);
void sceUtilityDdHelperInitStart(s32 arg0);
void sceUtilityDdHelperShutdownStart(void);
s32 sceUtilityDialogGetParam(void);
s32 sceUtilityDialogGetSpeed(void);
s32 sceUtilityDialogGetStructVersion(void);
s32 sceUtilityDialogGetType(void);
s32 sceUtilityDialogSetStatus(s32 status);
s32 sceUtilityDialogSetThreadId(s32 thid);
s32 sceUtilityEnd(void);
s32 sceUtilityGameSharingGetStatus(void);
s32 sceUtilityGameSharingInitStart(void *param);
s32 sceUtilityGameSharingShutdownStart(void);
void sceUtilityGetNetParamLatestID(s32 arg0);
s32 sceUtilityGetSystemParamString(s32 id, void *str, u32 len);
s32 sceUtilityHtmlViewerGetStatus(void);
s32 sceUtilityHtmlViewerInitStart(void *arg0);
s32 sceUtilityHtmlViewerShutdownStart(void);
s32 sceUtilityInit(void);
void sceUtilityInstallGetStatus(void);
void sceUtilityInstallInitStart(s32 arg0);
void sceUtilityInstallShutdownStart(void);
s32 sceUtilityLoadUsbModule(s32 arg0);
s32 sceUtilityMsgDialogAbort(void);
s32 sceUtilityMsgDialogGetStatus(void);
s32 sceUtilityMsgDialogInitStart(void *param);
s32 sceUtilityMsgDialogShutdownStart(void);
s32 sceUtilityNetconfGetStatus(void);
s32 sceUtilityNetconfInitStart(void *param);
s32 sceUtilityNetconfShutdownStart(void);
s32 sceUtilityOskGetStatus(void);
s32 sceUtilityOskInitStart(void *param);
s32 sceUtilityOskShutdownStart(void);
#if FW_VERSION < 250
s32 sceUtilitySavedataErrGetStatus(void);
#else
void sceUtilitySavedataErrGetStatus(void);
#endif
#if FW_VERSION < 250
s32 sceUtilitySavedataErrInitStart(void *param);
#else
void sceUtilitySavedataErrInitStart(void);
#endif
#if FW_VERSION < 250
s32 sceUtilitySavedataErrShutdownStart(void);
#else
void sceUtilitySavedataErrShutdownStart(void);
#endif
#if FW_VERSION < 250
s32 sceUtilitySavedataErrUpdate(s32 speed);
#else
void sceUtilitySavedataErrUpdate(void);
#endif
s32 sceUtilitySavedataGetStatus(void);
s32 sceUtilitySavedataInitStart(void *param);
s32 sceUtilitySavedataShutdownStart(void);
void sceUtilitySetNetParamLatestID(s32 arg0);
s32 sceUtilityUnloadUsbModule(s32 arg0);
void sceUtility_netparam_internal_77859541(s32 arg0);
void sceUtility_private_07D9E317(s32 arg0);
s32 sceUtility_private_167260AF(void);
s32 sceUtility_private_17CB4D96(void);
s32 sceUtility_private_19461966(void);
s32 sceUtility_private_1DFA62EF(void);
s32 sceUtility_private_213DE03C(void);
s32 sceUtility_private_2B9FA97C(void);
s32 sceUtility_private_2FBA0921(void);
s32 sceUtility_private_2FE219D7(void);
s32 sceUtility_private_3E4EF652(void);
s32 sceUtility_private_412A1B40(s32 arg0);
s32 sceUtility_private_4405BA38(void);
void sceUtility_private_4F79BFF8(void);
s32 sceUtility_private_514541CA(void);
s32 sceUtility_private_56DD7BFE(void);
s32 sceUtility_private_5BA71568(void);
s32 sceUtility_private_5BE976DE(void);
s32 sceUtility_private_5FF96ED3(void);
s32 sceUtility_private_62654471(void);
s32 sceUtility_private_63015035(s32 arg0);
s32 sceUtility_private_63AC185C(void);
void sceUtility_private_6C606BFA(void);
s32 sceUtility_private_6DE4FFA7(void);
s32 sceUtility_private_6F86F49E(void);
s32 sceUtility_private_71269BEF(void);
s32 sceUtility_private_80543CA4(void);
s32 sceUtility_private_88682129(void);
s32 sceUtility_private_89556534(s32 arg0);
s32 sceUtility_private_971ADBF8(void);
s32 sceUtility_private_9C9DD5BC(void);
s32 sceUtility_private_A26593CA(void);
s32 sceUtility_private_A33569F5(void);
s32 sceUtility_private_A95C751D(s32 arg0);
s32 sceUtility_private_B20562D4(void);
s32 sceUtility_private_B96C67EC(void);
s32 sceUtility_private_BB8002F5(void);
s32 sceUtility_private_C36E3C16(void);
s32 sceUtility_private_C6207959(void);
s32 sceUtility_private_CD3C8C18(void);
s32 sceUtility_private_DC17A878(void);
s32 sceUtility_private_DEB64A03(void);
s32 sceUtility_private_EE7AC503(void);
void sceUtility_private_F7B30D67(void);
s32 sceUtility_private_FA7677DA(void);
s32 sceUtility_private_FB67A5F8(void);

#endif
