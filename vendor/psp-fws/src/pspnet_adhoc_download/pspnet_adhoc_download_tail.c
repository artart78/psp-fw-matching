/*
 * Source: psp-fws/src/pspnet_adhoc_download/pspnet_adhoc_download_tail.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -frename-registers */
/* compiler[271]: 1.9.2 */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
#include "common.h"
#include "pspnet_adhoc_download_decls.h"

#if FW_VERSION == 100
s32 sceNetAdhocDownloadStopServer(void)
{
    if (D_00002390 == 0)
        return 0x80410C01;
    if (D_00002394 == NULL)
        return 0x80410C05;
    if (D_00002394->state != 5 && D_00002394->state != 1)
        return 0x80410C07;
    sceNetAdhocMatchingStop(D_00002394->matchingId);
    D_00002394->state = 0;
    D_00002394->unk20 = 0;
    D_00002394->unk24 = 0;
    return 0;
}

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

s32 sceNetAdhocDownloadCreateClient(s32 arg0, s32 arg1)
{
    char nick[0x80];
    s32 ret;

    if (D_000023C0 == 0)
        return 0x80410C01;
    if (D_000023C4 != NULL)
        return 0x80410C04;
    ret = sceUtilityGetSystemParamString(1, nick, sizeof(nick));
    if (ret < 0)
        return ret;
    D_000023D0.state = 0;
    D_000023D0.unk4 = 0x83;
    D_000023D0.buf = NULL;
    D_000023D0.unkC = 0;
    D_000023D0.unk10 = 0;
    D_000023D0.matchingId = 0;
    D_000023D0.unk18 = 0;
    D_000023D0.sock = 0;
    D_000023D0.unk20 = 0;
    *(u32 *)&D_000023D0.unk24 = 0;
    D_000023C4 = &D_000023D0;
    D_000023D0.buf = func_00002150(0x83);
    if (D_000023C4->buf == NULL) {
        D_000023C4 = NULL;
        return 0x80410C06;
    }
    func_00001CC8_v100(1, nick, sizeof(nick), D_000023C4->buf);
    D_000023C4->unk24 = 0;
    D_000023C4->unkC = arg0;
    D_000023C4->unk20 = 0;
    D_000023C4->unk10 = arg1;
    ret = sceNetAdhocMatchingCreate(2, 2, 0x8001, 0x800, 1000000, 30000000, 10, 1000000, func_00001950);
    if (ret < 0) {
        func_000021C4(D_000023C4->buf);
        D_000023C4 = NULL;
        return ret;
    }
    D_000023C4->matchingId = ret;
    return 0;
}

typedef struct SceDlServerNode {
    struct SceDlServerNode *next;
    u8 pad04[8];
    u8 mac[6];
    u8 name[0x80];
    u8 pad92[2];
    s32 optLen;
    u8 *optData;
    s8 *unk9C;
} SceDlServerNode;

typedef struct SceDlServerEntry {
    struct SceDlServerEntry *next;
    s32 optLen;
    u8 *optData;
    u8 name[0x80];
    s8 *unk8C;
    u8 mac[6];
    u8 pad96[2];
} SceDlServerEntry;

