/*
 * Source: psp-fws/src/pspnet_adhoc_download/pspnet_adhoc_download_srv.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "pspnet_adhoc_download_decls.h"

#if FW_VERSION == 100
s32 sceNetAdhocDownloadStartServer(s32 a0, s32 a1, s32 a2, s32 a3)
{
    s32 ret;
    s32 err;

    ret = 0x80410C01;
    if (D_00002390 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_00002394 == NULL)
        goto end;
    ret = 0x80410C07;
    if (D_00002394->state != 0)
        goto end;
    D_00002394->state = 1;
    err = sceNetAdhocMatchingStart(D_00002394->matchingId, a0, a1, a2, a3, D_00002394->unk4, D_00002394->buf);
    if (err < 0) {
        ret = err;
        D_00002394->state = 0;
        goto end;
    }
    ret = 0;
end:
    return ret;
}
#endif
