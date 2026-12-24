/*
 * Source: psp-fws/src/netplay_client_plugin/netplay_client_plugin_003664.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -fno-merge-constants -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_client_plugin_decls.h"

#if FW_VERSION == 100
StrArr_00003E08::StrArr_00003E08(const VAlloc &a) : data(0), count(0), capacity(0) {
}

// symbol: func_00004C08

void StrArr_00003E08::Destroy() {
    if (data != NULL) {
        s32 i = count - 1;

        if (i < 0) {
            sce_paf_private_free2(data);
        } else {
            for (i = count - 1; i >= 0; i--) {
                data[i].~Str_00003E08();
            }
            sce_paf_private_free2(data);
        }
    }
}

void func_000036F0(void) {
    D_00006D9C = 0;
}

void func_000036FC(void) {
    func_000036F0();
}

u32 func_00004C84(const char *src, s32 unused, u16 *dst, u32 max) {
    u32 n = 0;
    u32 c;

    if (src == 0) {
        return 0;
    }
    while ((c = sceCccDecodeUTF8(&src)) != 0 && n < max - 1) {
        sceCccEncodeUTF16(&dst, c);
        n++;
    }
    *dst = 0;
    return n + 1;
}

s32 func_00003798(paf::PhWidget *plane, s32 n, void (*cb)(void), s32 a3) {
    if (D_00006D9C != 0) {
        return D_00006D9C;
    }
    NcpWStrLocal msg(D_0000679C);
    sce_paf_private_swprintf(D_00006DA0, 0x80, D_000067B4, n);
    msg.str.Assign(D_00006DA0);
    if (cb == 0) {
        cb = func_000036FC;
    }
    D_00006D9C = sceVshCommonGui_1A6F3382(plane, &msg.str, 2, cb, 0, 0, a3);
    return D_00006D9C;
}

void func_00003894(u8 a, float f) {
    Class_0000E6C0_2::NcpListener *l = D_0000E8CC.unk10;

    if (l != 0) {
        l->unk34(a);
        l->unk2C(a, f);
    }
}

void func_000038F4(float f) {
    func_00003894(0, f);
}

void func_00004D5C(u8 ok) {
    if (D_00006CA0 != 0) {
        if (ok) {
            D_00006CA0->unk18(10);
        } else {
            D_00006CA0->unk18(11);
        }
    }
}

void func_00003954(void) {
    func_00004D5C(0);
}

Class_0000E6C0::Class_0000E6C0(int n) : Class_0000E6C0_2(n) {
}

void func_000039D0(Class_0000E6C0_2 *p, paf::View *view) {
    func_000069EC(p, view);
}

void func_00005134(Class_0000E6C0_2 *p) {
    func_00006A80(p);
}

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_003664", D_0000679C);

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_003664", D_000067B4);

s32 func_00005150(Class_0000E6C0_2 *arg0) {
    paf::View *sys;
    NcpSysIface *iface;

    arg0->vfunc10();
    sys = (paf::View *) paf::View::Find("topmenu_plugin");
    if (sys != 0) {
        iface = (NcpSysIface *) sys->GetInterface(1);
        if (iface != 0) {
            iface->unk0(2);
        }
    }
    return 0;
}

/* three unreferenced "" after the function's string */
__asm__(".section .rodata\n.space 12\n.previous");

s32 func_00003A64(NcpPageMgr *arg0) {
    return arg0->view;
}

s32 func_00003A6C(NcpPageMgr *arg0) {
    return arg0->unk8;
}

s32 func_00003A74(NcpPageMgr *arg0) {
    return arg0->unkC;
}

s32 func_00003A7C(NcpPageMgr *arg0) {
    return arg0->unk10;
}

s32 func_00003A84(NcpPageMgr *arg0) {
    return arg0->unk14;
}

s32 func_00003A8C(NcpPageMgr *arg0) {
    return arg0->unk18;
}

s32 func_00003A94(NcpPageMgr *arg0) {
    return arg0->unk1C;
}

void func_000051E4(NcpPageMgr *arg0, s32 * arg1) {
    ((paf::View *) (arg0->view))->paf::View::PageOpen((char const*) ((s32) arg1), 0, 0);
}