s32 sceNetAdhocDownloadGetServerList(s32 *buflen, void *buf)
{
    SceDlServerNode *node;
    SceDlServerEntry *prev;
    SceDlServerEntry *cur;
    s32 total;
    s32 entrySize;

    prev = NULL;
    total = 0;
    if (D_000023C0 == 0)
        return 0x80410C01;
    if (D_000023C4 == NULL)
        return 0x80410C05;
    if (D_000023C4->state != 1)
        return 0x80410C07;

    sceKernelWaitSema(D_000023C8, 1, NULL);
    for (node = D_00003D64; node != NULL; node = node->next) {
        entrySize = ((node->optLen + 3) & ~3) + 0x98;
        if (node->unk9C != NULL)
            entrySize += 8;
        if (buf != NULL) {
            if (*buflen < total + entrySize)
                break;
            cur = (SceDlServerEntry *)((u8 *)buf + total);
            __builtin_memcpy(cur->mac, node->mac, 6);
            __builtin_memcpy(cur->name, node->name, 0x80);
            cur->optLen = node->optLen;
            cur->optData = (u8 *)cur + 0x98;
            __builtin_memcpy(cur->optData, node->optData, node->optLen);
            if (node->unk9C != NULL) {
                cur->unk8C = (s8 *)cur + ((node->optLen + 3) & ~3) + 0x98;
                __builtin_memcpy(cur->unk8C, node->unk9C, 8);
            } else {
                cur->unk8C = NULL;
            }
            cur->next = NULL;
            if (prev != NULL)
                prev->next = cur;
            prev = cur;
        }
        total += entrySize;
    }
    sceKernelSignalSema(D_000023C8, 1);
    *buflen = total;
    return 0;
}

s32 sceNetAdhocDownloadRequestSession(u8 *mac)
{
    u32 bits;
    s32 res;

    if (D_000023C0 == 0)
        return 0x80410C01;
    if (D_000023C4 == NULL)
        return 0x80410C05;
    if (D_000023C4->state != 1)
        return 0x80410C07;
    res = sceKernelCreateEventFlag("SceNetAdhocDownloadRequestSession", 0, 0, NULL);
    if (res < 0)
        return res;
    D_000023C4->unk18 = res;
    __builtin_memcpy(&D_000023C4->unk20, mac, 6);
    D_000023C4->state = 2;
    res = sceNetAdhocMatchingSelectTarget(D_000023C4->matchingId, mac, D_000023C4->unk4, D_000023C4->buf);
    if (res < 0) {
        if (res == 0x8041080D)
            res = 0x80410C09;
        D_000023C4->state = 4;
        sceKernelDeleteEventFlag(D_000023C4->unk18);
        return res;
    }
    sceKernelWaitEventFlag(D_000023C4->unk18, 3, 0x11, &bits, NULL);
    sceKernelDeleteEventFlag(D_000023C4->unk18);
    if (bits & 2)
        return 0x80410C0A;
    return (D_000023C4->state == 3) ? 0 : 0x80410C09;
}

s32 sceNetAdhocDownloadRecv(void *buf, s32 bufsize, void *cbArg, s32 (*cb)(void *arg, u32 totalSize, void *buf, s32 chunkSize))
{
    u8 mac[6];
    u16 peerPort;
    u32 totalSize;
    s32 len;
    s32 chunkSize;
    s32 sock;
    s32 ret;
    u32 received;

    if (D_000023C0 == 0)
        return 0x80410C01;
    if (D_000023C4 == NULL)
        return 0x80410C05;
    if (D_000023C4->state != 3)
        return 0x80410C07;
    ret = sceNetGetLocalEtherAddr(mac);
    if (ret < 0)
        return ret;
    sock = sceNetAdhocPtpListen(mac, 0x8001, 0x2000, 200000, 50, 1, 0);
    if (sock < 0) {
        goto err;
    }
    D_000023C4->sock = sock;
retry_accept:
    ret = sceNetAdhocPtpAccept(sock, mac, &peerPort, 0, 0);
    if (ret < 0)
        goto err;
    if (func_00001DD4(mac, &D_000023C4->unk20, 6) != 0 || peerPort != 0x8001) {
        sceNetAdhocPtpClose(ret, 0);
        goto retry_accept;
    }
    D_000023C4->sock = 0;
    sceNetAdhocPtpClose(sock, 0);
    sock = ret;
    D_000023C4->sock = ret;
    len = 4;
    ret = sceNetAdhocPtpRecv(sock, &totalSize, &len, 0, 0);
    if (ret < 0)
        goto err;
    totalSize = __builtin_allegrex_wsbw(totalSize);
    received = 0;
    while (received < totalSize) {
        chunkSize = bufsize;
        ret = sceNetAdhocPtpRecv(sock, buf, &chunkSize, 0, 0);
        if (ret < 0)
            goto err;
        if (cb(cbArg, totalSize, buf, chunkSize) < 0) {
            ret = 0x80410C0C;
            goto err;
        }
        received += chunkSize;
    }
err:
    D_000023C4->state = 4;
    if (ret == (s32)0x80410708)
        ret = 0x80410C0A;
    D_000023C4->sock = 0;
    if (sock > 0)
        sceNetAdhocPtpClose(sock, 0);
    return ret;
}

