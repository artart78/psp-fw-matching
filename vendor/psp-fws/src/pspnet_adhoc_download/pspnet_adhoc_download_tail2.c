/*
 * Source: psp-fws/src/pspnet_adhoc_download/pspnet_adhoc_download_tail2.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -frename-registers -fno-guess-branch-probability */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "pspnet_adhoc_download_decls.h"

#if FW_VERSION == 100
s32 sceNetAdhocDownloadAbortRequestSession(void)
{
    s32 ret;
    s32 intr;

    ret = 0x80410C01;
    if (D_000023C0 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_000023C4 == NULL)
        goto end;
    intr = sceKernelCpuSuspendIntr();
    if (D_000023C4->state == 2) {
        D_000023C4->state = 4;
        sceKernelSetEventFlag(D_000023C4->unk18, 2);
        sceKernelCpuResumeIntr(intr);
        ret = 0;
    } else {
        ret = intr; /* FAKE: temp reuse, steers regalloc */
        sceKernelCpuResumeIntr(ret);
        ret = 0x80410C07;
    }
end:
    return ret;
}

s32 sceNetAdhocDownloadAbortRecv(void)
{
    s32 ret;

    ret = 0x80410C01;
    if (D_000023C0 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_000023C4 == NULL)
        goto end;
    ret = 0x80410C07;
    if (D_000023C4->state != 3)
        goto end;
    if (D_000023C4->sock <= 0)
        goto end;
    sceNetAdhocSetSocketAlert(D_000023C4->sock, 0x3F0);
    ret = 0;
end:
    return ret;
}

s32 sceNetAdhocDownloadDeleteClient(void)
{
    s32 ret;

    ret = 0x80410C01;
    if (D_000023C0 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_000023C4 == NULL)
        goto end;
    ret = 0x80410C07;
    if (D_000023C4->state != 0)
        goto end;
    sceNetAdhocMatchingDelete(D_000023C4->matchingId);
    D_000023C4 = NULL;
    ret = 0;
end:
    return ret;
}

s32 sceNetAdhocDownloadTermClient(void)
{
    s32 ret;

    ret = 0;
    if (D_000023C0 == 0)
        goto end;
    ret = 0x80410C04;
    if (D_000023C4 != NULL)
        goto end;
    sceKernelDeleteSema(D_000023C8);
    D_000023C8 = 0;
    func_00002118();
    D_000023C0 = 0;
    ret = 0;
end:
    return ret;
}
#endif