void func_00003AC0(NcpPageMgr *arg0, s32 arg1) {
    ((paf::View *) (arg0->view))->paf::View::PageActivate((char const*) (arg1));
}

void func_00003ADC(NcpPageMgr *arg0, s32 arg1) {
    ((paf::View *) (arg0->view))->paf::View::PageClose((char const*) (arg1));
}

void func_00003AF8(NcpPageMgr *arg0, s32 arg1) {
    ((paf::View *) (arg0->view))->paf::View::PageRoot((char const*) (arg1));
}

Class_0000E6C0::~Class_0000E6C0() {
#if FW_VERSION != 100
    func_000004B0((s32) ((u8 *) this + 0x20));
#endif
}

s32 func_00003B78(void) {
    s32 ret;

    sce_paf_private_memset(&D_00006EAC, 0, sizeof(D_00006EAC));
    D_00006EAC.unk0[0] = -1;
    D_00006EA8 = 0;
    D_00006EA0 = 0;
    D_00006EA4 = 0;
    D_00006EBC = 0;
    D_00006EC0 = 0;
    ret = func_00006514();
    if (__builtin_expect(ret == 0, 1)) {
        ret = func_00004580();
        if (__builtin_expect(ret == 0, 1)) {
            ret = sceNetAdhocDownloadInitClient(0x2000);
            if (ret > 0) {
                ret = 0;
            }
        }
    }
    return ret;
}

s32 func_00003C0C(void) {
    s32 ret;

    ret = sceNetAdhocDownloadCreateClient(func_000043E0, 0);
    if (ret >= 0) {
        ret = sceNetAdhocDownloadStartClient(0x40, 0x1000, 0x40, 0x1000);
        ret = (ret < 0) ? ret : 0;
    }
    return ret;
}

s32 func_00003C60(void) {
    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    if (D_00006EA0 != 0) {
        sce_paf_private_free(D_00006EA0);
    }
    D_00006EA0 = 0;
    D_00006EA4 = 0;
    return 0;
}

s32 func_00003CC0(s32 *count) {
    s32 size;
    s32 n = 0;
    NcpServerEntry *buf = 0;
    NcpServerEntry *e;
    s32 ret;

    size = 0;
    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    ret = sceNetAdhocDownloadGetServerList(&size, 0);
    if (ret < 0) {
        goto err;
    }
    if (__builtin_expect(size != 0, 1)) {
        buf = (NcpServerEntry *) sce_paf_private_malloc(size);
        if (buf == 0) {
            ret = 0x80108501;
            goto fail;
        }
        ret = sceNetAdhocDownloadGetServerList(&size, buf);
        if (ret < 0) {
            goto fail;
        }
        for (e = buf; e != 0; e = e->next) {
            n++;
        }
        D_00006EA0 = buf;
        D_00006EA4 = n;
    }
    *count = n;
    return 0;

fail:
    if (buf != 0) {
        sce_paf_private_free(buf);
    }
err:
    *count = 0;
    return ret;
}

s32 func_00003D9C(s32 index, const char **name, const char **title, s32 *level, NcpServerEntry **entry) {
    NcpServerEntry *e;
    s32 i;
    s32 ret;
    const char *t;
    s32 l;

    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    if (index >= D_00006EA4) {
        ret = 0x80108502;
        goto fail;
    }
    for (e = D_00006EA0, i = 0; e != 0; e = e->next, i++) {
        if (i == index) {
            break;
        }
    }
    if (e == 0) {
        ret = 0x8010850B;
        goto fail;
    }
    ret = func_000042AC(e->sfo, &t, &l);
    if (ret != 0) {
        goto fail;
    }
    *name = e->unkC;
    *level = l;
    *title = t;
    *entry = e;
    return 0;

fail:
    *name = 0;
    *level = -1;
    *entry = 0;
    *title = 0;
    return ret;
}

s32 func_00003E94(NcpSession *s) {
    s32 ret;

    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    ret = sceNetAdhocDownloadRequestSession(s->macaddr);
    ret = (ret < 0) ? ret : 0;
    return ret;
}

s32 func_00003ECC(void) {
    s32 ret;

    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    ret = sceNetAdhocDownloadAbortRequestSession();
    ret = (ret < 0) ? ret : 0;
    return ret;
}

