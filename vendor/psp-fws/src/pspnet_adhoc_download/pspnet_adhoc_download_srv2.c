/*
 * Source: psp-fws/src/pspnet_adhoc_download/pspnet_adhoc_download_srv2.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -frename-registers -fno-guess-branch-probability */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "pspnet_adhoc_download_decls.h"

#if FW_VERSION == 100
s32 sceNetAdhocDownloadAbortReplySession(void)
{
    s32 ret;
    s32 intr;

    ret = 0x80410C01;
    if (D_00002390 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_00002394 == NULL)
        goto end;
    intr = sceKernelCpuSuspendIntr();
    if (D_00002394->state == 3) {
        D_00002394->state = 5;
        sceKernelSetEventFlag(D_00002394->unk18, 2);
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

s32 sceNetAdhocDownloadAbortSend(void)
{
    s32 ret;

    ret = 0x80410C01;
    if (D_00002390 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_00002394 == NULL)
        goto end;
    ret = 0x80410C07;
    if (D_00002394->state != 4)
        goto end;
    if (D_00002394->sock <= 0)
        goto end;
    sceNetAdhocSetSocketAlert(D_00002394->sock, 0x3F0);
    ret = 0;
end:
    return ret;
}
#endif
