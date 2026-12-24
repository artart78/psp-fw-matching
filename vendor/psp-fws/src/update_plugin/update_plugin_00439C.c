/*
 * Source: psp-fws/src/update_plugin/update_plugin_00439C.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -fno-merge-constants -ffunction-sections -fno-thread-jumps */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "update_plugin_decls.h"

#if FW_VERSION == 100
void func_0000439C(UpdApp *p, paf::View *a) {
    p->unk0 = a;
    func_00004E0C(&p->unk4, 0x10);
    func_00004E40(&p->unk4);
}

s32 func_000043D4(UpdApp *app, const char *page) {
    if (app->unk0 == 0) {
        return -1;
    }
    {
        UpdStrLocal s;

        s.str.Assign(page);
        app->unk4.PushBack(s.str);
    }
    app->unk0->PageOpen(page, 0, 0);
    if (app->unk0->PageRoot(page) != 0) {
        app->unk0->PageActivate(page);
    } else {
        func_00004F5C(&app->unk4);
    }
    return 0;
}

s32 func_00004490(UpdApp *app) {
    VStrArray *stack;
    VStr *top;
    const char *name;

    if (app->unk0 == 0) {
        return -1;
    }
    stack = &app->unk4;
    if (stack->count == 0) {
        return 0;
    }
    top = app->unk4.data + stack->count;
    app->unk0->PageClose(top[-1].buf);
    func_00004F5C(stack);
    if (stack->count == 0) {
        return 0;
    }
    top = app->unk4.data + stack->count;
    name = top[-1].buf;
    if (app->unk0->PageRoot(name) != 0) {
        app->unk0->PageActivate(name);
    }
    return 0;
}

s32 func_0000454C(UpdApp *app, const char *page) {
    VStrArray *stack;

    if (app->unk0 == 0) {
        return -1;
    }
    stack = &app->unk4;
    if (__builtin_expect(stack->count != 0, 0)) {
        VStr *top = app->unk4.data + stack->count;
        app->unk0->PageClose(top[-1].buf);
        func_00004F5C(stack);
    }
    if (stack->count == 0) {
        UpdStrLocal s;
        s.str.Assign(page);
        stack->PushBack(s.str);
    } else {
        VStr *top = app->unk4.data + stack->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) != 0) {
            UpdStrLocal s;
            s.str.Assign(page);
            stack->PushBack(s.str);
        }
    }
    app->unk0->PageOpen(page, 0, 0);
    if (app->unk0->PageRoot(page) == 0) {
        func_00004F5C(stack);
    }
    return 0;
}

s32 func_0000309C(struct UpdApp *app) {
    paf::View *top;

    if (app->unk0 == 0) {
        return -1;
    }
    app->unk0->PageCloseAll();
    top = (paf::View *) paf::View::Find("topmenu_plugin");
    if (top != 0) {
        top->PageActivate(top->unk1C8);
    }
    return 0;
}

INCLUDE_RODATA("nonmatchings/update_plugin_00439C", D_00007B94);

INCLUDE_RODATA("nonmatchings/update_plugin_00439C", D_00007BA8);

INCLUDE_RODATA("nonmatchings/update_plugin_00439C", D_00007BBC);

void func_000046B4(UpdApp *p, paf::PhWidget *w) {
    w->SetVisible(1, 0.0f);
    w->ShowFade(300.0f, true, 0);
}

void func_00004714(UpdApp *app, paf::PhWidget *w) {
    w->HideFade(200.0f, 1, 0);
}

void func_00004740(UpdApp *app, void (*cb)(s32, s32, s32, void *), vec4 pos, void *arg, float t) {
    if (app->unk4.count == 0) {
        return;
    }
    VStr *top = app->unk4.data + app->unk4.count;
    paf::PhWidget *w = (paf::PhWidget *) func_00004A80((s32) app, (paf::PhWidget *) app->unk0->PageRoot(top[-1].buf));
    if ((u8) w->IsTimerCB(1)) {
        return;
    }
    app->unk20 = t;
    app->unk30 = pos;
    w->SetVisible(1, 1.0f);
    w->SetPos(vec4(0.0f, 0.0f, 0.0f, 1.0f));
    w->SetAnim(0x1000001, t, 0.0f, 4, pos);
    vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
    w->SetAnim(0x1000003, t, v.x, 0, v);
    w->SetTimeout(1, t, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) cb, arg);
}

#if FW_VERSION == 100
void func_0000493C(UpdApp *app) {
    if (app->unk4.count == 0) {
        return;
    }
    VStr *top = app->unk4.data + app->unk4.count;
    paf::PhWidget *w = (paf::PhWidget *) func_00004A80((s32) app, (paf::PhWidget *) app->unk0->PageRoot(top[-1].buf));
    w->SetVisible(1, 0.0f);
    w->SetPos(app->unk30 * -1.0f);
    vec4 v(0.0f, 0.0f, 0.0f, 1.0f);
    w->SetAnim(0x1000001, app->unk20, v.x, 4, v);
    v.y = 0.0f;
    float t = app->unk20;
    float d = v.y;
    v.x = 1.0f;
    v.z = 0.0f;
    v.w = 1.0f;
    w->SetAnim(0x1000003, t, d, 0, v);
}
#else
INCLUDE_ASM("nonmatchings/update_plugin_00439C", func_0000493C);
#endif

