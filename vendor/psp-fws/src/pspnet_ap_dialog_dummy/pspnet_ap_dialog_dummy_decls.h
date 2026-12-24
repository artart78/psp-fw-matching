/*
 * Source: psp-fws/src/pspnet_ap_dialog_dummy/pspnet_ap_dialog_dummy_decls.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef PSPNET_AP_DIALOG_DUMMY_DECLS_H
#define PSPNET_AP_DIALOG_DUMMY_DECLS_H

#include "common.h"
#include "m2c_macros.h"

/* devkit 0.6.0 DWARF (tools/dwarf_types.py) */
struct SceNetApDialogDummyParam;
struct SceNetApDialogDummyStateInfo;
struct pppoe;
struct static_ip;
union SceNetCnfAPCnfEntry;
union ip_opt;

struct static_ip {
    char ip_address[16];
    char netmask[16];
    char default_route[16];
} /* size 0x30 */;

struct pppoe {
    char auth_name[128];
    char auth_key[128];
} /* size 0x100 */;

typedef short unsigned int SceUShort16;

enum SceNetApctlState {
    SCE_NET_APCTL_STATE_Detached = 0,
    SCE_NET_APCTL_STATE_Disconnected = 1,
    SCE_NET_APCTL_STATE_Scanning = 2,
    SCE_NET_APCTL_STATE_Joinning = 3,
    SCE_NET_APCTL_STATE_IPObtaining = 4,
    SCE_NET_APCTL_STATE_IPObtained = 5,
} /* size 0x4 */;

enum SceNetApDialogDummyState {
    SceNetApDialogDummyState_Initialized = 0,
    SceNetApDialogDummyState_Connecting = 1,
    SceNetApDialogDummyState_Connected = 2,
    SceNetApDialogDummyState_Disconnecting = 3,
    SceNetApDialogDummyState_Disconnected = 4,
} /* size 0x4 */;

enum SceNetApctlEvent {
    SCE_NET_APCTL_EVENT_DETECT_IF = 0,
    SCE_NET_APCTL_EVENT_CONNECT_REQ = 1,
    SCE_NET_APCTL_EVENT_SCAN_REQ = 2,
    SCE_NET_APCTL_EVENT_SCAN_COMPLETED = 3,
    SCE_NET_APCTL_EVENT_ESTABLISH = 4,
    SCE_NET_APCTL_EVENT_GET_IP = 5,
    SCE_NET_APCTL_EVENT_DISCONNECT_REQ = 6,
    SCE_NET_APCTL_EVENT_ERROR = 7,
} /* size 0x4 */;

typedef char SceChar8;

typedef unsigned int SceUInt32;

union ip_opt {
    struct static_ip static_ip;
    struct pppoe pppoe;
} /* size 0x100 */;

struct SceNetApDialogDummyStateInfo {
    enum SceNetApDialogDummyState state;
    int error_code;
} /* size 0x8 */;

union SceNetCnfAPCnfEntry {
    SceChar8 apcnf_name[64];
    SceChar8 ssid[33];
    SceUInt32 auth_proto;
    SceChar8 wep_key[13];
    SceUInt32 order_of_connection;
    SceUInt32 how_to_set_ip;
    SceChar8 ip_address[16];
    SceChar8 netmask[16];
    SceChar8 default_route[16];
    SceUInt32 dns_flag;
    SceChar8 primary_dns[16];
    SceChar8 secondary_dns[16];
    SceChar8 dhcp_hostname[128];
    SceChar8 auth_name[128];
    SceChar8 auth_key[128];
    SceUInt32 http_proxy_flag;
    SceChar8 http_proxy_server[128];
    SceUInt32 http_proxy_port;
} /* size 0x80 */;

struct SceNetApDialogDummyParam {
    char ssid[33];
    unsigned int auth_proto;
    char wep_key[13];
    unsigned int how_to_set_ip;
    union ip_opt ip_opt;
    unsigned int dns_flag;
    char primary_dns[16];
    char secondary_dns[16];
    unsigned int http_proxy_flag;
    char http_proxy_server[128];
    SceUShort16 http_proxy_port;
} /* size 0x1E8 */;

extern s32 D_000007F0;
extern s32 D_00000800;
extern s32 D_00000804;
extern s32 D_00000808;
extern s32 D_0000080C;
extern s32 D_00000980;
extern s32 D_00000990;
extern s32 D_000009A0;
extern s32 D_000009B0;

void func_00000228(s32 oldState, s32 newState, s32 event, s32 error);
s32 func_00000294(struct SceNetApDialogDummyParam *param);
s32 func_00000570(const char *a, const char *b);
char *func_000005F0(const char *s, char c);
char *func_00000620(const char *s, char c);
s32 func_00000668(const char *a, const char *b, s32 n);
char *func_00000700(char *dst, const char *src, s32 n);
char *func_0000077C(const char *s, char c);
u8 *func_000007AC(u8 *arg0, u8 *arg1);
s32 func_000007E4(const char *s);
void *memcpy(void *dst, const void *src, u32 n);
s32 module_start(void);
s32 module_stop(void);
int sceNetApDialogDummyTerm(void);
s32 sceNetApctlAddHandler(void *handler, void *arg);
s32 sceNetApctlAddInternalHandler(void *handler, void *arg);
s32 sceNetApctlConnect(s32 index);
s32 sceNetApctlDelHandler(s32 id);
M2C_UNK sceNetApctlDelInternalHandler(s32);
s32 sceNetApctlGetState(s32 *state);
s32 sceUtilityCreateNetParam(s32 id);
s32 sceUtilityDeleteNetParam(s32 id);
s32 sceUtilitySetNetParam(s32 param, void *val);

#endif
