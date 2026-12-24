/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin_008810.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
/* cst: unmerged */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netconf_plugin_decls.h"

/* the module's instance of paf::SurfaceRCPtr<paf::Surface> (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<paf::Surface>::AddRef();
template <> paf::SurfaceRCPtr<paf::Surface> &paf::SurfaceRCPtr<paf::Surface>::operator=(paf::Surface *p);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(const paf::SurfaceRCPtr<paf::Surface> &o);
template <> paf::SurfaceRCPtr<paf::Surface>::SurfaceRCPtr(paf::Surface *p);

#if FW_VERSION == 100
void func_00011718(const char *msg, NetconfDoneCb cb)
{
    D_00013108.msg = msg;
    D_00013108.unk08 = 0;
    D_00013108.unk04 = 0;
    if (cb != 0) {
        D_00013108.done = cb;
    } else {
        D_00013108.done = func_000089C0;
    }
    func_0000D024(D_0001E43C, 0);
}

void func_00008860(const char *msg, s32 b, s32 c, NetconfDoneCb cb)
{
    D_00013108.msg = msg;
    D_00013108.unk08 = c;
    D_00013108.unk04 = 2;
    if (cb != 0) {
        D_00013108.done = cb;
    } else {
        D_00013108.done = func_000089C0;
    }
    D_00013108.unk0C = b;
    func_0000D024(D_0001E43C, 0);
}

void func_000088C0(const char *msg, NetconfDoneCb cb)
{
    D_00013108.msg = msg;
    D_00013108.unk04 = 3;
    D_00013108.unk08 = 0;
    if (cb != 0) {
        D_00013108.done = cb;
    } else {
        D_00013108.done = func_000089C0;
    }
    func_0000D024(D_0001E43C, 0);
}

void func_00008914(paf::PhWidget *w)
{
    VWStrLocal msg;

    msg.str.Assign((const u16 *) func_0000D230(D_00013108.msg, -1));
    if (D_00013108.unk08 < 0) {
        sceVshCommonUtil_7EEFA381(&msg.str, D_00013108.unk08);
    }
    sceVshCommonGui_1A6F3382(w->unk1D0, &msg.str, 2, (void (*)(void)) func_000089C0, 0, 0, 0);
    func_00002C90(2);
}

INCLUDE_RODATA("nonmatchings/netconf_plugin_008810", D_0001E43C);

void func_000089C0(void) {
    NetconfReq13108 *r = &D_00013108;

    switch (r->unk04) {
    case 2:
        func_00001C4C(r->unk0C);
        func_0000D92C(200.0f);
        break;
    case 3:
        break;
    default:
    case 1:
        func_0000DDA8(vec4(0.0f, 0.0f, 0.0f, 1.0f), 200.0f);
        break;
    }
}

s32 func_00008A40(s32 v)
{
    s32 old = D_0001311C;

    if (v >= 0) {
        D_0001311C = v;
    }
    return old;
}

s32 func_00008A58(void) {
    return D_0001311C;
}
#endif