s32 func_00004A80(s32 arg0, paf::PhWidget *w) {
    s32 child = 0;

    if (w != 0) {
        child = w->GetChild(1);
    }
    return child;
}

void func_00004AB8(s32 a0, s32 a1, s32 a2, UpdApp *app) {
    const char *page = app->unk14.buf;
    paf::View *v;

    func_0000454C(app, page);
    v = app->unk0;
    if (v->PageRoot(page) != 0) {
        v->PageActivate(page);
    }
    paf::View *v2 = app->unk0;
    func_000046B4(app, (paf::PhWidget *) v2->PageRoot(page));
}

void func_00004B3C(UpdApp *app, const char *page) {
    const char *top = 0;
    paf::PhWidget *w;
    s32 n = app->unk4.count;

    if (n != 0) {
        VStr *e = app->unk4.data + n;
        top = e[-1].buf;
    }
    w = (paf::PhWidget *) app->unk0->PageRoot(top);
    func_00004714(app, w);
    app->unk14.Assign(page);
    w->SetTimeout(0, 200.0f, (void (*)(paf::PhWidget *, paf::PhTimer *, int, void *)) func_00004AB8, app);
}

void func_00004BF0(s32 arg0, s32 arg1, s32 arg2, UpdApp *arg3) {
    func_000043D4((UpdApp *) arg3, arg3->unk14.buf);
    func_0000493C((UpdApp *) arg3);
}

void func_00004C24(UpdApp *app, const char *page, vec4 v, float f) {
    app->unk14.Assign(page);
    func_00004740(app, func_00004BF0, v, app, f);
}

void func_00004C94(s32 arg0, s32 arg1, s32 arg2, void *arg3) {
    func_00004490((UpdApp *) arg3);
    func_0000493C((UpdApp *) arg3);
}

void func_00004CC4(UpdApp *p, vec4 v, float f) {
    func_00004740(p, func_00004C94, v, p, f);
}

void func_00004D40(UpdApp *app) {
    VStrArray::Iter it = app->unk4.Begin();
    for (;;) {
        VStrArray::Iter end = app->unk4.End();
        if (!(it != end)) {
            break;
        }
        if (sce_paf_private_strcmp(D_00007BA8, it->buf) != 0) {
            sce_paf_private_printf(D_00007B94, it->buf);
            app->unk0->PageClose(it->buf);
        }
        it++;
    }
    app->unk0->PageClose(D_00007BBC);
}

void func_00004E0C(VStrArray *arg0, s32 arg1) {
    if (arg0->capacity >= arg1) {

    } else {
        func_00005130((s32) arg0, arg1);
    }
}

// symbol: func_00004E40

void VStrArray::Clear() {
    if (data != NULL) {
        /* the free is written in both arms (the empty case reuses the loaded data pointer) */
        if (count <= 0) {
            sce_paf_private_free2(data);
        } else {
            for (s32 i = 0; i < count; i++) {
                data[i].~VStr();
            }
            sce_paf_private_free2(data);
        }
        data = NULL;
        count = 0;
        capacity = 0;
    }
}

void VStrArray::PushBack(const VStr &s) {
    VStr *p;

    if (this->capacity < this->count + 1) {
        Reserve(this->capacity + 10);
    }
    p = &this->data[this->count];
    if (p != NULL) {
        p->buf = &PRX_ZERO;
        p->len = 0;
        *p = s;
    }
    this->count++;
}

void func_00004F5C(VStrArray *a) {
    s32 n;
    s32 cap;

    (a->data + a->count - 1)->~VStr();
    n = a->count - 1;
    cap = a->capacity;
    a->count = n;
    if (n < cap - 20) {
        a->Reserve(cap - 10);
    }
}

// symbol: func_00005130

void VStrArray::Reserve(s32 n) {
    if (data == 0) {
        data = (VStr *) sce_paf_private_malloc2(n * sizeof(VStr));
        capacity = n;
        return;
    }
    VStr *nd = (VStr *) sce_paf_private_malloc2(n * sizeof(VStr));
    for (s32 i = 0; i < count; i++) {
        VStr *src = &data[i];
        VStr *p = &nd[i];
        if (p != 0) {
            new (p) VStr(*src);
        }
    }
    for (s32 i = 0; i < count; i++) {
        data[i].~VStr();
    }
    {
        VStr *old = data;
        sce_paf_private_free2(old);
    }
    data = nd;
    capacity = n;
}

#if FW_VERSION == 100
UpdApp::UpdApp() : unk20(100.0f), unk30(0.0f, 0.0f, 0.0f, 1.0f) {
    s32 unused[4];
    unk44 = 0;
    unk48 = 0;
    unk6C = false;
}
#else
INCLUDE_ASM("nonmatchings/update_plugin_00439C", func_00003AB4);

INCLUDE_ASM("nonmatchings/update_plugin_00439C", _ZN6UpdAppC1Ev);
#endif

UpdApp *func_00005364(void) {
    UpdApp *app = D_00005AD0;

    if (app != 0) {
        return app;
    }
    app = new UpdApp();
    D_00005AD0 = app;
    return app;
}

void func_00003C04(UpdApp *app) {
    delete D_00005AD0;
    D_00005AD0 = 0;
}

s32 func_00003C64(void) {
    return 1;
}
#endif