s32 func_00003F00(u8 *buf, u32 size) {
    NcpRecvCtx *ctx;
    u8 *work;
    s32 ret;
    s32 job;

    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    ctx = (NcpRecvCtx *) sce_paf_private_malloc(sizeof(NcpRecvCtx));
    work = 0;
    if (ctx == 0) {
        ret = 0x80108501;
        goto fail;
    }
    work = (u8 *) sce_paf_private_malloc(0x1000);
    if (work == 0) {
        ret = 0x80108501;
        goto fail;
    }
    ctx->workSize = 0x1000;
    ctx->buf = buf;
    ctx->size = size;
    ctx->work = work;
    job = Job_Start(0, (void *) func_000043E8, ctx, -1, -1, (void *) func_00004470);
    if (job == 0) {
        ret = 0x80108503;
        goto fail;
    }
    D_00006EA8 = job;
    return 0;

fail:
    if (ctx != 0) {
        sce_paf_private_free(ctx);
    }
    if (work != 0) {
        sce_paf_private_free(work);
    }
    return ret;
}

s32 func_00004008(void) {
    s32 ret;

    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    ret = sceNetAdhocDownloadAbortRecv();
    if (ret >= 0) {
        if (Job_Cancel(0, D_00006EA8) != 0) {
            volatile u32 *p = D_00006EAC.unk0;
            p[0] = 4;
            p[1] = ret;
            ret = 0;
        } else {
            ret = 0x80108504;
        }
    }
    return ret;
}

s32 func_00004080(NcpVersion *out) {
    if (D_0000EAD0 < 0) {
        return D_0000EAD0;
    }
    *out = D_00006EAC;
    return 0;
}

INCLUDE_RODATA("nonmatchings/netplay_client_plugin_003664", D_0000E490);

s32 func_000040C4(void) {
    s32 ret;

    sce_paf_private_memset(&D_00006EAC, 0, sizeof(D_00006EAC));
    D_00006EAC.unk0[0] = -1;
    D_00006EA8 = 0;
    D_00006EBC = 0;
    D_00006EC0 = 0;
    D_0000EAD0 = 0;
    if (D_00006EA0 != 0) {
        sce_paf_private_free(D_00006EA0);
        D_00006EA0 = 0;
    }
    D_00006EA4 = 0;
    sceNetAdhocDownloadStopClient();
    sceNetAdhocDownloadDeleteClient();
    sceNetAdhocDownloadTermClient();
    ret = func_000046B8();
    if (__builtin_expect(ret == 0, 1)) {
        ret = func_00004A18();
    }
    return ret;
}

s32 func_00004178(NcpSession *s, void **out, s32 *outSize) {
    void *h;
    s32 size;
    s32 ret;
    void *buf;

    ret = sceSystemFileInitFormatW(&h);
    if (ret != 0) {
        goto fail;
    }
    ret = sceSystemFileAddIndexW(h, "path", "wlan0:", 0x204, 6, 8);
    if (ret != 0) {
        goto fail;
    }
    ret = sceSystemFileAddIndexW(h, "macaddr", s->macaddr, 4, 6, 8);
    if (ret != 0) {
        goto fail;
    }
    ret = sceSystemFileAddIndexW(h, "ibss", (const void *) s->ibss, 4, 8, 8);
    if (ret != 0) {
        goto fail;
    }
    ret = sceSystemFileCalcSizeW(h, &size);
    if (ret != 0) {
        goto fail;
    }
    buf = sce_paf_private_malloc(size);
    if (buf == 0) {
        goto fail;
    }
    ret = sceSystemFileSaveToMemW(buf, size, h);
    if (ret != 0) {
        sce_paf_private_free(buf);
        goto fail;
    }
    *out = buf;
    *outSize = size;
    return 0;

fail:
    *out = 0;
    *outSize = 0;
    return ret;
}

