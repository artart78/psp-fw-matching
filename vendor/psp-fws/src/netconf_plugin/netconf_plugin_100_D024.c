/*
 * Source: psp-fws/src/netconf_plugin/netconf_plugin_100_D024.c (commit 7ab628dd)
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
s32 func_0000D024(const char *page, s32 mode) {
    if (D_000131C0 == 0 || page == 0) {
        return -1;
    }
    D_000131C0->PageOpen(page, 0, 0);
    if (D_000131C0->PageRoot(page) == 0) {
        goto err;
    }
    if (D_000131C4.count != 0) {
        switch (mode) {
        case 0:
            break;
        case 1: {
            NetconfRootWidget *root = (NetconfRootWidget *) D_000131C0->PageRoot(D_000131C4.top().name);
            if (root != 0) {
                root->unk1FE = 0;
                root->unk1FF = 0;
                root->UpdateCameras();
            }
            break;
        }
        case 2:
            D_000131C0->PageClose(D_000131C4.top().name);
            break;
        }
    }
    {
        Str_000032BC s(page);
        ((VStrArray *) &D_000131C4)->PushBack(*(const VStr *) &s);
    }
    D_000131C0->PageActivate(page);
    return 0;
err:
    return -1;
}

s32 func_0000D180(void)
{
    if (D_000131C0 == 0) {
        return -1;
    }
    D_000131C0->PageClose(D_000131C4.top().name);
    func_0000DFB4(&D_000131C4);
    if (D_000131C4.count == 0) {
        return func_0000CDF8();
    }
    return ((s32 (*)(void))func_0000CB30)();
}

s32 func_0000D204(void) {
    return D_000131C0;
}

paf::View *func_0000D210(void) {
    return (paf::View *) paf::View::Find("system_plugin");
}

s32 func_0000D230(const char *name, s32 arg)
{
    paf::View *view = (paf::View *) func_0000D204();

    if (view == 0) {
        return 0;
    }
    return scePaf_BB3CBD19(view, name, arg);
}

void func_0000D284(const char *sound)
{
    paf::View *view = func_0000D210();

    if (view != 0) {
        view->PlaySound(sound);
    }
}

s32 func_0000D2BC(void) {
    s32 var_v0;

    var_v0 = -1;
    if (D_000131C0 != 0) {
        var_v0 = D_000131D4;
    }
    return var_v0;
}

s32 func_0000D2DC(s32 arg0) {
    s32 temp_v0;

    temp_v0 = D_000131D4;
    D_000131D4 = arg0;
    return temp_v0;
}

paf::PhWidget *func_0000D2EC(paf::PhWidget *w)
{
    if (w == 0) {
        return 0;
    }
    return (paf::PhWidget *) w->GetChild(1);
}

void func_0000D31C(f32 time)
{
    if (D_000131C4.count != 0) {
        paf::PhWidget *root = (paf::PhWidget *) D_000131C0->PageRoot(D_000131C4.top().name);
        paf::PhWidget *w = func_0000D2EC(root);

        w->vfunc54(1, time);
        w->KillTimerCB(0x1000003);
    }
}

class NetconfPageIter {
public:
    NetconfPageEntry *p;
    NetconfPageIter(NetconfPageEntry *x) : p(x) {}
    NetconfPageIter(const NetconfPageIter &o) : p(o.p) {}
    bool operator!=(const NetconfPageIter &o) const { return p != o.p; }
    NetconfPageIter operator++(int) { NetconfPageIter t(*this); p++; return t; }
    NetconfPageEntry *operator->() const { return p; }
};

static inline NetconfPageIter page_begin() { return NetconfPageIter(D_000131C4.items); }
static inline NetconfPageIter page_end() { return NetconfPageIter(D_000131C4.end()); }

void func_0000D3B4(NetconfFade *f, void *cb)
{
    if (D_000131C4.count == 0) {
        return;
    }
    paf::PhWidget *root = (paf::PhWidget *) D_000131C0->PageRoot(D_000131C4.top().name);
    paf::PhWidget *plane = func_0000D2EC(root);

    if (plane == 0 || (u8) plane->IsTimerCB(0x3000000)) {
        return;
    }
    D_000131C0->PageInactivate(D_000131C4.top().name);
    NetconfPageIter it = page_begin();
    for (it = page_begin(); it != page_end(); it++) {
        NetconfRootWidget *r = (NetconfRootWidget *) D_000131C0->PageRoot(it->name);
        paf::PhWidget *p = func_0000D2EC(r);

        if (r != 0 && p != 0 && r->unk1FE != 0) {
            p->vfunc54(1, 1.0f);
            p->KillTimerCB(0x1000003);
            float time = f->time;
            p->SetAnim(0x1000003, time, 0.0f, 0, vec4(f->elapsed, 0.0f, 0.0f, 1.0f));
        }
    }
    root->SetTimeout(0x3000000, f->time, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) cb, f);
}

void func_0000D5B4(NetconfFade *f, void *cb)
{
    if (D_000131C4.count == 0) {
        return;
    }
    paf::PhWidget *p = func_0000D2EC((paf::PhWidget *) D_000131C0->PageRoot(D_000131C4.top().name));

    if (p == 0 || (u8) p->IsTimerCB(0x3000000)) {
        return;
    }
    D_000131C0->PageInactivate(D_000131C4.top().name);
    vec4 pos = p->GetPos(0, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    if (((NcWidget *)(p))->elapsed208 == f->elapsed && pos.x == f->color.x && pos.y == f->color.y &&
        pos.z == f->color.z && pos.w == f->color.w) {
        p->SetTimeout(0x3000000, 0.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) cb, f);
    } else {
        p->vfunc54(1, 1.0f);
        p->KillTimerCB(0x1000003);
        float time = f->time;
        p->SetAnim(0x1000003, time, 0.0f, 0, vec4(f->elapsed, 0.0f, 0.0f, 1.0f));
        p->SetAnim(0x1000001, f->time, 0.0f, 4, f->color);
        p->SetTimeout(0x3000000, f->time, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) cb, f);
    }
}

void func_0000D7E0(void *arg)
{
    if (D_000131C4.count != 0) {
        paf::PhWidget *p = func_0000D2EC((paf::PhWidget *) D_000131C0->PageRoot(D_000131C4.top().name));

        p->SetAnim(0x1000003, D_000131E0.time, 0.0f, 0, vec4(1.0f, 0.0f, 0.0f, 1.0f));
        p->SetPos_ontimer(D_000131E0.color * -1.0f, 0);
        p->KillTimerCB(0x1000001);
        p->SetAnim(0x1000001, D_000131E0.time, 0.0f, 4, vec4(0.0f, 0.0f, 0.0f, 1.0f));
    }
}

void func_0000D910(void) {
    func_0000CDF8();
}

void func_0000D92C(f32 time) {
    if (D_000131C0 == 0) {
        return;
    }
    D_000131E0.time = time;
    D_000131E0.arg = 0;
    D_000131E0.color = vec4(0.0f, 0.0f, 0.0f, 0.0f);
    D_000131E0.elapsed = 0.0f;
    func_0000D3B4(&D_000131E0, (void *) func_0000D910);
}

void func_0000D9AC(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    if (func_0000CE80() == 0) {
        func_0000D7E0(arg3);
    } else {
        func_0000CB30(arg3);
        func_0000D31C(1.0f);
    }
}

void func_0000D9FC(f32 time) {
    if (D_000131C0 == 0) {
        return;
    }
    D_000131E0.time = time;
    D_000131E0.arg = 0;
    D_000131E0.color = vec4(0.0f, 0.0f, 0.0f, 0.0f);
    D_000131E0.elapsed = 0.0f;
    func_0000D3B4(&D_000131E0, (void *) func_0000D9AC);
}

void func_0000DA7C(s32 arg0, s32 arg1, s32 arg2, NcJobArg *arg3) {
    func_0000CC68();
    if (func_0000D024(arg3->name, 0) == 0) {
        func_0000D7E0(arg3);
    } else {
        func_0000CB30(arg3);
        func_0000D31C(1.0f);
    }
}

void func_0000DAD8(s32 arg, f32 time) {
    if (D_000131C0 == 0) {
        return;
    }
    D_000131E0.time = time;
    D_000131E0.color = vec4(0.0f, 0.0f, 0.0f, 0.0f);
    D_000131E0.arg = (s32) arg;
    D_000131E0.elapsed = 0.0f;
    func_0000D3B4(&D_000131E0, (void *) func_0000DA7C);
}

void func_0000DB5C(s32 arg0, s32 arg1, s32 arg2, NcJobArg *arg3) {
    if (func_0000CF24(arg3->name) == 0) {
        func_0000D7E0(arg3);
    } else {
        func_0000CB30(arg3);
        func_0000D31C(1.0f);
    }
}

void func_0000DBB0(const char *page, f32 time) {
    if (D_000131C0 != 0 && page != 0) {
        D_000131E0.time = time;
        D_000131E0.color = vec4(0.0f, 0.0f, 0.0f, 1.0f);
        D_000131E0.arg = (s32) page;
        D_000131E0.elapsed = 0.0f;
        func_0000D5B4(&D_000131E0, (void *) func_0000DB5C);
    }
}

void func_0000DC48(s32 arg0, s32 arg1, s32 arg2, NetconfFade *arg3) {
    if (func_0000D024((const char *) arg3->arg, arg3->mode) == 0) {
        func_0000D7E0(arg3);
    } else {
        func_0000CB30(arg3);
        func_0000D31C(1.0f);
    }
}

void func_0000DCA0(const char *page, s32 mode, const vec4 &v, float time)
{
    vec4 c = v;

    if (D_000131C0 != 0 && page != 0) {
        D_000131E0.time = time;
        D_000131E0.color = c;
        switch (mode) {
        case 0:
            D_000131E0.elapsed = 1.0f;
            break;
        case 1:
        case 2:
            D_000131E0.elapsed = 0.0f;
            break;
        }
        D_000131E0.arg = (s32) page;
        D_000131E0.mode = mode;
        func_0000D5B4(&D_000131E0, (void *) func_0000DC48);
    }
}

void func_0000DD58(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    if (func_0000D180() == 0) {
        func_0000D7E0(arg3);
    } else {
        func_0000CB30(arg3);
        func_0000D31C(1.0f);
    }
}

void func_0000DDA8(const vec4 &color, float time) {
    vec4 c = color;
    if (D_000131C0 == 0) {
        return;
    }
    D_000131E0.time = time;
    D_000131E0.color = c;
    D_000131E0.arg = 0;
    D_000131E0.elapsed = 0.0f;
    func_0000D5B4(&D_000131E0, (void *) func_0000DD58);
}

/* this TU's globals (.bss 0x131C0-0x13208, in definition order); the page stack and the transition are
   constructed and destroyed by its static initialization (func_0000DE28, called by _GLOBAL__I/_D
   func_0000DEB8/func_0000DED8 from .ctors/.dtors) */
paf::View *D_000131C0;
NetconfPageStack D_000131C4;
s32 D_000131D4;
const char **D_000131D8;
s32 D_000131DC;
NetconfFade D_000131E0;
#endif
