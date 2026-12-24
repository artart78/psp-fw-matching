/*
 * Source: psp-fws/src/pspnet_adhoc_matching/pspnet_adhoc_matching.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "pspnet_adhoc_matching_decls.h"
#include "pspnet_adhoc_matching_hand.h"

#if FW_VERSION < 150
int sceNetAdhocMatchingInit(u32 poolsize)
{
    s32 ret;

    if (D_00003400 > 0)
        return 0x80410812;
    ret = _sce_pspnet_pmp_lockinit();
    if (ret >= 0) {
        ret = _sce_pspnet_pmp_malloc_init(poolsize);
        if (ret >= 0) {
            ret = func_000026F8();
            if (ret >= 0) {
                ret = sceNetGetLocalEtherAddr(&D_00003410);
                if (ret >= 0) {
                    D_00003400 = 1;
                    return 0;
                }
                func_00002708();
            }
            _sce_pspnet_pmp_malloc_term();
        }
        _sce_pspnet_pmp_lockterm();
    }
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingInit);
#endif

#if FW_VERSION == 100
typedef struct AmCtxCreate {
    u8 pad0[0xC];
    s32 mode;
    s32 maxPeers;
    u16 port;
    u16 pad16;
    s32 bufSize;
    void *rxBuf;
    u32 helloDelay;
    u32 pingDelay;
    s32 initCount;
    u32 msgDelay;
    void (*callback)(s32, s32, u8 *, s32, void *);
    u8 pad34[0x38];
    void *peers;
} AmCtxCreate;

s32 sceNetAdhocMatchingCreate(s32 mode, s32 maxpeers, u16 port, s32 bufsize, u32 hellodelay, u32 pingdelay, s32 initcount, u32 msgdelay, void (*callback)(s32, s32, u8 *, s32, void *))
{
    s32 lock;
    s32 ret;
    s32 id;
    AmCtxCreate *ctx;

    if (D_00003400 == 0)
        return 0x80410813;
    lock = _sce_pspnet_pmp_lock();
    if ((u32)(mode - 1) >= 3) {
        ret = 0x80410801;
        goto unlock;
    }
    if ((u32)(maxpeers - 2) >= 15) {
        ret = 0x80410803;
        goto unlock;
    }
    if (bufsize < maxpeers * 6 + 4) {
        ret = 0x80410804;
        goto unlock;
    }
    if ((mode == 1 || mode == 3) && (hellodelay == 0 || pingdelay == 0)) {
        ret = 0x80410806;
        goto unlock;
    }
    if (initcount < 0 || msgdelay == 0) {
        ret = 0x80410806;
        goto unlock;
    }
    id = func_00002858(port);
    if (id < 0) {
        ret = id;
        goto unlock;
    }
    ctx = (AmCtxCreate *)_sce_pspnet_pmp_get_ctx(id);
    ctx->mode = mode;
    if (mode == 1)
        ctx->maxPeers = maxpeers;
    else
        ctx->maxPeers = 2;
    ctx->port = port;
    ctx->bufSize = bufsize;
    ctx->rxBuf = (void *)func_00003104(bufsize);
    if (ctx->rxBuf == NULL) {
        func_00003388(ctx);
        ret = 0x80410809;
        goto unlock;
    }
    ctx->pingDelay = pingdelay;
    ctx->initCount = initcount;
    ctx->msgDelay = msgdelay;
    ctx->callback = callback;
    ctx->peers = NULL;
    ctx->helloDelay = hellodelay;
    ret = id;
unlock:
    _sce_pspnet_pmp_unlock(lock);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingCreate);
#endif

#if FW_VERSION < 150
typedef struct AmCtx {
    u8 pad0[8];
    s32 running;
    s32 mode;
    u8 pad10[0x10];
    u32 helloDelay;
} AmCtx;

s32 sceNetAdhocMatchingStart(s32 id, s32 evPri, s32 evStack, s32 inPri, s32 inStack, s32 optLen, void *opt)
{
    s32 lock;
    AmCtx *ctx;
    s32 ret;
    u32 now;

    if (D_00003400 == 0)
        return 0x80410813;
    lock = _sce_pspnet_pmp_lock();
    ctx = _sce_pspnet_pmp_get_ctx(id);
    ret = 0x80410807;
    if (ctx == NULL)
        goto unlock;
    ret = 0x8041080A;
    if (ctx->running != 0)
        goto unlock;
    ret = func_0000213C(ctx);
    if (ret < 0)
        goto unlock;
    ret = func_00001054(ctx, evPri, evStack);
    if (ret < 0)
        goto delsock;
    ret = func_00002700(ctx, inPri, inStack);
    if (ret < 0)
        goto evterm;
    if (ctx->mode == 1 || ctx->mode == 3) {
        ret = func_0000194C(ctx, optLen, opt);
        if (ret < 0)
            goto interm;
        now = sceKernelGetSystemTimeLow();
        func_000021A8(ctx, now / (0xFFFFFFFF / ctx->helloDelay + 1));
    }
    func_00002480(ctx);
    ctx->running = 2;
    _sce_pspnet_pmp_unlock(lock);
    return 0;
interm:
    func_00001E50(ctx, &lock);
evterm:
    func_00000D58(ctx, &lock);
delsock:
    func_0000181C(ctx);
unlock:
    _sce_pspnet_pmp_unlock(lock);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingStart);
#endif

#if FW_VERSION < 150
int sceNetAdhocMatchingStop(int id)
{
    s32 err = 0;
    s32 s;
    char *c;

    if (D_00003400 == 0)
        return 0x80410813;
    s = _sce_pspnet_pmp_lock();
    c = _sce_pspnet_pmp_get_ctx(id);
    if (c == NULL) {
        err = 0x80410807;
    } else if (*(s32 *)(c + 8) == 2) {
        *(s32 *)(c + 8) = 1;
        if (*(s32 *)(c + 0xC) == 1 || *(s32 *)(c + 0xC) == 3) {
            func_0000226C(c);
            func_00001A74(c);
        }
        func_00001D08(c);
        func_00001E50(c, &s);
        func_00000D58(c, &s);
        func_0000245C(c);
        func_0000181C(c);
        *(s32 *)(c + 8) = 0;
    }
    _sce_pspnet_pmp_unlock(s);
    return err;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingStop);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingDelete);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_000045B4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_000045B8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_000045C4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_000045D4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_000045E4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_000045F4);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004608);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004620);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004634);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004644);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004658);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_000046F8);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004700);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004704);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_0000475C);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004760);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004774);

INCLUDE_RODATA("nonmatchings/pspnet_adhoc_matching", D_00004784);
#endif

#if FW_VERSION == 100
typedef struct AmCtxSel {
    u8 pad0[8];
    s32 running;
    s32 mode;
    s32 maxPeers;
} AmCtxSel;

typedef struct AmPeerSel {
    void *next;
    s32 state;
    u8 pad8[0x18];
    s32 optLen;
    void *optBuf;
} AmPeerSel;

s32 sceNetAdhocMatchingSelectTarget(s32 id, const u8 *target, s32 optlen, const void *opt)
{
    s32 lock;
    s32 ret = 0;
    AmCtxSel *ctx;
    AmPeerSel *peer;
    s32 active;

    if (D_00003400 == 0)
        return 0x80410813;
    if (target == NULL)
        return 0x80410806;
    lock = _sce_pspnet_pmp_lock();
    ctx = (AmCtxSel *)_sce_pspnet_pmp_get_ctx(id);
    if (ctx == NULL) {
        ret = 0x80410807;
    } else if (ctx->running != 2) {
        ret = 0x8041080B;
    } else {
        peer = (AmPeerSel *)func_00003560(ctx, target);
        if (peer == NULL) {
            ret = 0x8041080C;
        } else {
            if ((u32)optlen > 0xFFE7 || (optlen > 0 && opt == NULL)) {
                ret = 0x80410805;
                goto unlock;
            }
            active = func_00003674(ctx, 3);
            switch (peer->state) {
            case 1:
                if (ctx->mode == 1) {
                    ret = 0x8041080D;
                } else if (active + 1 >= ctx->maxPeers) {
                    ret = 0x8041080E;
                } else {
                    if (optlen > 0) {
                        peer->optBuf = (void *)func_00003104(optlen);
                        if (peer->optBuf == NULL) {
                            ret = 0x80410809;
                            break;
                        }
                        memcpy(peer->optBuf, opt, optlen);
                        peer->optLen = optlen;
                    }
                    func_0000184C(ctx, peer, 2, peer->optLen, peer->optBuf);
                    func_000020AC(ctx, peer);
                    func_00002528(ctx, peer, 4);
                }
                break;
            case 2:
                if (active + 1 >= ctx->maxPeers) {
                    ret = 0x8041080E;
                } else {
                    if (optlen > 0) {
                        peer->optBuf = (void *)func_00003104(optlen);
                        if (peer->optBuf == NULL) {
                            ret = 0x80410809;
                            break;
                        }
                        memcpy(peer->optBuf, opt, optlen);
                        peer->optLen = optlen;
                    }
                    func_0000184C(ctx, peer, 3, peer->optLen, peer->optBuf);
                    func_000020AC(ctx, peer);
                    func_00002528(ctx, peer, 3);
                }
                break;
            case 3:
            case 4:
                ret = 0x8041080F;
                break;
            case 5:
                ret = 0x80410810;
                break;
            case 0:
            default:
                break;
            }
        }
    }
unlock:
    _sce_pspnet_pmp_unlock(lock);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingSelectTarget);
#endif

#if FW_VERSION < 150
int sceNetAdhocMatchingCancelTarget(int id, unsigned char *mac)
{
    s32 err = 0;
    s32 s;
    char *c;
    char *m;

    if (D_00003400 == 0)
        return 0x80410813;
    if (mac == NULL)
        return 0x80410806;
    s = _sce_pspnet_pmp_lock();
    c = _sce_pspnet_pmp_get_ctx(id);
    if (c == NULL) {
        err = 0x80410807;
    } else if (*(s32 *)(c + 8) != 2) {
        err = 0x8041080B;
    } else {
        m = (char *)func_00003560(c, mac);
        if (m == NULL) {
            err = 0x8041080C;
        } else if (*(s32 *)(m + 4) != 1) {
            _sce_pspnet_pmp_stoptimer(m);
            func_0000184C(c, m, 5, 0, 0);
            func_00002528(c, m, 1);
        }
    }
    _sce_pspnet_pmp_unlock(s);
    return err;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingCancelTarget);
#endif

#if FW_VERSION < 150
int sceNetAdhocMatchingSetHelloOpt(int id, int optlen, void *opt)
{
    s32 err, s;
    char *c;

    if (D_00003400 == 0)
        return 0x80410813;
    err = 0x80410807;
    s = _sce_pspnet_pmp_lock();
    c = _sce_pspnet_pmp_get_ctx(id);
    if (c != NULL) {
        err = 0x80410801;
        if (*(s32 *)(c + 0xC) != 2) {
            err = 0x8041080B;
            if (*(s32 *)(c + 8) == 2)
                err = func_0000194C(c, optlen, opt);
        }
    }
    _sce_pspnet_pmp_unlock(s);
    return err;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingSetHelloOpt);
#endif

#if FW_VERSION < 150
int sceNetAdhocMatchingGetHelloOpt(int id, int *optlen, void *opt)
{
    s32 err = 0;
    s32 s, len;
    char *c;

    if (D_00003400 == 0)
        return 0x80410813;
    if (optlen == NULL)
        return 0x80410806;
    s = _sce_pspnet_pmp_lock();
    c = _sce_pspnet_pmp_get_ctx(id);
    if (c == NULL) {
        err = 0x80410807;
    } else if (*(s32 *)(c + 0xC) == 2) {
        err = 0x80410801;
    } else if (*(s32 *)(c + 8) != 2) {
        err = 0x8041080B;
    } else {
        len = *(s32 *)(c + 0x44) - 12;
        if (opt != NULL && len > 0) {
            len = (*optlen < len) ? *optlen : len;
            __builtin_memcpy(opt, *(char **)(c + 0x48) + 12, len);
        }
        *optlen = len;
    }
    _sce_pspnet_pmp_unlock(s);
    return err;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingGetHelloOpt);
#endif

#if FW_VERSION < 150
s32 sceNetAdhocMatchingGetMembers(s32 id, s32 *size, void *buf) {
    s32 ret = 0;
    s32 intr;
    u8 *ctx;

    if (D_00003400 == 0)
        return 0x80410813;
    if (size == NULL) {
        ret = 0x80410806;
        return ret;
    }
    intr = _sce_pspnet_pmp_lock();
    ctx = (u8 *)_sce_pspnet_pmp_get_ctx(id);
    if (ctx == NULL)
        ret = 0x80410807;
    else if (*(s32 *)(ctx + 8) != 2)
        ret = 0x8041080B;
    else
        func_00002C90(ctx, size, buf);
    _sce_pspnet_pmp_unlock(intr);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingGetMembers);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingSendData);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingAbortSendData);
#endif

#if FW_VERSION < 150
int sceNetAdhocMatchingTerm(void)
{
    s32 ret = 0;

    if (D_00003400 == 0)
        goto end;
    ret = func_00002708();
    if (ret < 0)
        goto end;
    _sce_pspnet_pmp_malloc_term();
    _sce_pspnet_pmp_lockterm();
    D_00003400 = 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingTerm);
#endif

#if FW_VERSION >= 250
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingCancelTarget);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingCancelTargetWithOpt);
#endif

#if FW_VERSION < 150
int sceNetAdhocMatchingDelete(int id)
{
    s32 err = 0;
    s32 s;
    char *c;

    if (D_00003400 == 0)
        return 0x80410813;
    s = _sce_pspnet_pmp_lock();
    c = _sce_pspnet_pmp_get_ctx(id);
    if (c == NULL)
        err = 0x80410807;
    else if (*(s32 *)(c + 8) != 0)
        err = 0x8041080A;
    else {
        func_00002824(*(s32 *)(c + 0x1C));
        *(s32 *)(c + 0x1C) = 0;
        func_00003388((void *)c);
    }
    _sce_pspnet_pmp_unlock(s);
    return err;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingDelete);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingGetPoolMaxAlloc);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void sceNetAdhocMatchingGetPoolMaxAlloc(void) {
    func_000028B4();
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", sceNetAdhocMatchingGetPoolStat);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00000E8C);
#endif

#if FW_VERSION < 150
void sceNetAdhocMatchingGetPoolMaxAlloc(void) {
    _sce_pspnet_adhoc_matching_pool_maxalloc();
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00000E88);
#endif

#if FW_VERSION < 201
s32 func_00001054(struct MatchingThreads *arg0, s32 prio, s32 stack)
{
    struct MatchingThreads *p = arg0;
    s32 ret;

    p->mbx = sceKernelCreateMbx("SceNetAdhocMatchingEvent", 0, NULL);
    if (p->mbx < 0) {
        ret = arg0->mbx;
        goto end;
    }
    if ((arg0->thid = sceKernelCreateThread("SceNetAdhocMatchingEvent", func_00000DBC, prio, stack, 0, NULL)) < 0) {
        ret = arg0->thid;
        goto err1;
    }
    ret = sceKernelStartThread(arg0->thid, sizeof(arg0), &arg0);
    if (ret < 0) {
        sceKernelDeleteThread(arg0->thid);
        goto err1;
    }
    return 0;
err1:
    sceKernelDeleteMbx(arg0->mbx);
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001054);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00000D58(SceNetAdhocMatchingCtx *arg0, s32 * arg1) {
    sceKernelDeleteMbx(arg0->mbxId);
    func_000026A4(*arg1);
    sceKernelWaitThreadEnd(arg0->evThid, NULL);
    *arg1 = _sce_pspnet_pmp_lock();
    sceNetFreeThreadinfo(arg0->evThid);
    sceKernelDeleteThread(arg0->evThid);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00000D58);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00000FB4);
#endif

#if FW_VERSION == 271
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001430);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_0000143C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001FA0);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_0000123C);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001BF0);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001DB8);
#endif

#if FW_VERSION < 150
void func_00000D58(SceNetAdhocMatchingCtx *arg0, s32 * arg1) {
    sceKernelDeleteMbx(arg0->mbxId);
    _sce_pspnet_pmp_unlock(*arg1);
    sceKernelWaitThreadEnd(arg0->evThid, NULL);
    *arg1 = _sce_pspnet_pmp_lock();
    sceNetFreeThreadinfo(arg0->evThid);
    sceKernelDeleteThread(arg0->evThid);
}
#endif

#if FW_VERSION == 100
typedef struct AmCtxEv {
    u8 pad0[4];
    s32 id;
    s32 running;
    s32 mode;
    s32 maxPeers;
    u8 pad14[0xC];
    u32 helloDelay;
    u32 pingDelay;
    s32 initCount;
    u32 msgDelay;
    void (*handler)(s32, s32, u8 *, s32, void *);
    u8 pad34[8];
    s32 mbxId;
} AmCtxEv;

typedef struct AmPeerEv {
    void *next;
    s32 state;
    u8 mac[8];
    u32 peerHelloDelay;
    u32 peerPingDelay;
    s32 rxLen;
    u8 *rxBuf;
    s32 optLen;
    void *optBuf;
    u8 pad28[0x2C];
    s32 pingRetry;
} AmPeerEv;

typedef struct AmMbxMsg {
    u8 hdr[8];
    s32 msgType;
    AmPeerEv *peer;
    u32 flags;
} AmMbxMsg;

s32 func_00000DBC(u32 arglen, void *argp)
{
    AmCtxEv *ctx = *(AmCtxEv **)argp;
    void *rawMsg;

    while (sceKernelReceiveMbx(ctx->mbxId, &rawMsg, NULL) >= 0) {
        AmMbxMsg *msg = (AmMbxMsg *)rawMsg;
        s32 lock = _sce_pspnet_pmp_lock();
        s32 msgType = msg->msgType;
        AmPeerEv *peer = msg->peer;
        s32 intr = sceKernelCpuSuspendIntr();
        msg->flags &= ~1;
        sceKernelCpuResumeIntr(intr);

        switch (msgType) {
        case 1:
            func_00001030(ctx, peer);
            if (peer->rxBuf != NULL) {
                func_00002824(peer->rxBuf);
                peer->rxBuf = NULL;
            } else {
                peer->rxBuf = NULL;
            }
            peer->rxLen = 0;
            break;
        case 2:
            if (peer->state == 4) {
                func_0000184C(ctx, peer, 2, peer->optLen, peer->optBuf);
                func_000020AC(ctx, peer);
            }
            if (peer->state == 3) {
                func_0000184C(ctx, peer, 3, peer->optLen, peer->optBuf);
                func_000020AC(ctx, peer);
            }
            break;
        case 3:
            if (peer->state == 5) {
                peer->pingRetry--;
                if (peer->pingRetry > 0) {
                    if (ctx->mode == 1 || (ctx->mode == 3 && func_00002D28(peer) != 0)) {
                        func_00001C24(ctx, peer);
                    }
                    func_00002A6C(ctx, peer);
                } else {
                    func_00002528(ctx, peer, 1);
                    func_0000184C(ctx, peer, 5, 0, NULL);
                    if (ctx->handler != NULL) {
                        ctx->handler(ctx->id, 8, peer->mac, 0, NULL);
                    }
                }
            }
            break;
        case 4:
            if (func_00003674(ctx, 3) + 1 < ctx->maxPeers) {
                func_00001AAC(ctx);
            }
            func_000021A8(ctx, ctx->helloDelay);
            break;
        }
        _sce_pspnet_pmp_unlock(lock);
    }
    return 0;
}

s32 func_0000184C(u8 *ctx, u8 *peer, s32 type, s32 len, void *data);
void func_00002528(void *ctx, SceNetAdhocMatchingPeer *m, s32 state);
s32 func_000025B4(SceNetAdhocMatchingCtx *ctx, void *data, s32 len);
void func_00002A6C(void *ctx, void *peer);
void func_00002D1C(void *ctx, void *e);
s32 func_00002D28(u8 *node);
s32 func_00003674(u8 *ctx, s32 min);

#define AM_CALL_CB_OPT(ctx, ev, peer, hdrlen) do { \
    s32 _optlen = (peer)->rxLen - (hdrlen); \
    void *_opt = (peer)->rxBuf + (hdrlen); \
    if ((ctx)->handler != NULL) { \
        if (_optlen > 0) \
            (ctx)->handler((ctx)->id, (ev), (peer)->mac, _optlen, _opt); \
        else \
            (ctx)->handler((ctx)->id, (ev), (peer)->mac, 0, NULL); \
    } \
} while (0)

#define AM_CALL_CB(ctx, ev, peer) do { \
    if ((ctx)->handler != NULL) \
        (ctx)->handler((ctx)->id, (ev), (peer)->mac, 0, NULL); \
} while (0)

void func_00001030(AmCtxEv *ctx, AmPeerEv *peer)
{
    u8 pktType = peer->rxBuf[1];
    s32 active;

    switch (ctx->mode) {
    case 1:
        if (pktType == 1 || pktType == 6)
            return;
        break;
    case 2:
        if (pktType == 2 || pktType == 7)
            return;
        break;
    case 3:
        if (pktType == (func_00002D28((u8 *)peer) ? 6 : 7))
            return;
        break;
    }

    active = func_00003674((u8 *)ctx, 3);
    switch (pktType) {
    case 1:
        if (peer->rxLen - 4 >= 8 && peer->state == 1) {
            memcpy(&peer->peerHelloDelay, peer->rxBuf + 4, 4);
            peer->peerHelloDelay = __builtin_allegrex_wsbw(peer->peerHelloDelay);
            memcpy(&peer->peerPingDelay, peer->rxBuf + 8, 4);
            peer->peerPingDelay = __builtin_allegrex_wsbw(peer->peerPingDelay);
            if (active + 1 < ctx->maxPeers) {
                AM_CALL_CB_OPT(ctx, 1, peer, 12);
            }
        }
        break;
    case 2:
        switch (peer->state) {
        case 1:
            if (active + 1 < ctx->maxPeers) {
                func_00002528(ctx, peer, 2);
                AM_CALL_CB_OPT(ctx, 2, peer, 4);
            } else {
                func_0000184C((u8 *)ctx, (u8 *)peer, 5, 0, NULL);
            }
            break;
        case 2:
            if (active + 1 >= ctx->maxPeers) {
                func_00002528(ctx, peer, 1);
                _sce_pspnet_pmp_stoptimer(peer);
                func_0000184C((u8 *)ctx, (u8 *)peer, 5, 0, NULL);
                AM_CALL_CB(ctx, 5, peer);
            }
            break;
        case 3:
            func_0000184C((u8 *)ctx, (u8 *)peer, 3, peer->optLen, peer->optBuf);
            func_000020AC(ctx, peer);
            break;
        case 4:
            func_00002528(ctx, peer, 3);
            func_0000184C((u8 *)ctx, (u8 *)peer, 3, peer->optLen, peer->optBuf);
            func_000020AC(ctx, peer);
            AM_CALL_CB_OPT(ctx, 6, peer, 4);
            break;
        case 5:
            func_00002528(ctx, peer, 1);
            _sce_pspnet_pmp_stoptimer(peer);
            func_0000184C((u8 *)ctx, (u8 *)peer, 5, 0, NULL);
            AM_CALL_CB(ctx, 9, peer);
            break;
        }
        break;
    case 3:
        switch (peer->state) {
        case 1:
            func_0000184C((u8 *)ctx, (u8 *)peer, 5, 0, NULL);
            break;
        case 2:
            func_00002528(ctx, peer, 1);
            _sce_pspnet_pmp_stoptimer(peer);
            func_0000184C((u8 *)ctx, (u8 *)peer, 5, 0, NULL);
            AM_CALL_CB(ctx, 9, peer);
            break;
        case 3:
            func_00002528(ctx, peer, 5);
            func_0000184C((u8 *)ctx, (u8 *)peer, 4, 0, NULL);
            func_00002A6C(ctx, peer);
            peer->pingRetry = ctx->initCount;
            AM_CALL_CB(ctx, 7, peer);
            break;
        case 4:
            func_00002528(ctx, peer, 5);
            func_0000184C((u8 *)ctx, (u8 *)peer, 4, 0, NULL);
            func_00002A6C(ctx, peer);
            peer->pingRetry = ctx->initCount;
            AM_CALL_CB_OPT(ctx, 6, peer, 4);
            AM_CALL_CB(ctx, 7, peer);
            break;
        case 5:
            func_0000184C((u8 *)ctx, (u8 *)peer, 4, 0, NULL);
            break;
        }
        break;
    case 4:
        switch (peer->state) {
        case 1:
            func_0000184C((u8 *)ctx, (u8 *)peer, 5, 0, NULL);
            break;
        case 2:
        case 4:
            func_00002528(ctx, peer, 1);
            _sce_pspnet_pmp_stoptimer(peer);
            func_0000184C((u8 *)ctx, (u8 *)peer, 5, 0, NULL);
            AM_CALL_CB(ctx, 9, peer);
            break;
        case 3:
            func_00002528(ctx, peer, 5);
            func_00002A6C(ctx, peer);
            peer->pingRetry = ctx->initCount;
            AM_CALL_CB(ctx, 7, peer);
            break;
        case 5:
            break;
        }
        break;
    case 5:
        switch (peer->state) {
        case 1:
            break;
        case 2:
        case 3:
            func_00002528(ctx, peer, 1);
            _sce_pspnet_pmp_stoptimer(peer);
            AM_CALL_CB(ctx, 5, peer);
            break;
        case 4:
            func_00002528(ctx, peer, 1);
            _sce_pspnet_pmp_stoptimer(peer);
            AM_CALL_CB(ctx, 4, peer);
            break;
        case 5:
            func_00002528(ctx, peer, 1);
            _sce_pspnet_pmp_stoptimer(peer);
            AM_CALL_CB(ctx, 3, peer);
            break;
        }
        break;
    case 6:
        switch (peer->state) {
        case 1:
            func_0000184C((u8 *)ctx, (u8 *)peer, 5, 0, NULL);
            break;
        case 2:
        case 4:
            func_00002528(ctx, peer, 1);
            _sce_pspnet_pmp_stoptimer(peer);
            func_0000184C((u8 *)ctx, (u8 *)peer, 5, 0, NULL);
            AM_CALL_CB(ctx, 9, peer);
            break;
        case 3:
            func_00002528(ctx, peer, 5);
            func_0000184C((u8 *)ctx, (u8 *)peer, 7, 0, NULL);
            func_00002A6C(ctx, peer);
            peer->pingRetry = ctx->initCount;
            if (ctx->mode == 2)
                func_000025B4(ctx, peer->rxBuf, peer->rxLen);
            AM_CALL_CB(ctx, 7, peer);
            break;
        case 5:
            func_0000184C((u8 *)ctx, (u8 *)peer, 7, 0, NULL);
            peer->pingRetry = ctx->initCount;
            if (ctx->mode == 2)
                func_000025B4(ctx, peer->rxBuf, peer->rxLen);
            break;
        }
        break;
    case 7:
        switch (peer->state) {
        case 1:
            func_0000184C((u8 *)ctx, (u8 *)peer, 5, 0, NULL);
            break;
        case 2:
        case 3:
        case 4:
            func_00002528(ctx, peer, 1);
            _sce_pspnet_pmp_stoptimer(peer);
            func_0000184C((u8 *)ctx, (u8 *)peer, 5, 0, NULL);
            AM_CALL_CB(ctx, 9, peer);
            break;
        case 5:
            peer->pingRetry = ctx->initCount;
            break;
        }
        break;
    case 8:
        switch (peer->state) {
        case 1:
            break;
        case 2:
        case 3:
        case 4:
        case 5:
            func_00002528(ctx, peer, 1);
            _sce_pspnet_pmp_stoptimer(peer);
            break;
        }
        AM_CALL_CB(ctx, 10, peer);
        func_00002D1C(ctx, peer);
        break;
    }
}
#undef AM_CALL_CB_OPT
#undef AM_CALL_CB
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00000DBC);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001030);
#endif

#if FW_VERSION >= 300
void func_0000113C(struct Unk_func_0000113C_0 *arg0, s32 *arg1) {
    sceKernelDeleteMbx(arg0->unk40);
    func_00003A1C(*arg1);
    sceKernelWaitThreadEnd(arg0->unk3C, NULL);
    *arg1 = func_000039B0();
    sceNetFreeThreadinfo(arg0->unk3C);
    sceKernelDeleteThread(arg0->unk3C);
}
#endif

#if FW_VERSION == 282
void func_0000113C(struct Unk_func_0000113C_0 *arg0, s32 *arg1) {
    sceKernelDeleteMbx(arg0->unk40);
    _sce_pspnet_pmp_unlock(*arg1);
    sceKernelWaitThreadEnd(arg0->unk3C, NULL);
    *arg1 = _sce_pspnet_pmp_lock();
    sceNetFreeThreadinfo(arg0->unk3C);
    sceKernelDeleteThread(arg0->unk3C);
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000014D8);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001808);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000011A0);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001430);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001F54);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000021B8);
#endif

#if FW_VERSION < 201
s32 func_0000213C(SceNetAdhocMatchingCtx *arg0) {
    s32 temp_v0;

    temp_v0 = sceNetAdhocPdpCreate(&D_00003410, (u32) arg0->port, arg0->bufSize, 0);
    arg0->pdpId = temp_v0;
    return __builtin_allegrex_min(temp_v0, 0);
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_0000213C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000181C(SceNetAdhocMatchingCtx *arg0) {
    sceNetAdhocPdpDelete(arg0->pdpId, 0);
    arg0->pdpId = 0;
}
#endif

#if FW_VERSION < 201
void func_0000181C(SceNetAdhocMatchingCtx *arg0) {
    sceNetAdhocPdpDelete(arg0->pdpId, 0);
    arg0->pdpId = 0;
}

s32 func_0000184C(u8 *ctx, u8 *peer, s32 type, s32 len, void *data) {
    u8 *buf;
    u16 l;
    s32 ret;

    buf = (u8 *)func_00003104(len + 4);
    if (buf == NULL)
        return 0x80410809;
    buf[0] = 1;
    buf[1] = type;
    l = __builtin_allegrex_wsbh((u16)len);
    __builtin_memcpy(buf + 2, &l, 2);
    if (len > 0)
        func_00002ED8(buf + 4, data, len);
    ret = sceNetAdhocPdpSend(*(s32 *)(ctx + 0x34), peer + 8, *(u16 *)(ctx + 0x14), buf, len + 4, 0, 1);
    func_00002824((s32)buf);
    if (ret == (s32)0x80410709)
        ret = 0;
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_0000184C);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001F3C);
#endif

#if FW_VERSION < 201
s32 func_0000194C(u8 *ctx, s32 len, void *data) {
    SceNetAdhocMatchingCtx *obj = (SceNetAdhocMatchingCtx *)ctx;
    s32 size;
    u8 *buf;
    u16 l;
    u32 v;

    size = len + 12;
    buf = (u8 *)func_00003104(size);
    if (buf == NULL)
        return 0x80410809;
    buf[0] = 1;
    buf[1] = 1;
    l = __builtin_allegrex_wsbh((u16)(len + 8));
    __builtin_memcpy(buf + 2, &l, 2);
    v = __builtin_allegrex_wsbw(obj->helloDelay);
    __builtin_memcpy(buf + 4, &v, 4);
    v = __builtin_allegrex_wsbw(obj->pingDelay);
    __builtin_memcpy(buf + 8, &v, 4);
    if (len > 0)
        func_00002ED8(buf + 12, data, len);
    if (obj->helloBuf != 0)
        func_00002824((s32)obj->helloBuf);
    obj->helloLen = size;
    obj->helloBuf = buf;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00001A74(SceNetAdhocMatchingCtx *arg0) {
    if (arg0->helloLen > 0) {
        func_00002824((s32)arg0->helloBuf);
        arg0->helloLen = 0;
        arg0->helloBuf = 0;
    }
}
#endif

#if FW_VERSION < 201
void func_00001A74(SceNetAdhocMatchingCtx *arg0) {
    if (arg0->helloLen > 0) {
        func_00002824((s32)arg0->helloBuf);
        arg0->helloLen = 0;
        arg0->helloBuf = 0;
    }
}

s32 func_00001AAC(SceNetAdhocMatchingCtx *arg0) {
    char *c = arg0;
    u8 bcast[6];
    s32 ret;

    func_00002F0C(bcast, 0xFF, 6);
    ret = sceNetAdhocPdpSend(*(s32 *)(c + 0x34), bcast, *(u16 *)(c + 0x14), *(void **)(c + 0x48), *(s32 *)(c + 0x44), 0, 1);
    if (ret == (s32)0x80410709)
        ret = 0;
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00001AAC(SceNetAdhocMatchingCtx *arg0) {
    void *sp0;
    s32 temp_v0;

    sceNetMemset(&sp0, 0xFF, 6);
    temp_v0 = sceNetAdhocPdpSend(arg0->pdpId, &sp0, (u32) arg0->port, arg0->helloBuf, arg0->helloLen, 0U, 1);
    return ((temp_v0 ^ 0x80410709) == 0) ? 0 : temp_v0;
}
#endif

#if FW_VERSION >= 282
void func_00002188(struct Unk_func_00002188_0 *arg0) {
    sceNetAdhocPdpDelete(arg0->unk38, 0);
    arg0->unk38 = 0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002A08);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000021B8);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000022B4);

void func_000023E8(struct Unk_func_000023E8_0 *arg0) {
    if (arg0->unk48 > 0) {
        func_00003178(arg0->unk4C);
        arg0->unk48 = 0;
        arg0->unk4C = NULL;
    }
}

s32 func_00002420(struct Unk_func_00002420_0 *arg0) {
    void *sp0;
    s32 temp_v0;

    sceNetMemset(&sp0, 0xFF, 6);
    temp_v0 = sceNetAdhocPdpSend(arg0->unk38, &sp0, (u32) arg0->unk14, arg0->unk4C, arg0->unk48, 0U, 1);
    return ((temp_v0 ^ 0x80410709) == 0) ? 0 : temp_v0;
}
#endif

#if FW_VERSION < 201
s32 func_00002480(SceNetAdhocMatchingCtx *ctx) {
    s32 count;
    s32 n;
    s32 size;
    u8 *buf;
    u16 len;

    count = func_00003674(ctx, 5);
    n = count * 6;
    size = n + 10;
    buf = (u8 *)func_00003104(size);
    if (buf == NULL)
        return 0x80410809;
    buf[0] = 1;
    buf[1] = 6;
    len = __builtin_allegrex_wsbh((u16)(n + 6));
    __builtin_memcpy(buf + 2, &len, 2);
    __builtin_memcpy(buf + 4, &D_00003410, 6);
    func_00002BD0(ctx, 5, buf + 10, &count);
    if (ctx->reqBuf != 0)
        func_00002824((s32)ctx->reqBuf);
    ctx->reqLen = size;
    ctx->reqBuf = buf;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002480);
#endif

#if FW_VERSION < 151
s32 func_00001C24(SceNetAdhocMatchingCtx *arg0, s32 arg1) {
    s32 temp_v0;
    s32 mask;

    temp_v0 = sceNetAdhocPdpSend(arg0->pdpId, arg1 + 8, (u32) arg0->port, arg0->reqBuf, arg0->reqLen, 0U, 1);
    mask = temp_v0 != (s32)0x80410709;
    mask = -mask;
    return temp_v0 & mask;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00001C24(SceNetAdhocMatchingCtx *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = sceNetAdhocPdpSend(arg0->pdpId, arg1 + 8, (u32) arg0->port, arg0->reqBuf, arg0->reqLen, 0U, 1);
    return ((temp_v0 ^ 0x80410709) == 0) ? 0 : temp_v0;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
s32 func_00001C24(SceNetAdhocMatchingCtx *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = sceNetAdhocPdpSend(arg0->pdpId, arg1 + 8, (u32) arg0->port, arg0->reqBuf, arg0->reqLen, 0U, 1);
    return ((temp_v0 ^ 0x80410709) == 0) ? 0 : temp_v0;
}
#endif

#if FW_VERSION >= 282
s32 func_0000256C(struct Unk_func_0000256C_0 *arg0, s32 arg1) {
    s32 temp_v0;

    temp_v0 = sceNetAdhocPdpSend(arg0->unk38, arg1 + 8, (u32) arg0->unk14, arg0->unk68, arg0->unk64, 0U, 1);
    return ((temp_v0 ^ 0x80410709) == 0) ? 0 : temp_v0;
}
#endif

#if FW_VERSION < 201
s32 func_000025B4(SceNetAdhocMatchingCtx *ctx, void * data, s32 len) {
    u8 *buf;

    buf = (u8 *)func_00003104(len);
    if (buf == NULL)
        return 0x80410809;
    __builtin_memcpy(buf, data, len);
    if (ctx->reqBuf != 0)
        func_00002824((s32)ctx->reqBuf);
    ctx->reqBuf = buf;
    ctx->reqLen = len;
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000025B4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00001D08(SceNetAdhocMatchingCtx *arg0) {
    if (arg0->reqLen > 0) {
        func_00002824((s32)arg0->reqBuf);
        arg0->reqLen = 0;
        arg0->reqBuf = 0;
    }
}
#endif

#if FW_VERSION < 201
void func_00001D08(SceNetAdhocMatchingCtx *arg0) {
    if (arg0->reqLen > 0) {
        func_00002824((s32)arg0->reqBuf);
        arg0->reqLen = 0;
        arg0->reqBuf = 0;
    }
}

s32 func_00001D40(void *arg0)
{
    char *c = arg0;
    u8 bcast[6];
    struct { u8 type; u8 len; u16 pad; } msg;
    s32 ret;

    func_00002F0C(bcast, 0xFF, 6);
    msg.type = 1;
    msg.len = 8;
    msg.pad = 0;
    ret = sceNetAdhocPdpSend(*(s32 *)(c + 0x34), bcast, *(u16 *)(c + 0x14), &msg, 4, 0, 1);
    if (ret == (s32)0x80410709)
        ret = 0;
    return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001D40);
#endif

#if FW_VERSION >= 282
void func_00002648(struct Unk_func_00002648_0 *arg0) {
    if (arg0->unk64 > 0) {
        func_00003178(arg0->unk68);
        arg0->unk64 = 0;
        arg0->unk68 = NULL;
    }
}

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002680);
#endif

#if FW_VERSION < 201
s32 func_00002700(SceNetAdhocMatchingCtx *arg0, s32 prio, s32 stack) {
    void *p = arg0;
    s32 ret;

    ((SceNetAdhocMatchingCtx *)p)->inputThid = sceKernelCreateThread("SceNetAdhocMatchingInput", func_000027FC, prio, stack, 0, NULL);
    if (((SceNetAdhocMatchingCtx *)p)->inputThid < 0) {
        ret = arg0->inputThid;
        goto end;
    }
    ret = sceKernelStartThread(arg0->inputThid, sizeof(arg0), &arg0);
    if (ret < 0) {
        sceKernelDeleteThread(arg0->inputThid);
        goto end;
    }
    return 0;
end:
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002700);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00001E50(SceNetAdhocMatchingCtx *arg0, s32 * arg1) {
    sceNetAdhocSetSocketAlert(arg0->pdpId, 0x20);
    func_000026A4(*arg1);
    sceKernelWaitThreadEnd((u32)arg0->inputThid, NULL);
    *arg1 = _sce_pspnet_pmp_lock();
    sceNetFreeThreadinfo((u32)arg0->inputThid);
    sceKernelDeleteThread((u32)arg0->inputThid);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00001E50);
#endif

#if FW_VERSION < 150
void func_00001E50(SceNetAdhocMatchingCtx *arg0, s32 * arg1) {
    sceNetAdhocSetSocketAlert(arg0->pdpId, 0x20);
    _sce_pspnet_pmp_unlock(*arg1);
    sceKernelWaitThreadEnd((u32)arg0->inputThid, NULL);
    *arg1 = _sce_pspnet_pmp_lock();
    sceNetFreeThreadinfo((u32)arg0->inputThid);
    sceKernelDeleteThread((u32)arg0->inputThid);
}
#endif

#if FW_VERSION >= 300
void func_00002794(struct Unk_func_00002794_0 *arg0, s32 *arg1) {
    sceNetAdhocSetSocketAlert(arg0->unk38, 0x20);
    func_00003A1C(*arg1);
    sceKernelWaitThreadEnd(arg0->unk44, NULL);
    *arg1 = func_000039B0();
    sceNetFreeThreadinfo(arg0->unk44);
    sceKernelDeleteThread(arg0->unk44);
}
#endif

#if FW_VERSION == 282
void func_00002794(struct Unk_func_00002794_0 *arg0, s32 *arg1) {
    sceNetAdhocSetSocketAlert(arg0->unk38, 0x20);
    _sce_pspnet_pmp_unlock(*arg1);
    sceKernelWaitThreadEnd(arg0->unk44, NULL);
    *arg1 = _sce_pspnet_pmp_lock();
    sceNetFreeThreadinfo(arg0->unk44);
    sceKernelDeleteThread(arg0->unk44);
}
#endif

#if FW_VERSION == 100
typedef struct AmCtxIn {
    u8 pad0[0xC];
    s32 mode;
    s32 maxPeers;
    u16 port;
    u16 pad16;
    s32 rxBuflen;
    u8 *rxBuf;
    u8 pad20[0x14];
    s32 pdpId;
    s32 unk38;
    u32 mbxId;
} AmCtxIn;

typedef struct AmPeerIn {
    u8 pad0[0x18];
    s32 pktLen;
    void *pktBuf;
    u8 pad20[0x8];
    u8 msgHdr[8];
    s32 msgType;
    struct AmPeerIn *msgPeer;
    u32 flags;
} AmPeerIn;

s32 func_000027FC(u32 arglen, void *argp)
{
    AmCtxIn *ctx = *(AmCtxIn **)argp;
    u8 srcMac[16];
    u16 srcPort;
    u16 bodyLen;
    s32 recvLen;

    for (;;) {
        recvLen = ctx->rxBuflen;
        if (sceNetAdhocPdpRecv(ctx->pdpId, srcMac, &srcPort, ctx->rxBuf, &recvLen, 0, 0) < 0)
            return 0;
        if (func_00002E98(&D_00003410, srcMac, 6) == 0)
            continue;
        if (srcPort != ctx->port)
            continue;
        if (ctx->rxBuf[0] != 1)
            continue;
        __builtin_memcpy(&bodyLen, ctx->rxBuf + 2, 2);
        {
            s32 wireLen = (__builtin_allegrex_wsbh(bodyLen) & 0xFFFF) + 4;
            s32 lock;
            AmPeerIn *peer;

            if (recvLen < wireLen)
                continue;
            lock = _sce_pspnet_pmp_lock();
            peer = (AmPeerIn *)func_00003560(ctx, srcMac);
            if (peer == NULL) {
                u8 cmd = ctx->rxBuf[1];
                if ((cmd == 2 && (ctx->mode == 1 || ctx->mode == 3)) ||
                    (cmd == 1 && (ctx->mode == 2 || ctx->mode == 3))) {
                    peer = (AmPeerIn *)func_00002A74(ctx, srcMac);
                }
            }
            if (peer != NULL && (peer->flags & 1) == 0) {
                void *buf = (void *)func_00003104(wireLen);
                if (buf != NULL) {
                    memcpy(buf, ctx->rxBuf, wireLen);
                    peer->pktLen = wireLen;
                    peer->flags |= 1;
                    peer->msgType = 1;
                    peer->pktBuf = buf;
                    peer->msgPeer = peer;
                    sceKernelSendMbx(ctx->mbxId, peer->msgHdr);
                }
            }
            _sce_pspnet_pmp_unlock(lock);
        }
    }
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000027FC);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000020AC(SceNetAdhocMatchingCtx *arg0, SceNetAdhocMatchingPeer *arg1) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg1->rexmtAlarmId;
    if (temp_v1 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg1->rexmtAlarmId = 0;
    }
    sceKernelCpuResumeIntr(temp_s1);
    arg1->rexmtAlarmId = sceKernelSetAlarm(arg0->msgDelay, (s32) &func_000022A4, arg1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000020AC(SceNetAdhocMatchingCtx *arg0, SceNetAdhocMatchingPeer *arg1) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg1->rexmtAlarmId;
    if (temp_v1 > 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg1->rexmtAlarmId = 0;
    }
    sceKernelCpuResumeIntr(temp_s1);
    arg1->rexmtAlarmId = sceKernelSetAlarm(arg0->msgDelay, (s32) &func_000022A4, arg1);
}
#endif

#if FW_VERSION < 150
void func_000020AC(SceNetAdhocMatchingCtx *arg0, SceNetAdhocMatchingPeer *arg1) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg1->rexmtAlarmId;
    if (temp_v1 > 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg1->rexmtAlarmId = 0;
    }
    sceKernelCpuResumeIntr(temp_s1);
    arg1->rexmtAlarmId = sceKernelSetAlarm(arg0->msgDelay, (s32) &pmp_rexmt_handler, arg1);
}
#endif

#if FW_VERSION >= 350
void func_000029F8(struct Unk_func_000029F8_0 *arg0, struct Unk_func_000029F8_1 *arg1) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg1->unk54;
    if (temp_v1 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg1->unk54 = -1;
    }
    sceKernelCpuResumeIntr(temp_s1);
    arg1->unk54 = sceKernelSetAlarm(arg0->unk2C, (s32) func_00002C08, arg1);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_000029F8(struct Unk_func_000029F8_0 *arg0, struct Unk_func_000029F8_1 *arg1) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg1->unk54;
    if (temp_v1 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg1->unk54 = 0;
    }
    sceKernelCpuResumeIntr(temp_s1);
    arg1->unk54 = sceKernelSetAlarm(arg0->unk2C, (s32) func_00002C08, arg1);
}
#endif

#if FW_VERSION >= 350
void func_00003308(SceNetAdhocMatchingCtx *arg0, SceNetAdhocMatchingPeer *arg1) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg1->pingAlarmId;
    if (temp_v1 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg1->pingAlarmId = -1;
    }
    sceKernelCpuResumeIntr(temp_s1);
    arg1->pingAlarmId = sceKernelSetAlarm(arg0->msgDelay, (s32) &func_000035DC, arg1);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_00003308(SceNetAdhocMatchingCtx *arg0, SceNetAdhocMatchingPeer *arg1) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg1->pingAlarmId;
    if (temp_v1 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg1->pingAlarmId = 0;
    }
    sceKernelCpuResumeIntr(temp_s1);
    arg1->rexmtAlarmId = sceKernelSetAlarm(arg0->msgDelay, (s32) &func_000035DC, arg1);
}
#endif

#if FW_VERSION < 150
void func_00002A6C(void *ctx, void *peer)
{
    char *c = ctx, *p = peer;
    u32 t;
    s32 s;

    if (*(s32 *)(c + 0xC) == 2)
        t = *(u32 *)(p + 0x14);
    else
        t = *(u32 *)(c + 0x24);
    s = sceKernelCpuSuspendIntr();
    if (*(s32 *)(p + 0x50) > 0) {
        sceKernelCancelAlarm(*(s32 *)(p + 0x50));
        *(s32 *)(p + 0x50) = 0;
    }
    sceKernelCpuResumeIntr(s);
    *(s32 *)(p + 0x50) = sceKernelSetAlarm(t, (s32)pmp_keepalive_handler, peer);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002A6C(void *ctx, void *peer)
{
    char *c = ctx, *p = peer;
    u32 t;
    s32 s;

    if (*(s32 *)(c + 0xC) == 2)
        t = *(u32 *)(p + 0x14);
    else
        t = *(u32 *)(c + 0x24);
    s = sceKernelCpuSuspendIntr();
    if (*(s32 *)(p + 0x50) > 0) {
        sceKernelCancelAlarm(*(s32 *)(p + 0x50));
        *(s32 *)(p + 0x50) = 0;
    }
    sceKernelCpuResumeIntr(s);
    *(s32 *)(p + 0x50) = sceKernelSetAlarm(t, (s32)func_00002300, peer);
}
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002A6C);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_000021A8(SceNetAdhocMatchingCtx *arg0, u32 arg1) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg0->helloAlarmId;
    if (temp_v1 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg0->helloAlarmId = 0;
    }
    sceKernelCpuResumeIntr(temp_s1);
    arg0->helloAlarmId = sceKernelSetAlarm(arg1, (s32) &func_00002948, arg0);
}
#endif

#if FW_VERSION < 201
void func_000021A8(SceNetAdhocMatchingCtx *arg0, u32 arg1) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg0->helloAlarmId;
    if (temp_v1 > 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg0->helloAlarmId = 0;
    }
    sceKernelCpuResumeIntr(temp_s1);
    arg0->helloAlarmId = sceKernelSetAlarm(arg1, (s32) &func_00002374, arg0);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_00002204(SceNetAdhocMatchingPeer *arg0) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg0->rexmtAlarmId;
    if (temp_v1 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg0->rexmtAlarmId = 0;
    }
    sceKernelCpuResumeIntr(temp_s1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00002204(SceNetAdhocMatchingPeer *arg0) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg0->rexmtAlarmId;
    if (temp_v1 > 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg0->rexmtAlarmId = 0;
    }
    sceKernelCpuResumeIntr(temp_s1);
}
#endif

#if FW_VERSION < 150
void _sce_pspnet_pmp_stoptimer(SceNetAdhocMatchingPeer *arg0) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg0->rexmtAlarmId;
    if (temp_v1 > 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg0->rexmtAlarmId = 0;
    }
    sceKernelCpuResumeIntr(temp_s1);
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
void func_0000226C(SceNetAdhocMatchingCtx *arg0) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg0->helloAlarmId;
    if (temp_v1 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg0->helloAlarmId = 0;
    }
    sceKernelCpuResumeIntr(temp_s1);
}
#endif

#if FW_VERSION < 201
void func_0000226C(SceNetAdhocMatchingCtx *arg0) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg0->helloAlarmId;
    if (temp_v1 > 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg0->helloAlarmId = 0;
    }
    sceKernelCpuResumeIntr(temp_s1);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000022A4);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
s32 func_00002300(SceNetAdhocMatchingPeer *arg0) {
    s32 temp_a2;

    temp_a2 = arg0->msgFlags;
    if (temp_a2 & 1) {
        arg0->rexmtAlarmId = 0;
    } else {
        arg0->msgFlags = (s32) (temp_a2 | 1);
        arg0->msgType = 3;
        arg0->msgPeer = arg0;
        sceKernelSendMbx(arg0->mbxId, ((u8 *)arg0) + 0x40);
        arg0->rexmtAlarmId = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 func_00002300(SceNetAdhocMatchingPeer *arg0) {
    s32 temp_a2;

    temp_a2 = arg0->msgFlags;
    if (temp_a2 & 1) {
        arg0->rexmtAlarmId = 0;
    } else {
        arg0->msgFlags = (s32) (temp_a2 | 1);
        arg0->msgType = 3;
        arg0->msgPeer = arg0;
        sceKernelSendMbx(arg0->mbxId, ((u8 *)arg0) + 0x3C);
        arg0->rexmtAlarmId = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002948);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000029A4);
#endif

#if FW_VERSION < 150
s32 pmp_rexmt_handler(void *arg0)
{
    char *c = arg0;
    u32 f = *(u32 *)(c + 0x4C);

    if (!(f & 1)) {
        *(u32 *)(c + 0x4C) = f | 1;
        *(s32 *)(c + 0x44) = 2;
        *(void **)(c + 0x48) = c;
        sceKernelSendMbx(*(u32 *)(c + 0x58), c + 0x3C);
    }
    *(s32 *)(c + 0x50) = 0;
    return 0;
}

s32 pmp_keepalive_handler(SceNetAdhocMatchingPeer *arg0) {
    s32 temp_a2;

    temp_a2 = arg0->msgFlags;
    if (temp_a2 & 1) {
        arg0->rexmtAlarmId = 0;
    } else {
        arg0->msgFlags = (s32) (temp_a2 | 1);
        arg0->msgType = 3;
        arg0->msgPeer = arg0;
        sceKernelSendMbx(arg0->mbxId, ((u8 *)arg0) + 0x3C);
        arg0->rexmtAlarmId = 0;
    }
    return 0;
}
#endif

#if FW_VERSION < 201
s32 func_00002374(void *arg0)
{
    char *c = arg0;

    if (!(*(u32 *)(c + 0x5C) & 1)) {
        *(s32 *)(c + 0x54) = 4;
        *(s32 *)(c + 0x58) = 0;
        sceKernelSendMbx(*(u32 *)(c + 0x3C), c + 0x4C);
    }
    *(s32 *)(c + 0x68) = 0;
    return 0;
}
#endif

#if FW_VERSION >= 103 && FW_VERSION < 201
void func_000023A8(void *ctx, void *e)
{
    void **p, **prev = NULL;

    for (p = *(void ***)((char *)ctx + 0x6C); p != NULL; prev = p, p = *p) {
        if (p == e) {
            if (prev == NULL)
                *(void **)((char *)ctx + 0x6C) = *p;
            else
                *prev = *p;
            if (((void **)e)[7] != NULL) {
                sceKernelFreeVpl(D_00003DB0, ((void **)e)[7]);
                ((void **)e)[7] = NULL;
            }
            sceKernelFreeVpl(D_00003DB0, e);
            break;
        }
    }
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000023D8);
#endif

#if FW_VERSION == 201
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002B24);
#endif

#if FW_VERSION >= 350
void func_00002AF4(struct Unk_func_00002AF4_0 *arg0, u32 arg1) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg0->unk6C;
    if (temp_v1 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg0->unk6C = -1;
    }
    sceKernelCpuResumeIntr(temp_s1);
    arg0->unk6C = sceKernelSetAlarm(arg1, (s32) func_00002CC0, arg0);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00002AF4(struct Unk_func_00002AF4_0 *arg0, u32 arg1) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg0->unk6C;
    if (temp_v1 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg0->unk6C = 0;
    }
    sceKernelCpuResumeIntr(temp_s1);
    arg0->unk6C = sceKernelSetAlarm(arg1, (s32) func_00002CC0, arg0);
}
#endif

#if FW_VERSION >= 350
void func_00003478(SceNetAdhocMatchingPeer *arg0) {
    s32 temp_s1;
    s32 temp_v1;
    s32 temp_v1_2;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg0->rexmtAlarmId;
    if (temp_v1 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg0->rexmtAlarmId = -1;
    }
    temp_v1_2 = arg0->pingAlarmId;
    if (temp_v1_2 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1_2);
        arg0->pingAlarmId = -1;
    }
    sceKernelCpuResumeIntr(temp_s1);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_00003478(SceNetAdhocMatchingPeer *arg0) {
    s32 temp_s1;
    s32 temp_v1;
    s32 temp_v1_2;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg0->rexmtAlarmId;
    if (temp_v1 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg0->rexmtAlarmId = 0;
    }
    temp_v1_2 = arg0->pingAlarmId;
    if (temp_v1_2 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1_2);
        arg0->pingAlarmId = 0;
    }
    sceKernelCpuResumeIntr(temp_s1);
}
#endif

#if FW_VERSION >= 350
void func_00002B68(SceNetAdhocMatchingPeer *obj) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = obj->pingAlarmId;
    if (temp_v1 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        obj->pingAlarmId = -1;
    }
    sceKernelCpuResumeIntr(temp_s1);
}
#endif

#if FW_VERSION >= 300 && FW_VERSION < 350
void func_00002B68(SceNetAdhocMatchingPeer *obj) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = obj->pingAlarmId;
    if (temp_v1 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        obj->pingAlarmId = 0;
    }
    sceKernelCpuResumeIntr(temp_s1);
}
#endif

#if FW_VERSION == 282
void func_00002B68(struct Unk_func_00002B68_0 *arg0) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg0->unk54;
    if (temp_v1 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg0->unk54 = 0;
    }
    sceKernelCpuResumeIntr(temp_s1);
}
#endif

#if FW_VERSION >= 350
void func_00002BB8(struct Unk_func_00002BB8_0 *arg0) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg0->unk6C;
    if (temp_v1 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg0->unk6C = -1;
    }
    sceKernelCpuResumeIntr(temp_s1);
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
void func_00002BB8(struct Unk_func_00002BB8_0 *arg0) {
    s32 temp_s1;
    s32 temp_v1;

    temp_s1 = sceKernelCpuSuspendIntr();
    temp_v1 = arg0->unk6C;
    if (temp_v1 >= 0) {
        sceKernelCancelAlarm((u32) temp_v1);
        arg0->unk6C = 0;
    }
    sceKernelCpuResumeIntr(temp_s1);
}
#endif

#if FW_VERSION >= 350
s32 func_00002C08(struct Unk_func_00002C08_0 *arg0) {
    s32 temp_a2;

    temp_a2 = arg0->unk50;
    if (temp_a2 & 1) {

    } else {
        arg0->unk50 = temp_a2 | 1;
        arg0->unk48 = 2;
        arg0->unk4C = arg0;
        sceKernelSendMbx(arg0->unk60, &arg0->pad0[0x40]);
    }
    arg0->unk54 = -1;
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_00002C08(struct Unk_func_00002C08_0 *arg0) {
    s32 temp_a2;

    temp_a2 = arg0->unk50;
    if (temp_a2 & 1) {
        arg0->unk54 = 0;
    } else {
        arg0->unk50 = (s32) (temp_a2 | 1);
        arg0->unk48 = 2;
        arg0->unk4C = arg0;
        sceKernelSendMbx(arg0->unk60, (u8 *)arg0 + 0x40);
        arg0->unk54 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000035DC);
#endif

#if FW_VERSION >= 350
s32 func_00002C64(struct Unk_func_00002C64_0 *arg0) {
    s32 temp_a2;

    temp_a2 = arg0->unk50;
    if (temp_a2 & 1) {

    } else {
        arg0->unk50 = temp_a2 | 1;
        arg0->unk48 = 3;
        arg0->unk4C = arg0;
        sceKernelSendMbx(arg0->unk60, &arg0->pad0[0x40]);
    }
    arg0->unk54 = -1;
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_00002C64(struct Unk_func_00002C64_0 *arg0) {
    s32 temp_a2;

    temp_a2 = arg0->unk50;
    if (temp_a2 & 1) {
        arg0->unk54 = 0;
    } else {
        arg0->unk50 = (s32) (temp_a2 | 1);
        arg0->unk48 = 3;
        arg0->unk4C = arg0;
        sceKernelSendMbx(arg0->unk60, (u8 *)arg0 + 0x40);
        arg0->unk54 = 0;
    }
    return 0;
}
#endif

#if FW_VERSION >= 350
s32 func_00002CC0(struct Unk_func_00002CC0_0 *arg0) {
    s32 temp_a2;

    temp_a2 = arg0->unk60;
    if (temp_a2 & 1) {

    } else {
        arg0->unk60 = temp_a2 | 1;
        arg0->unk58 = 4;
        arg0->unk5C = 0;
        sceKernelSendMbx(arg0->unk40, &arg0->pad44[0xC]);
    }
    arg0->unk6C = -1;
    return 0;
}
#endif

#if FW_VERSION >= 282 && FW_VERSION < 350
s32 func_00002CC0(struct Unk_func_00002CC0_0 *arg0) {
    s32 temp_a2;

    temp_a2 = arg0->unk60;
    if (temp_a2 & 1) {
        arg0->unk6C = 0;
    } else {
        arg0->unk60 = (s32) (temp_a2 | 1);
        arg0->unk58 = 4;
        arg0->unk5C = 0;
        sceKernelSendMbx(arg0->unk40, (u8 *)arg0 + 0x50);
        arg0->unk6C = 0;
    }
    return 0;
}
#endif

#if FW_VERSION < 103
void func_00002D1C(void *ctx, void *e)
{
    void **p, **prev = NULL;

    for (p = *(void ***)((char *)ctx + 0x6C); p != NULL; prev = p, p = *p) {
        if (p == e) {
            if (prev == NULL)
                *(void **)((char *)ctx + 0x6C) = *p;
            else
                *prev = *p;
            if (((void **)e)[7] != NULL) {
                sceKernelFreeVpl(D_00003DB0, ((void **)e)[7]);
                ((void **)e)[7] = NULL;
            }
            sceKernelFreeVpl(D_00003DB0, e);
            break;
        }
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002D1C);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_0000382C);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000038AC);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003920);
#endif

#if FW_VERSION < 152
#if FW_VERSION < 150
typedef struct AmPeer {
    struct AmPeer *next;
    s32 state;
    u8 pad[0x14];
    void *buf;
} AmPeer;

void func_0000245C(u8 *ctx)
{
    AmPeer *p;
    AmPeer *next;

    for (p = *(AmPeer **)(ctx + 0x6C); p != NULL; p = next) {
        switch (p->state) {
        case 1:
            break;
        case 3:
        case 4:
        case 5:
            _sce_pspnet_pmp_stoptimer(p);
        case 2:
            func_00002528(ctx, p, 1);
            break;
        }
        if (p->buf != NULL) {
            sceKernelFreeVpl(D_00003DB0, p->buf);
            p->buf = NULL;
        }
        next = p->next;
        sceKernelFreeVpl(D_00003DB0, p);
    }
    func_00001D40(ctx);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_0000245C);
#endif

void func_00002528(void * ctx, SceNetAdhocMatchingPeer *m, s32 state) {
    s32 old = m->state;

    if (old == state)
        return;
    if ((u32)(old - 3) < 2 && m->optLen > 0) {
        sceKernelFreeVpl(D_00003DB0, m->optBuf);
        m->optLen = 0;
        m->optBuf = 0;
    }
    if (m->state == 5 || state == 5) {
        m->state = state;
        func_00002480(ctx);
    } else {
        m->state = state;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 _sce_pspnet_pmp_lockinit(void)
{
    s32 ret;

    D_00003454 = sceKernelCreateSema("SceNetAdhocMatchingLock", 0, 1, 1, NULL);
    if (D_00003454 < 0)
        return D_00003454;
    D_00003458 = -1;
    return 0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_lockinit);

void func_0000260C(void) {
    if (D_00003A44 >= 0) {
        sceKernelDeleteSema(D_00003A44);
    }
    D_00003A44 = -1;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_0000260C(void) {
    if (D_00003454 > 0) {
        sceKernelDeleteSema(D_00003454);
    }
    D_00003454 = -1;
}

s32 _sce_pspnet_pmp_lock(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelGetThreadId();
    var_v1 = 0;
    if (temp_v0 != D_00003458) {
        sceKernelWaitSema(D_00003454, 1, NULL);
        D_00003458 = temp_v0;
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_lock);

void func_000026A4(s32 arg0) {
    if (arg0 > 0) {
        D_00003A48 = -1;
        sceKernelSignalSema(D_00003A44, 1);
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000026A4(s32 arg0) {
    if (arg0 == 0) {

    } else {
        D_00003458 = -1;
        sceKernelSignalSema(D_00003454, 1);
    }
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002DC8);
#endif

#if FW_VERSION < 150
s32 _sce_pspnet_pmp_lockinit(void)
{
    s32 ret;

    D_000033F4 = sceKernelCreateSema("SceNetAdhocMatchingLock", 0, 1, 1, NULL);
    if (D_000033F4 < 0)
        return D_000033F4;
    D_000033F8 = -1;
    return 0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_lockinit);
#endif

#if FW_VERSION < 150
void _sce_pspnet_pmp_lockterm(void) {
    if (D_000033F4 > 0) {
        sceKernelDeleteSema(D_000033F4);
    }
    D_000033F4 = -1;
}
#endif

#if FW_VERSION >= 282
void func_00002EE8(void) {
    if (D_00003DB4 >= 0) {
        sceKernelDeleteSema(D_00003DB4);
    }
    D_00003DB4 = -1;
}
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000039B0);

void func_00003A1C(s32 arg0) {
    if (arg0 > 0) {
        D_00004898 = -1;
        sceKernelSignalSema(D_00003DB4, 1);
    }
}
#endif

#if FW_VERSION < 150
s32 _sce_pspnet_pmp_lock(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelGetThreadId();
    var_v1 = 0;
    if (temp_v0 != D_000033F8) {
        sceKernelWaitSema(D_000033F4, 1, NULL);
        D_000033F8 = temp_v0;
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_lock);

void _sce_pspnet_pmp_unlock(s32 arg0) {
    if (arg0 > 0) {
        D_00003DB8 = -1;
        sceKernelSignalSema(D_00003DB4, 1);
    }
}
#endif

#if FW_VERSION < 150
void _sce_pspnet_pmp_unlock(s32 arg0) {
    if (arg0 == 0) {

    } else {
        D_000033F8 = -1;
        sceKernelSignalSema(D_000033F4, 1);
    }
}
#endif

#if FW_VERSION < 282
s32 func_000026F8(void) {
    D_00003DC8 = 0;
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000026F0(void) {
    s32 temp_a1;
    s32 temp_s0;
    s32 var_s1;

    var_s1 = D_00003DC8;
    if (var_s1 != 0) {
        do {
            temp_s0 = (s32)((SceNetAdhocMatchingPeer *)var_s1)->next;
            sceKernelFreeVpl((u32) D_00003DB0, ((SceNetAdhocMatchingPeer *)var_s1)->rxBuf);
            ((SceNetAdhocMatchingPeer *)var_s1)->rxBuf = NULL;
            temp_a1 = var_s1;
            var_s1 = temp_s0;
            sceKernelFreeVpl((u32) D_00003DB0, (void *) temp_a1);
        } while (temp_s0 != 0);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_0000275C);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
s32 _sce_pspnet_pmp_malloc_init(u32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0_2 = sceKernelCreateVpl("SceNetAdhocMatchingMemoryPool", 2, 0U, arg0, NULL);
    temp_v0 = __builtin_allegrex_min(temp_v0_2, 0);
    D_00003DB0 = temp_v0_2;
    return temp_v0;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_malloc_init);

void func_000027D8(void) {
    if (D_00003DB0 >= 0) {
        sceKernelDeleteVpl((u32) D_00003DB0);
        D_00003DB0 = -1;
    }
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_000027D8(void) {
    if (D_00003DB0 > 0) {
        sceKernelDeleteVpl((u32) D_00003DB0);
        D_00003DB0 = -1;
    }
}
#endif

#if FW_VERSION < 150
s32 func_00002708(void) {
    return (-(D_00003DC8 == 0) & 0x7FBEF7EF) - 0x7FBEF7EF;
}
#endif

#if FW_VERSION >= 282
s32 func_00002FC4(void) {
    D_00003DC8 = 0;
    return 0;
}

s32 func_00002FD4(void) {
    s32 temp_a1;
    s32 temp_s0;
    s32 var_s1;

    var_s1 = D_00003DC8;
    if (var_s1 != 0) {
        do {
            temp_s0 = (s32)((SceNetAdhocMatchingPeer *)var_s1)->next;
            sceKernelFreeVpl((u32) D_00003DB0, ((SceNetAdhocMatchingPeer *)var_s1)->rxBuf);
            ((SceNetAdhocMatchingPeer *)var_s1)->rxBuf = NULL;
            temp_a1 = var_s1;
            var_s1 = temp_s0;
            sceKernelFreeVpl((u32) D_00003DB0, (void *) temp_a1);
        } while (temp_s0 != 0);
    }
    return 0;
}

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003040);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003B04);
#endif

#if FW_VERSION < 150
s32 _sce_pspnet_pmp_malloc_init(u32 arg0) {
    s32 temp_v0;
    s32 temp_v0_2;

    temp_v0_2 = sceKernelCreateVpl("SceNetAdhocMatchingMemoryPool", 2, 0U, arg0, NULL);
    temp_v0 = __builtin_allegrex_min(temp_v0_2, 0);
    D_00003DB0 = temp_v0_2;
    return temp_v0;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_malloc_init);
#endif

#if FW_VERSION < 150
void _sce_pspnet_pmp_malloc_term(void) {
    if (D_00003DB0 > 0) {
        sceKernelDeleteVpl((u32) D_00003DB0);
        D_00003DB0 = -1;
    }
}
#endif

#if FW_VERSION >= 282
void func_000030C8(void) {
    if (D_00003DB0 >= 0) {
        sceKernelDeleteVpl((u32) D_00003DB0);
        D_00003DB0 = -1;
    }
}
#endif

#if FW_VERSION < 201
s32 func_00003104(u32 size)
{
    s32 info[13];
    void *p;

    if (sceKernelTryAllocateVpl(D_00003DB0, size, &p) < 0)
        return 0;
    info[0] = sizeof(info);
    if (sceKernelReferVplStatus(D_00003DB0, info) == 0) {
        s32 used = info[10] - info[11];

        if (D_00003404 < used)
            D_00003404 = used;
    }
    return (s32)p;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003104);
#endif

#if FW_VERSION < 282
void func_00002824(s32 arg0) {
    sceKernelFreeVpl((u32) D_00003DB0, (void *) arg0);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
s32 func_000028B4(void) {
    return D_00003404;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002E90);
#endif

#if FW_VERSION < 150
s32 _sce_pspnet_adhoc_matching_pool_maxalloc(void) {
    return D_00003404;
}
#endif

#if FW_VERSION == 100
typedef struct AmCtx2858 {
    struct AmCtx2858 *next;
    s32 id;
    u8 pad8[0xC];
    u16 port;
} AmCtx2858;

static inline void *_pmp_alloc_ctx(u32 size)
{
    s32 info[13];
    void *p;

    if (sceKernelTryAllocateVpl(D_00003DB0, size, &p) < 0)
        return NULL;
    info[0] = sizeof(info);
    if (sceKernelReferVplStatus(D_00003DB0, info) == 0) {
        s32 used = info[10] - info[11];

        if (D_00003404 < used)
            D_00003404 = used;
    }
    return p;
}

s32 func_00002858(u16 port)
{
    AmCtx2858 *ctx;
    s32 id;
    s32 cand;

    for (ctx = (AmCtx2858 *)D_00003DC8; ctx != NULL; ctx = ctx->next) {
        if (ctx->port == port)
            break;
    }
    if (ctx != NULL)
        return 0x80410814;

    cand = (D_0000340C == 15) ? 1 : (D_0000340C + 1);
    while (cand != D_0000340C) {
        for (ctx = (AmCtx2858 *)D_00003DC8; ctx != NULL; ctx = ctx->next) {
            if (ctx->id == cand)
                break;
        }
        if (ctx == NULL) {
            D_0000340C = cand;
            id = cand;
            goto got_id;
        }
        cand = (cand == 15) ? 1 : (cand + 1);
    }
    id = 0x80410808;
got_id:
    if (id < 0)
        return id;
    ctx = (AmCtx2858 *)_pmp_alloc_ctx(0x70);
    if (ctx == NULL)
        return 0x80410809;
    func_00002F0C(ctx, 0, 0x70);
    ctx->id = id;
    *(s32 *)&ctx->next = D_00003DC8;
    D_00003DC8 = (s32)ctx;
    return id;
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002858);
#else
void func_00003178(void *arg0) {
    sceKernelFreeVpl((u32) D_00003DB0, arg0);
}

s32 func_000031A0(void) {
    return D_00003DC4;
}

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000031AC);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003210);
#endif

#if FW_VERSION < 201
typedef struct PmpLink { struct PmpLink *next; } PmpLink;

void func_00003388(PmpLink *e)
{
    PmpLink *p = (PmpLink *)D_00003DC8, *prev = NULL, *head;

    if (p != NULL) {
        head = p;
        for (; p != NULL; prev = p, p = p->next) {
            if (p == e) {
                if (prev == NULL)
                    head = e->next;
                else
                    prev->next = e->next;
                p->next = NULL;
                break;
            }
        }
        D_00003DC8 = (s32)head;
    }
    sceKernelFreeVpl(D_00003DB0, e);
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003388);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003E80);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003EB0);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002AAC);
#endif

#if FW_VERSION < 150
typedef struct PmpCtxLink { struct PmpCtxLink *next; s32 id; } PmpCtxLink;

void *_sce_pspnet_pmp_get_ctx(s32 id)
{
    PmpCtxLink *c;

    for (c = (PmpCtxLink *)D_00003DC8; c != NULL; c = c->next) {
        if (c->id == id)
            break;
    }
    return c;
}
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", _sce_pspnet_pmp_get_ctx);
#endif

#if FW_VERSION < 152
typedef struct {
    s32 size;
    u8 pad4[0x24];
    s32 poolSize;
    s32 freeSize;
    u8 pad30[4];
} AmVplInfo;
typedef struct {
    s8 b[6];
} AmMac5;
typedef struct AmNode5 {
    struct AmNode5 *next;
    s32 state;
    AmMac5 mac;
    u8 padE[0x4A];
    s32 unk58;
} AmNode5;
s32 sceKernelTryAllocateVpl(s32, s32, void *);
s32 sceKernelReferVplStatus(s32, void *);

AmNode5 *func_00002A74(u8 *ctx, AmMac5 *mac) {
    AmVplInfo info;
    AmNode5 *node;
    AmNode5 *p;
    s32 used;
    s32 r;

    if (sceKernelTryAllocateVpl(D_00003DB0, 0x5C, &node) < 0)
        goto fail;
    info.size = 0x34;
    r = sceKernelReferVplStatus(D_00003DB0, &info);
    p = node;
    if (r == 0) {
        used = info.poolSize - info.freeSize;
        if (D_00003404 < used)
            D_00003404 = used;
    }
    if (p == NULL)
        goto fail;
    func_00002F0C(p, 0, 0x5C);
    func_00002528(ctx, p, 1);
    p->mac = *mac;
    p->next = *(AmNode5 **)(ctx + 0x6C);
    p->unk58 = *(s32 *)(ctx + 0x3C);
    *(AmNode5 **)(ctx + 0x6C) = p;
    return p;
fail:
    return NULL;
}
#endif

#if FW_VERSION >= 152 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002A74);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003424);
#endif

#if FW_VERSION < 201
void *func_00003560(void *ctx, const void *mac)
{
    void **p;

    for (p = *(void ***)((char *)ctx + 0x6C); p != NULL; p = *p) {
        if (func_00002E98(p + 2, mac, 6) == 0)
            break;
    }
    return p;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003560);
#endif

#if FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00004018);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000032A8);
#endif

#if FW_VERSION < 201
typedef struct {
    s8 b[6];
} AmMac;
typedef struct AmNode2 {
    struct AmNode2 *next;
    s32 state;
    AmMac mac;
} AmNode2;
void func_00002BD0(u8 *ctx, s32 min, u8 *out, s32 *count) {
    AmNode2 *p;
    u8 *q;
    s32 n = 0;

    p = *(AmNode2 **)(ctx + 0x6C);
    if (p != NULL) {
        q = out;
        do {
            if (p->state < min)
                continue;
            if (out != NULL) {
                if (n >= *count)
                    break;
                *(AmMac *)q = p->mac;
            }
            n++;
            q += 6;
        } while ((p = p->next) != NULL);
    }
    *count = n;
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000035C4);
#endif

#if FW_VERSION < 201
typedef struct AmNode {
    struct AmNode *next;
    s32 state;
} AmNode;

s32 func_00003674(u8 *ctx, s32 min) {
    AmNode *p;
    volatile s32 n; /* stack store kept by the target */
    s32 c = 0;

    for (p = *(AmNode **)(ctx + 0x6C); p != NULL; p = p->next) {
        if (p->state >= min)
            c++;
    }
    n = c;
    return c;
}
#else
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003674);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003390);
#endif