typedef struct DlBuf {
    struct DlBuf *next;
    s32 unk4;
    void *buf;
} DlBuf;

s32 sceNetAdhocDownloadStopClient(void)
{
    DlBuf *node;
    DlBuf *next;

    if (D_000023C0 == 0)
        return 0x80410C01;
    if (D_000023C4 == NULL)
        return 0x80410C05;
    if (D_000023C4->state != 4 && D_000023C4->state != 1)
        return 0x80410C07;
    sceNetAdhocMatchingStop(D_000023C4->matchingId);
    D_000023C4->state = 0;
    __builtin_memset(&D_000023C4->unk20, 0, 6);
    sceKernelWaitSema(D_000023C8, 1, 0);
    for (node = D_00003D64; node != NULL; node = next) {
        next = node->next;
        func_000021C4(node->buf);
        func_000021C4(node);
    }
    D_00003D64 = NULL;
    sceKernelSignalSema(D_000023C8, 1);
    return 0;
}

typedef struct SceDlServer1950 {
    struct SceDlServer1950 *next;
    s32 optlen;
    void *opt;
    u8 mac[6];
    char nick[0x80];
    u8 pad92[2];
    s32 dataLen;
    void *data;
    void *extra;
} SceDlServer1950;

typedef struct DlNode {
    struct DlNode *next;
} DlNode;

void func_00001D24(DlNode *n);
void func_00001D68(DlNode *n);

void func_00001950(s32 id, s32 event, u8 *mac, s32 optlen, void *opt)
{
    SceDlServer1950 *srv;
    s32 intr;

    if (D_000023C4->matchingId != id)
        return;
    switch (event) {
    case 0:
    case 2:
    case 3:
    case 5:
    case 7:
    case 8:
    default:
        break;
    case 1:
        if (D_000023C4->state != 1)
            return;
        sceKernelWaitSema(D_000023C8, 1, NULL);
        srv = (SceDlServer1950 *)func_00001CC8(mac);
        if (srv != NULL) {
            if (srv->optlen == optlen && __builtin_expect(func_00001DD4(srv->opt, opt, optlen) == 0, 1)) {
                sceKernelSignalSema(D_000023C8, 1);
                break;
            }
            func_00001D68((DlNode *)srv);
            func_000021C4(srv->opt);
        } else {
            srv = (SceDlServer1950 *)func_00002150(0xA0);
            if (srv == NULL) {
                sceKernelSignalSema(D_000023C8, 1);
                break;
            }
        }
        func_00001E48(srv, 0, 0xA0);
        if (func_0000158C(srv, mac, optlen, opt) < 0) {
            func_000021C4(srv);
        } else {
            func_00001D24((DlNode *)srv);
            ((void (*)(s32, u8 *, char *, s32, void *, void *))D_000023C4->unkC)(
                D_000023C4->unk10, mac, srv->nick, srv->dataLen, srv->data, srv->extra);
        }
        sceKernelSignalSema(D_000023C8, 1);
        break;
    case 4:
        intr = sceKernelCpuSuspendIntr();
        if (D_000023C4->state == 2 && func_00001DD4(&D_000023C4->unk20, mac, 6) == 0) {
            D_000023C4->state = 4;
            sceKernelSetEventFlag(D_000023C4->unk18, 1);
        }
        sceKernelCpuResumeIntr(intr);
        break;
    case 6:
        intr = sceKernelCpuSuspendIntr();
        if (D_000023C4->state == 2) {
            D_000023C4->state = 3;
            sceKernelSetEventFlag(D_000023C4->unk18, 1);
        }
        sceKernelCpuResumeIntr(intr);
        break;
    case 10:
        if (D_000023C4->state != 1)
            return;
        sceKernelWaitSema(D_000023C8, 1, NULL);
        srv = (SceDlServer1950 *)func_00001CC8(mac);
        if (srv != NULL) {
            func_00001D68((DlNode *)srv);
            func_000021C4(srv->opt);
            func_000021C4(srv);
        }
        sceKernelSignalSema(D_000023C8, 1);
        break;
    case 9:
        intr = sceKernelCpuSuspendIntr();
        if (D_000023C4->state == 2) {
            D_000023C4->state = 4;
            sceKernelSetEventFlag(D_000023C4->unk18, 1);
        }
        sceKernelCpuResumeIntr(intr);
        break;
    }
}

