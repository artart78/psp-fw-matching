/*
 * Source: psp-fws/src/pspnet_adhoc_download/pspnet_adhoc_download.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags[201,250,260]: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[152]: -O2 -frename-registers -fno-guess-branch-probability */
/* cflags[150]: -O2 -frename-registers -fno-guess-branch-probability */
/* cflags[102,103]: -O2 -frename-registers -fno-guess-branch-probability */
/* cflags[100]: -O2 -frename-registers */
#include "common.h"
#include "pspnet_adhoc_download_decls.h"

#if FW_VERSION == 100
s32 sceNetAdhocDownloadCreateServer(s32 arg0, u8 *arg1, u8 *arg2, s32 arg3, s32 arg4)
{
    char nick[0x80];
    u8 *p;
    s32 ret;

    if (D_00002390 == 0)
        return 0x80410C01;
    if (arg0 == 0 || arg1 == NULL)
        return 0x80410C03;
    if (D_00002394 != NULL)
        return 0x80410C04;
    ret = sceUtilityGetSystemParamString(1, nick, sizeof(nick));
    if (ret < 0)
        return ret;
    D_00002398.state = 0;
    D_00002398.unk4 = arg0 + 0x86;
    D_00002398.buf = NULL;
    D_00002398.unkC = 0;
    D_00002398.unk10 = 0;
    D_00002398.matchingId = 0;
    D_00002398.unk18 = 0;
    D_00002398.sock = 0;
    D_00002398.unk20 = 0;
    *(u32 *)&D_00002398.unk24 = 0;
    D_00002394 = &D_00002398;
    if (arg2 != NULL)
        D_00002398.unk4 = arg0 + 0x91;
    D_00002394->buf = (void *)func_00002150(D_00002394->unk4);
    if (D_00002394->buf == NULL) {
        D_00002394 = NULL;
        return 0x80410C06;
    }
    p = func_00001CC8_v100(1, (u8 *)nick, sizeof(nick), D_00002394->buf);
    p = func_00001CC8_v100(2, arg1, arg0, p);
    if (arg2 != NULL)
        func_00001CC8_v100(3, arg2, 8, p);
    D_00002394->unk10 = arg4;
    D_00002394->unk24 = 0;
    D_00002394->unk20 = 0;
    D_00002394->unkC = arg3;
    ret = sceNetAdhocMatchingCreate(1, 2, 0x8001, 0x800, 1000000, 30000000, 10, 1000000, func_00000590);
    if (ret < 0) {
        func_000021C4(D_00002394->buf);
        D_00002394 = NULL;
        return ret;
    }
    D_00002394->matchingId = ret;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadCreateServer);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadReplySession);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000368);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000006F0);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000A58);

M2C_UNK *func_00000A74(AdhocDlQueue *arg0) {
    M2C_UNK *p;

    p = (M2C_UNK *)arg0->head;
    if (p != NULL) {
        arg0->head = (M2C_UNK *)*p;
        if (arg0->head == NULL)
            arg0->tail = 0;
        *p = 0;
    }
    return p;
}

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000A9C);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000AF4);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStartServer);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_000038C4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_000038C8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_000038D8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_000038F0);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003900);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_0000390C);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_0000391C);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003930);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003944);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003954);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003968);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003A70);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003A78);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003ACC);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003AD4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003AF8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003B14);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_download", D_00003B20);
#endif

#if FW_VERSION == 100
s32 sceNetAdhocDownloadReplySession(u8 *mac, s32 accept)
{
    u32 bits;
    s32 ret;

    if (D_00002390 == 0)
        return 0x80410C01;
    if (D_00002394 == NULL)
        return 0x80410C05;
    if (D_00002394->state != 2)
        return 0x80410C07;

    switch (accept) {
    case 1:
        ret = sceKernelCreateEventFlag("SceNetAdhocDownloadReplySession", 0, 0, NULL);
        if (ret < 0)
            break;
        D_00002394->unk18 = ret;
        D_00002394->state = 3;
        ret = sceNetAdhocMatchingSelectTarget(D_00002394->matchingId, mac, 0, NULL);
        if (ret < 0) {
            if (ret == (s32)0x8041080D)
                ret = 0x80410C08;
            D_00002394->state = 5;
            sceKernelDeleteEventFlag(D_00002394->unk18);
            break;
        }
        sceKernelWaitEventFlag(D_00002394->unk18, 3, 0x11, &bits, NULL);
        sceKernelDeleteEventFlag(D_00002394->unk18);
        if (bits & 2) {
            ret = 0x80410C0A;
            break;
        }
        if (D_00002394->state != 4)
            ret = 0x80410C08;
        break;
    case 0:
        ret = sceNetAdhocMatchingCancelTarget(D_00002394->matchingId, mac);
        __builtin_memset(&D_00002394->unk20, 0, 6);
        D_00002394->state = 1;
        break;
    default:
        ret = 0x80410C03;
        break;
    }
    return ret;
}
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadReplySession);
#endif