#if FW_VERSION < 201
typedef struct AmMember {
    struct AmMember *next;
    u8 mac[6];
} AmMember;

void func_00002C90(u8 *ctx, u32 *buflen, u8 *buf)
{
    AmMember *slot;
    s32 written = 0;
    s32 off = 4;
    AmMember *prev = NULL;

    while (off < *(s32 *)(ctx + 0x60)) {
        slot = (AmMember *)(buf + written);
        if (buf != NULL) {
            if (*buflen < written + sizeof(AmMember))
                break;
            __builtin_memcpy(slot->mac, *(u8 **)(ctx + 0x64) + off, 6);
            slot->next = NULL;
            if (prev != NULL)
                prev->next = slot;
            prev = slot;
        }
        off += 6;
        written += sizeof(AmMember);
    }
    *buflen = written;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002CE4);
#endif

#if FW_VERSION == 152
void func_00002528(void * ctx, SceNetAdhocMatchingPeer *m, s32 state) {
    s32 old = m->state;

    if (old == state)
        return;
    if ((u32)(old - 3) < 2 && m->optLen > 0) {
        sceKernelFreeVpl(D_00003DB0, m->optBuf);
        m->optLen = 0;
        m->optBuf = 0;
    }
    if (m->state == 5 || state == 5) {
        m->state = state;
        func_00002480(ctx);
    } else {
        m->state = state;
    }
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00002528);
#endif