s32 func_0000158C(SceDlServer1950 *srv, u8 *mac, s32 optlen, void *opt)
{
    s32 len;
    void *p;

    srv->opt = (void *)func_00002150(optlen);
    if (srv->opt == NULL)
        return -1;
    srv->optlen = optlen;
    func_00001E14(srv->opt, opt, optlen);
    __builtin_memcpy(srv->mac, mac, 6);
    p = func_00001B1C(1, srv->opt, srv->optlen, &len);
    if (p != NULL)
        __builtin_memcpy(srv->nick, p, 0x80);
    srv->data = func_00001B1C(2, srv->opt, srv->optlen, &len);
    if (srv->data != NULL)
        srv->dataLen = len;
    else
        srv->dataLen = 0;
    srv->extra = func_00001B1C(3, srv->opt, srv->optlen, &len);
    return 0;
}

void *func_00001CC8(const u8 *mac)
{
    u8 *node;

    for (node = D_00003D64; node != NULL; node = *(u8 **)node) {
        if (func_00001DD4(node + 0xC, mac, 6) == 0)
            break;
    }
    return node;
}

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

void func_00001D68(DlNode *n)
{
    DlNode *prev;

    if (D_00003D64 == n) {
        D_00003D64 = n->next;
    } else {
        for (prev = D_00003D64; prev->next != n && prev->next != NULL; prev = prev->next)
            ;
        if (prev->next == n)
            prev->next = n->next;
    }
    n->next = NULL;
}

s32 sceNetAdhocDownloadInitClient(s32 poolsize)
{
    s32 ret;
    s32 err;
    s32 sema;

    ret = 0x80410C02;
    if (D_000023C0 != 0)
        goto end;
    err = func_000020D4(poolsize);
    if (err < 0) {
        ret = err;
        goto end;
    }
    sema = sceKernelCreateSema("SceNetAdhocDownloadClient", 0, 1, 1, NULL);
    if (sema < 0) {
        func_00002118();
        ret = sema;
        goto end;
    }
    D_000023C8 = sema;
    D_000023C0 = 1;
    ret = 0;
end:
    return ret;
}

s32 sceNetAdhocDownloadStartClient(s32 a0, s32 a1, s32 a2, s32 a3)
{
    s32 ret;
    s32 err;

    ret = 0x80410C01;
    if (D_000023C0 == 0)
        goto end;
    ret = 0x80410C05;
    if (D_000023C4 == NULL)
        goto end;
    ret = 0x80410C07;
    if (D_000023C4->state != 0)
        goto end;
    D_000023C4->state = 1;
    err = sceNetAdhocMatchingStart(D_000023C4->matchingId, a0, a1, a2, a3, 0, 0);
    if (err < 0) {
        ret = err;
        D_000023C4->state = 0;
        goto end;
    }
    ret = 0;
end:
    return ret;
}
#endif