#if FW_VERSION == 100 || FW_VERSION >= 150

#if FW_VERSION == 100
s32 sceNetAdhocDownloadSend(s32 totalSize, void *cbArg, s32 (*cb)(void *arg, void **buf, s32 *size))
{
    u8 localMac[6];
    u32 netSize;
    s32 sendSize;
    void *chunkBuf;
    s32 chunkSize;
    s32 retry = 20;
    s32 sock;
    s32 ret;
    s32 remain;

    if (D_00002390 == 0)
        return 0x80410C01;
    if (D_00002394 == NULL)
        return 0x80410C05;
    if (D_00002394->state != 4)
        return 0x80410C07;
    ret = sceNetGetLocalEtherAddr(localMac);
    if (ret < 0)
        return ret;
retry_open:
    sock = sceNetAdhocPtpOpen(localMac, 0x8001, (u8 *)&D_00002394->unk20, 0x8001, 0x2000, 200000, 50, 0);
    if (sock < 0) {
        ret = sock;
        goto err;
    }
    D_00002394->sock = sock;
    ret = sceNetAdhocPtpConnect(sock, 0, 0);
    if (ret < 0) {
        if (ret == (s32)0x80410718 && retry-- > 0) {
            sceNetAdhocPtpClose(sock, 0);
            sceKernelDelayThread(500000);
            goto retry_open;
        }
        goto err;
    }
    netSize = __builtin_allegrex_wsbw(totalSize);
    sendSize = 4;
    ret = sceNetAdhocPtpSend(sock, &netSize, &sendSize, 0, 0);
    if (ret < 0)
        goto err;
    remain = totalSize;
    while (remain > 0) {
        if (cb(cbArg, &chunkBuf, &chunkSize) < 0) {
            ret = 0x80410C0B;
            goto err;
        }
        sendSize = chunkSize;
        ret = sceNetAdhocPtpSend(sock, chunkBuf, &sendSize, 0, 0);
        if (ret < 0)
            goto err;
        remain -= chunkSize;
    }
    ret = sceNetAdhocPtpFlush(sock, 0, 0);
err:
    D_00002394->state = 5;
    if (ret == (s32)0x80410708)
        ret = 0x80410C0A;
    D_00002394->sock = 0;
    if (sock > 0)
        sceNetAdhocPtpClose(sock, 0);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadSend);
#endif
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadAbortSend);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000008C4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000718);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000A80);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000A9C);
#endif

#if FW_VERSION == 152
s32 *func_00000A9C(AdhocDlQueue *arg0) {
    s32 *p;

    p = (s32 *)arg0->head;
    if (p != NULL) {
        arg0->head = (s32 *)*p;
        if (arg0->head == NULL)
            arg0->tail = 0;
        *p = 0;
    }
    return p;
}
#endif

#if FW_VERSION == 150
M2C_UNK *func_00000A9C(AdhocDlQueue *arg0) {
    M2C_UNK *p;

    p = (M2C_UNK *)arg0->head;
    if (p != NULL) {
        arg0->head = (M2C_UNK *)*p;
        if (arg0->head == NULL)
            arg0->tail = 0;
        *p = 0;
    }
    return p;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000AC4);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000B1C);
#endif