#if FW_VERSION < 151
s32 func_00002D28(u8 *node) {
    u8 *me = (u8 *)&D_00003410;
    u32 a;
    u32 b;
    s32 ret;

    a = (me[0] << 16) | (me[1] << 8) | me[2];
    b = (node[8] << 16) | (node[9] << 8) | node[10];
    if (a < b) {
        ret = 1;
    } else if (b < a) {
        ret = 0;
    } else {
        a = (me[3] << 16) | (me[4] << 8) | me[5];
        b = (node[11] << 16) | (node[12] << 8) | node[13];
        if (a < b)
            ret = 1;
        else if (b < a)
            ret = 0;
        else
            ret = -1;
    }
    return ret;
}
#endif

#if FW_VERSION < 201
s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}

void *func_00002DEC(const void *s, int c, int n) {
    const unsigned char *p = s;
    const unsigned char *r;
    unsigned char ch;

    ch = c;
    if (p != NULL) {
        r = NULL;
        while (n > 0) {
            r = p;
            n--;
            if (*p++ == ch) {
                goto found;
            }
        }
    }
    r = NULL;
found:
    return (void *)r;
}

void *func_00002E24(void *dst, const void *src, s32 n) {
    u8 *d;
    const u8 *s;

    d = dst;
    s = src;
    if (dst == NULL)
        return NULL;
    if (d >= s) {
        for (n--; n >= 0; n--)
            d[n] = s[n];
    } else {
        while (n > 0) {
            *d++ = *s++;
            n--;
        }
    }
    return dst;
}

