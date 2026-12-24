/*
 * Source: psp-fws/src/netplay_server_utility/netplay_server_utility_dl.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-thread-jumps */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION == 100
void func_00002C18(s32 arg0, const void *mac, const void *data) {
    if (mac != 0) {
        sce_paf_private_memcpy(&D_00003E30, mac, 6);
        sce_paf_private_memcpy(D_00003E38, data, 0x80);
        D_00003E2C = 1;
    }
}

s32 func_00002C88(NsuSendJob *job, s32 arg1, s32 *out) {
    s32 ret;

    if (D_00004600 < 0) {
        return D_00004600;
    }
    if (D_000046A0.unk0 != 2) {
        D_000046A0.unk0 = 2;
    }
    ret = job->read(job->arg, arg1, out);
    if (ret < 0) {
        return ret;
    }
    D_000046A0.unkC += *out;
    return 0;
}

s32 func_00002DB4(NsuSendJob *job) {
    s32 ret;

    if (D_00004600 < 0) {
        return D_00004600;
    }
    D_000046A0.unk0 = 1;
    D_000046A0.unk4 = 0;
    D_000046A0.unk8 = job->size;
    D_000046A0.unkC = 0;
    ret = sceNetAdhocDownloadSend(job->size, job, func_00002C88);
    if (ret >= 0) {
        D_000046A0.unk0 = 3;
        D_000046A0.unk4 = 0;
    } else if (ret == (s32) 0x80410C0A) {
        D_000046A0.unk0 = 4;
        D_000046A0.unk4 = ret;
    } else {
        D_000046A0.unk0 = 5;
        D_000046A0.unk4 = ret;
        goto out;
    }
    ret = 0;
out:
    return ret;
}

void func_00002E64(s32 arg0, void *p) {
    if (p != 0) {
        sce_paf_private_free(p);
    }
}

#endif