s32 func_000042AC(void *sfo, const char **title, s32 *level) {
    void *h = 0;
    s32 idx;
    s32 ret;

    ret = sceSystemFileLoadAll(sfo, &h);
    if (ret != 0) {
        goto fail;
    }
    ret = sceSystemFileGetIndex(h, "TITLE", &idx);
    if (ret != 0 && ret != (s32) 0x80120005) {
        goto fail;
    }
    if (ret == 0 && sceSystemFileGetValuePtr(h, idx, title) != 0) {
        ret = 0x80108509;
        goto fail;
    }
    ret = sceSystemFileGetIndex(h, "PARENTAL_LEVEL", &idx);
    if (ret != 0 && ret != (s32) 0x80120005) {
        goto fail;
    }
    if (ret == 0 && sceSystemFileGetValue(h, idx, level) != 0) {
        ret = 0x8010850A;
        goto fail;
    }
    sceSystemFileFree(h);
    return 0;

fail:
    if (h != 0) {
        sceSystemFileFree(h);
    }
    *title = 0;
    *level = -1;
    return ret;
}

void func_000043E0(void) {

}

s32 func_000043E8(NcpRecvCtx *ctx) {
    s32 ret;

    D_00006EAC.unk0[0] = 1;
    D_00006EAC.unk0[1] = 0;
    D_00006EAC.unk0[2] = 0;
    D_00006EAC.unk0[3] = 0;
    ret = sceNetAdhocDownloadRecv((s32) ctx->work, ctx->workSize, ctx, func_000044E8);
    if (ret < 0) {
        D_00006EAC.unk0[0] = 5;
        D_00006EAC.unk0[1] = ret;
    } else {
        D_00006EAC.unk0[0] = 3;
        ret = 0;
        D_00006EAC.unk0[1] = 0;
    }
    return ret;
}

void func_00004470(s32 arg0, s32 *arg1, s32 arg2, s32 arg3) {
    if (arg1 != 0) {
        if (arg1[0] != 0) {
            sce_paf_private_free((void *) arg1[0]);
        }
        if (arg3 == 0) {
            s32 a = D_00006EAC.unk0[2];
            s32 b = arg1[2];
            D_00006EC0 = a;
            D_00006EBC = b;
        }
        sce_paf_private_free(arg1);
    }
}

s32 func_000044E8(NcpRecvCtx *ctx, u32 total, const void *src, u32 len) {
    s32 ret;

    if (D_0000EAD0 < 0) {
        ret = D_0000EAD0;
    } else if (ctx->size < total) {
        ret = 0x80108508;
    } else {
        if (D_00006EAC.unk0[0] != 2) {
            D_00006EAC.unk0[0] = 2;
            D_00006EAC.unk0[2] = total;
        }
        sce_paf_private_memcpy(ctx->buf + D_00006EAC.unk0[3], src, len);
        D_00006EAC.unk0[3] += len;
        ret = 0;
    }
    return ret;
}

s32 func_00004580(void) {
    char nick[128];
    s32 ret;

    D_00006EC4 = -1;
    D_0000EAD4 = 0;
    D_0000EAD0 = 0;
    D_00006ECC = 0;
    ret = sceNetInit(0x20000, 0x20, 0x1000, 0x20, 0x1000);
    if (ret < 0) {
        goto fail;
    }
    ret = sceNetAdhocInit();
    if (ret < 0) {
        goto fail;
    }
    ret = sceNetAdhocctlInit(0x2000, 0x30, D_00006C4C);
    if (ret < 0) {
        goto fail;
    }
    func_00004744();
    ret = sceNetAdhocctlAddHandler(func_000052D4, 0);
    if (ret < 0) {
        goto fail;
    }
    D_00006EC4 = ret;
    ret = sceUtilityGetSystemParamString(1, nick, sizeof(nick));
    if (ret < 0) {
        goto fail;
    }
    ret = sceNetAdhocctlConnect(D_00006C5C);
    if (ret < 0) {
        goto fail;
    }
    ret = func_000047E0();
    if (ret < 0) {
        goto fail;
    }
    D_00006ECC = 1;
    ret = sceNetAdhocMatchingInit(0x1000);
    if (ret >= 0) {
        return 0;
    }
    sce_paf_private_printf("sceNetAdhocMatchingInit() failed. ret = 0x%x\n", ret);
fail:
    func_000046B8();
    return ret;
}

s32 func_000046B8(void) {
    if (D_00006ECC != 0) {
        sceNetAdhocctlDisconnect();
        func_000064A8();
        D_00006ECC = 0;
    }
    sceNetAdhocMatchingTerm();
    if (D_00006EC4 >= 0) {
        sceNetAdhocctlDelHandler(D_00006EC4);
        D_00006EC4 = -1;
    }
    sceNetAdhocctlTerm();
    sceNetAdhocTerm();
    sceNetTerm();
    return 0;
}