int func_00002E98(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}

u8 *func_00002ED8(u8 *arg0, u8 *arg1, s32 arg2) {
    s32 var_a2;
    u8 *var_a1;
    u8 *var_v0;
    u8 *var_v1;
    u8 temp_a3;

    var_a1 = arg1;
    var_a2 = arg2;
    var_v0 = NULL;
    if (arg0 != NULL) {
        var_v1 = arg0;
        if (var_a2 > 0) {
            do {
                temp_a3 = *var_a1;
                var_a2 -= 1;
                var_a1 += 1;
                *var_v1 = temp_a3;
                var_v1 += 1;
            } while (var_a2 > 0);
        }
        var_v0 = arg0;
    }
    return var_v0;
}

void *func_00002F0C(void *s, int c, int n) {
    unsigned char *p;
    unsigned char ch;

    if (s != NULL) {
        ch = c;
        p = s;
        while (n > 0) {
            n--;
            *p++ = ch;
        }
    }
    return s;
}
#endif

#if FW_VERSION >= 151 && FW_VERSION < 201
int func_00002F00(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}

void func_00002F48(const void *src, void *dst, s32 n) {
    func_00002E24(dst, src, n);
}
#endif

#if FW_VERSION < 151
int func_00002F38(const void *s1, const void *s2, int n) {
    const unsigned char *a = s1;
    const unsigned char *b = s2;

    for (; n > 0; n--) {
        if (*a != *b) {
            return (*a < *b) ? -1 : 1;
        }
        a++;
        b++;
    }
    return 0;
}

void func_00002F78(const void *src, void *dst, s32 n) {
    func_00002E24(dst, src, n);
}
#endif

#if FW_VERSION < 201
void func_00002F9C(void *s, s32 n) {
    u8 *p;

    if (s != NULL) {
        for (p = s; n > 0; n--)
            *p++ = 0;
    }
}
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_000036AC);

INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_00003774);
#endif

#if FW_VERSION == 282
INCLUDE_ASM("nonmatchings/pspnet_adhoc_matching", func_0000382C);
#endif