#if FW_VERSION == 100
void func_00000590(s32 id, s32 event, u8 *mac, s32 optlen, void *opt)
{
    s32 len;
    s32 intr;

    if (D_00002394->matchingId != id)
        return;
    switch (event) {
    case 0:
    case 1:
    case 3:
    case 4:
    case 6:
    case 8:
    default:
        break;
    case 2:
        if (D_00002394->state != 1)
            return;
        {
            char *p = func_00001B1C(1, opt, optlen, &len);
            if (p == NULL)
                return;
            if (len != 0x80)
                return;
            D_00002394->state = 2;
            __builtin_memcpy(&D_00002394->unk20, mac, 6);
            ((void (*)(s32, u8 *, char *))D_00002394->unkC)(D_00002394->unk10, mac, p);
        }
        break;
    case 7:
        intr = sceKernelCpuSuspendIntr();
        if (D_00002394->state == 3) {
            D_00002394->state = 4;
            sceKernelSetEventFlag(D_00002394->unk18, 1);
        }
        sceKernelCpuResumeIntr(intr);
        break;
    case 5:
    case 9:
        intr = sceKernelCpuSuspendIntr();
        if (D_00002394->state == 3 && func_00001DD4(&D_00002394->unk20, mac, 6) == 0) {
            D_00002394->state = 5;
            sceKernelSetEventFlag(D_00002394->unk18, 1);
        }
        sceKernelCpuResumeIntr(intr);
        break;
    }
}
#elif FW_VERSION < 103
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000590);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000A2C);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadInitServer);
#else
s32 sceNetAdhocDownloadInitServer(s32 poolsize)
{
    s32 ret;

    ret = 0x80410C02;
    if (D_00002390 != 0)
        goto end;
    ret = func_000020D4(poolsize);
    if (ret < 0)
        goto end;
    D_00002390 = 1;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStartServer);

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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadAbortReplySession);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadAbortSend);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStopServer);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceNetAdhocDownloadDeleteServer(void)
{
    s32 ret;

    ret = 0x80410C01;
    if (D_00002390 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_00002394 == NULL)
        goto end;
    ret = 0x80410C07;
    if (D_00002394->state != 0)
        goto end;
    sceNetAdhocMatchingDelete(D_00002394->matchingId);
    func_000021C4(D_00002394->buf);
    D_00002394 = NULL;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadDeleteServer);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
s32 sceNetAdhocDownloadTermServer(void)
{
    s32 ret;

    ret = 0;
    if (D_00002390 == 0)
        goto end;
    ret = 0x80410C04;
    if (D_00002394 != 0)
        goto end;
    func_00002118();
    D_00002390 = 0;
    ret = 0;
end:
    return ret;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadTermServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadInitClient);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadCreateClient);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStartClient);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadGetServerList);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000E40);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00000FC4);
#endif

#if FW_VERSION >= 150
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadRequestSession);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadRecv);
#endif

#if (FW_VERSION >= 102 && FW_VERSION < 150) || FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStopClient);
#endif

#if FW_VERSION >= 102
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001950);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001BD8);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001918);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 152
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_0000158C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001BD4);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
void *func_00001CC8(const u8 *mac)
{
    u8 *node;

    for (node = D_00003D64; node != NULL; node = *(u8 **)node) {
        if (func_00001DD4(node + 0xC, mac, 6) == 0)
            break;
    }
    return node;
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001CC8);
#endif

#if FW_VERSION >= 102
typedef struct DlNode {
    struct DlNode *next;
} DlNode;

void func_00001D24(DlNode *n) {
    DlNode *p;

    if (D_00003D64 == NULL) {
        D_00003D64 = n;
    } else {
        for (p = D_00003D64; p->next != NULL; p = p->next)
            ;
        p->next = n;
    }
    n->next = NULL;
}

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001D68);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00001818);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadInitClient);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStartClient);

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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadAbortRequestSession);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadAbortRecv);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadStopClient);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadDeleteClient);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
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

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownloadTermClient);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_0000200C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002008);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000020D4);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002118);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002150);

void func_000021C4(void *arg0) {
    sceKernelFreeVpl(D_00003D90, arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000021F0);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002264);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002280);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000022A8);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002300);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeCreateServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeStartServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeStopServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeDeleteServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownload_48F87AB1);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownload_0A531FBE);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002D64);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002F34);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002FDC);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00003298);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00003310);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000021EC);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002260);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_0000227C);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000022A4);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_000022FC);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeCreateServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeStartServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeStopServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeDeleteServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownload_48F87AB1);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDownload_0A531FBE);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002D60);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002F30);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00002FD8);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_00003294);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", func_0000330C);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeInitServer);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_download", sceNetAdhocDistributeTermServer);
#endif