void func_00004744(void) {
    D_0000EAD4 = 0;
    D_0000EAD0 = 0;
}

void func_000052D4(s32 event, s32 value) {
    if (event == 0) {
        D_0000EAD0 = value;
        D_0000EAD4 |= 1;
    } else if (event == 1) {
        D_0000EAD0 = 0;
        D_0000EAD4 |= 2;
    } else if (event == 2) {
        D_0000EAD0 = 0;
        D_0000EAD4 |= 4;
    } else if (event == 3) {
        D_0000EAD0 = 0;
        D_0000EAD4 |= 8;
    }
}

s32 func_000047E0(void) {
    s32 flags;

    for (;;) {
        flags = D_0000EAD4;
        if (flags & 2) {
            break;
        }
        if (flags & 1) {
            D_0000EAD4 = flags & ~1;
            break;
        }
        sceKernelDelayThread(1000000);
    }
    D_0000EAD4 &= ~2;
    return D_0000EAD0;
}

s32 func_000064A8(void) {
    s32 flags;

    for (;;) {
        flags = D_0000EAD4;
        if (flags & 4) {
            break;
        }
        if (flags & 1) {
            D_0000EAD4 = flags & ~1;
            break;
        }
        sceKernelDelayThread(1000000);
    }
    D_0000EAD4 &= ~4;
    return D_0000EAD0;
}

s32 func_00006514(void) {
    s32 id;
    s32 ret;

    if ((ret = func_000067F4("flash0:/kd/ifhandle.prx", 1, &id)) != 0) goto out;
    D_00006ED0 = id;
    if ((ret = func_000067F4("flash0:/kd/memab.prx", 1, &id)) != 0) goto out;
    D_00006ED4 = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet_adhoc_auth.prx", 1, &id)) != 0) goto out;
    D_00006ED8 = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet.prx", 2, &id)) != 0) goto out;
    D_00006EDC = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet_adhoc.prx", 2, &id)) != 0) goto out;
    D_00006EE0 = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet_adhocctl.prx", 2, &id)) != 0) goto out;
    D_00006EE4 = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet_adhoc_matching.prx", 2, &id)) != 0) goto out;
    D_00006EE8 = id;
    if ((ret = func_000067F4("flash0:/kd/pspnet_adhoc_download.prx", 2, &id)) != 0) goto out;
    D_00006EEC = id;
out:
    return ret;
}

s32 func_00004A18(void) {
    s32 ret;

    if ((ret = func_00004B8C(D_00006EEC)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006EE8)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006EE4)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006EE0)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006EDC)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006ED8)) != 0) goto out;
    if ((ret = func_00004B8C(D_00006ED4)) != 0) goto out;
    ret = func_00004B8C(D_00006ED0);
out:
    return ret;
}

s32 func_000067F4(const char *path, s32 mpid, s32 *out) {
    NcpLMOption opt;
    s32 status;
    s32 id = 0;
    s32 ret;

    sce_paf_private_memset(&opt, 0, sizeof(opt));
    opt.size = sizeof(opt);
    opt.mpIdText = mpid;
    opt.mpIdData = mpid;
    opt.position = 0;
    opt.access = 1;
    ret = vshKernelLoadModuleVSH(path, 0, &opt);
    if (ret >= 0) {
        id = ret;
        ret = sceKernelStartModule(id, 0, 0, &status, 0);
        if (ret >= 0) {
            *out = id;
            return 0;
        }
    }
    if (out != 0) {
        ret = sceKernelUnloadModule(id);
    }
    *out = -1;
    return ret;
}

s32 func_00004B8C(s32 arg0) {
    s32 ret;

    ret = sceKernelStopModule(arg0, 0, 0, 0, 0);
    if (__builtin_expect(ret == 0, 1)) {
        ret = sceKernelUnloadModule(arg0);
        if (ret > 0) {
            ret = 0;
        }
    }
    return ret;
}

/* Class_0000E6C0's vtable is data (INCLUDE_RODATA D_0000E490 above) */
#endif
