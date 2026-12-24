/*
 * Source: psp-fws/src/dialogmain/dialogmain_001BE8.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -ffunction-sections -fno-merge-constants */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "dialogmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_00005B74> &paf::SurfaceRCPtr<Rc_00005B74>::operator=(Rc_00005B74 *p);

/* the module's instance of the paf smart pointer for Rc_00005B74 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005B74>::AddRef();

#if FW_VERSION == 100
s32 module_start(void) {
    func_00000000();
    func_00001024(0, 0);
    return 0;
}

s32 module_stop(void) {
    func_00006484();
    return 0;
}

void func_000018F0(paf::PhWidget *w) {
    paf::PhModel *model = paf::WidgetCast<paf::PhModel>(w);

    if (model != 0) {
        model->SetPatchDivide(4);
    }
}

void func_00001A08(void) {
    D_0000A288->paf::View::PageClose((char const*) (&D_000088C4));
}

void func_00001CBC(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    u16 buf[100];
    paf::DateTime now = paf::DateTime::Now();
    const wchar_t *fmt = D_000088EC;

    switch (g_DmDateFmt.time) {
    case 0:
    case 1:
        switch (g_DmDateFmt.date) {
        case 0:
            fmt = D_00008928;
            break;
        case 1:
            fmt = D_00008940;
            break;
        }
        break;
    case 2:
        switch (g_DmDateFmt.date) {
        case 0:
            fmt = D_000088F0;
            break;
        case 1:
            fmt = D_00008908;
            break;
        }
        break;
    }
    now.Format((wchar_t *) buf, 100, fmt);
    Str_000059C0 text;
    text = buf;
    w->vfuncB0(&text, 0);
}

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_000088A8);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_000088C4);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_000088D4);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_000088EC);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_000088F0);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008908);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008928);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008940);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008960);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008970);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00007288);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00007290);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008980);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008998);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_000089B4);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_000089FC);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008A14);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008A28);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008A40);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_0000734C);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00007374);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00007394);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_000073A8);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_000073B4);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008A54);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008A74);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_0000740C);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008B7C);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008C18);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008C30);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008C4C);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008C70);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008C8C);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008CA4);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008CC4);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008CE0);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008CFC);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008D20);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008D3C);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008D60);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008D6C);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008D78);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008D84);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008D98);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008DAC);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_000076E8);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008DBC);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008DD4);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008DE0);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008DE8);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008E1C);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008E30);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008E3C);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008E48);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008E58);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008E68);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008E78);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008E8C);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008EA0);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008EB0);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008EC4);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008ED8);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_000077F4);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008EE8);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008FE0);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00008FF4);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00009004);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00009014);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00009028);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00009040);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00009060);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00009070);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00009080);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_000090A8);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_000090D8);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_000078C4);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_000090E4);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_000078E8);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_000090F4);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00009108);

INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00009134);

void func_00001BF4(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    s32 frame = D_00008968;
    float x = (frame / 30) * 0.5f;
    float y = (frame % 30) * 0.033333335f;
    paf::PhWidget *other;

    w->vfunc74(0x17, vec4(x, y, 0.5f, 0.033333335f));
    other = (paf::PhWidget *) D_0000A288->FindWidget(D_00008960);
    if (other != 0) {
        other->vfunc74(0x17, vec4(x, y, 0.5f, 0.033333335f));
    }
    if (++D_00008968 >= 60) {
        D_00008968 = 0;
    }
}

void func_00001EDC(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    s32 percent;
    s32 charging;
    paf::PhWidget *battery;
    paf::PhWidget *shadow;
    s32 i;

    percent = scePowerGetBatteryLifePercent();
    if (percent < 0) {
        return;
    }
    charging = scePowerIsBatteryCharging();
    if (charging < 0) {
        return;
    }
    battery = (paf::PhWidget *) D_0000A288->FindWidget(D_00007288);
    shadow = (paf::PhWidget *) D_0000A288->FindWidget(D_00007290);
    DmBattLevels levels = D_00008970;
    for (i = 0; i < 4; i++) {
        if (percent >= levels.v[i]) {
            f32 y = i * 0.25f;
            battery->vfunc74(0x17, vec4(0.0f, y, 1.0f, 0.25f));
            shadow->vfunc74(0x17, vec4(0.0f, y, 1.0f, 0.25f));
            break;
        }
    }
    if (charging != D_0000896C) {
        if ((D_0000896C = (charging != 0)) != 0) {
            D_0000A288->PlayAnimSequence(battery, D_00008980);
        } else {
            D_0000A288->PlayAnimSequence(battery, D_00008998);
        }
    }
}

void func_0000230C(void) {
    D_0000A2C0 = paf::DateTime::Now().month;
}

DmMode func_000020AC(const DmMode *m, void (*cb)(s32, s32), s32 arg) {
    DmMode cur = *m;
    DmMode prev = D_00008950;
    D_00008950 = cur;
    if (cur.mode == 0) {
        if (prev.mode != 0 || cur.sub != prev.sub) {
            func_00002170();
        }
        if (cb != NULL) {
            cb(0, arg);
        }
    } else {
        if (prev.mode == 1) {
            if (cb != NULL) {
                cb(0, arg);
            }
        } else {
            func_000029BC((s32) cb, arg);
        }
    }
    return prev;
}

#if FW_VERSION == 100
extern "C" void sceCryptSampleData(void *, float, float, float);
extern char D_00008A28[], D_00008A40[], D_0000734C[];
static inline int dm_screen_w() { return 480; }
static inline int dm_screen_h() { return 272; }

void func_00002170(void) {
    D_00008950.mode = 0;
    func_0000230C();
    paf::PhAppear::ShadowRender()->SetStyle(6, 9);
    vec4 color(1.0f, 1.0f, 1.0f, 1.0f);
    func_00002C84(&color.x, &color.y, &color.z, 0);
    paf::PhAppearXmItem::SetDefaultLabelColor(color);
    D_00008944->PageClose(D_000089FC);
    D_00008944->PageOpen(D_00008A14, 0, 0);
    D_00008944->PageOpen(D_000089B4, 0, 0);
    paf::PhScene *scene = (paf::PhScene *) D_00008944->PageRoot(D_000089B4);
    paf::PhWidget *cam = (paf::PhWidget *) scene->GetCamera(0);
    cam->SetPos(vec4(0.0f, 0.0f, 236.0f, 1.0f));
    sceCryptSampleData(cam, (float) dm_screen_w(), (float) dm_screen_h(), 236.0f);
    char path[0x100];
    sce_paf_private_snprintf(path, sizeof(path), D_00008A28, (D_0000A2C0 + D_00008950.sub - 1) % 12 + 1);
    paf::Image *img = paf::Image::Open(path, 0, (paf::ImageFormat) 0, 0, 0);
    if (img == 0) {
        sce_paf_private_printf(D_0000734C);
        return;
    }
    paf::SurfaceRCPtr<Rc_00005B74> surf(0);
    paf::ImageAttr *attr = (paf::ImageAttr *) ((u8 *) img + 0x2C);
    paf::ImageExtent sz;
    paf::ImageExtent ext = attr->size;
    sz = ext;
    paf::ImageBuffer buf = img->ToBuffer(true);
    u16 align = attr->align;
    void *s = ::operator new(0x78);
    ImageMode mode = attr->mode;
    ::new (s) paf::Surface(*(paf::SurfacePool **)((u8 *)D_00008944 + 0x1B4), sz.w, sz.h, mode, (ImageOrder) 2, false, 1);
    surf = (Rc_00005B74 *) s;
    paf::Surface *sp = (paf::Surface *) surf.ptr;
    ImageOrder order = attr->order;
    s32 stride = (((paf::SurfaceBase *) sp)->PixelsToBytes(sz.w) + align - 1) / align * align;
    sp->Copy(0, buf.pixels, order, stride);
    paf::PhWidget *pw = (paf::PhWidget *) D_00008944->FindWidget(D_00008A40);
    pw->SetTexture(*(paf::SurfaceRCPtr<paf::Surface> *)&surf, 0);
    delete img;
}
#else
INCLUDE_ASM("nonmatchings/dialogmain_001BE8", func_00002170);
#endif

#if FW_VERSION == 100
s32 func_000024B0(DmJob *job) {
    if (job->unk0) {
        job->a = (s32) paf::Image::Open(D_00008A54, 0, (paf::ImageFormat) 0, 0, 0);
    }
    paf::Image *img = (paf::Image *) job->a;
    if (img == 0) {
        sce_paf_private_printf(D_00007374);
        return (s32) 0x80108101;
    }
    paf::ImageExtent sz;
    paf::ImageExtent ext = img->GetSize();
    sz = ext;
    if ((float) sz.w / 480.0f > (float) sz.h / 272.0f) {
        if (sz.w >= 480) {
            s32 h = sz.h * 480 / sz.w;
            ext.w = 480;
            ext.h = h;
            img->SetExtent(ext, (paf::OpResizeType) 0);
        } else {
            ext.w = sz.w;
            ext.h = sz.h;
            img->SetExtent(ext, (paf::OpResizeType) 0);
        }
    } else {
        if (sz.h >= 272) {
            s32 w = sz.w * 272 / sz.h;
            ext.h = 272;
            ext.w = w;
            img->SetExtent(ext, (paf::OpResizeType) 0);
        } else {
            ext.w = sz.w;
            ext.h = sz.h;
            img->SetExtent(ext, (paf::OpResizeType) 0);
        }
    }
    paf::ImageBuffer buf = img->ToBuffer(true);
    if (!job->unk0) {
        func_000069E0((s32) D_00008A54, img);
    }
    if (job->unk1) {
        DmRegDir reg;
        sceVshCommonUtil_2ACAD845(&reg, D_00007394);
        s32 ret = sceVshCommonUtil_28B6AD3B(&reg, D_000073A8, 1);
        if (ret != 0) {
            sce_paf_private_printf(D_000073B4, ret);
        }
        sceVshCommonUtil_98E57F6D(&reg);
    }
    return 0;
}
#else
INCLUDE_RODATA("nonmatchings/dialogmain_001BE8", D_00007974);

INCLUDE_ASM("nonmatchings/dialogmain_001BE8", func_000024B0);
#endif

#if FW_VERSION == 100
extern char D_00008A74[];

void func_000026A4(s32 arg0, DmJob *job, s32 arg2, s32 err) {
    paf::Image *img = (paf::Image *) job->a;
    paf::SurfaceRCPtr<Rc_00005B74> surf(0);
    float w, h;

    if (err == 0) {
        paf::ImageAttr *attr = (paf::ImageAttr *) ((u8 *) img + 0x2C);
        paf::ImageExtent sz;
        paf::ImageExtent ext = attr->size;
        sz = ext;
        paf::ImageBuffer buf = img->ToBuffer(true);
        u16 align = attr->align;
        void *s = ::operator new(0x78);
        ImageMode mode = attr->mode;
        ::new (s) paf::Surface(*(paf::SurfacePool **)((u8 *)D_00008944 + 0x1B4), sz.w, sz.h, mode, (ImageOrder) 1, false, 1);
        surf = (Rc_00005B74 *) s;
        paf::Surface *sp = (paf::Surface *) surf.ptr;
        ImageOrder order = attr->order;
        s32 stride = (((paf::SurfaceBase *) sp)->PixelsToBytes(sz.w) + align - 1) / align * align;
        sp->Copy(0, buf.pixels, order, stride);
        w = (float) sz.w;
        h = (float) sz.h;
    } else {
        surf = 0;
        w = 0.0f;
        h = 0.0f;
    }
    D_00008944->PageClose(D_000089B4);
    D_00008944->PageClose(D_00008A14);
    D_00008944->PageOpen(D_000089FC, 0, 0);
    paf::PhWidget *pw = (paf::PhWidget *) D_00008944->FindWidget(D_00008A74);
    if (pw != 0) {
        if (surf.ptr != 0) {
            pw->unk1FE = 1;
            pw->unk1FF = 1;
            pw->UpdateCameras();
            pw->SetSize(vec4(w, h, 1.0f, 1.0f));
            pw->SetTexture(*(paf::SurfaceRCPtr<paf::Surface> *)&surf, 0);
        } else {
            pw->unk1FE = 0;
            pw->unk1FF = 0;
            pw->UpdateCameras();
            paf::SurfaceRCPtr<Rc_00005B74> empty(0);
            pw->SetTexture(*(paf::SurfaceRCPtr<paf::Surface> *)&empty, 0);
        }
    }
    if (job->b != 0) {
        ((void (*)(s32, s32)) job->b)(err, job->c);
    }
    if (job->unk0 && job->a != 0) {
        delete (paf::Image *) job->a;
    }
    delete job;
}
#else
INCLUDE_ASM("nonmatchings/dialogmain_001BE8", func_000026A4);
#endif

void func_000029BC(s32 b, s32 c) {
    DmJob *job;

    D_00008950.mode = 1;
    func_0000230C();
    paf::PhAppear::ShadowRender()->SetStyle(6, 3);
    vec4 color(1.0f, 1.0f, 1.0f, 1.0f);
    func_00002C84(&color.x, &color.y, &color.z, 0);
    paf::PhAppearXmItem::SetDefaultLabelColor(color);
    D_00008944->PageClose(D_000089FC);
    job = new DmJob;
    job->unk0 = 1;
    job->b = b;
    job->c = c;
    job->unk1 = 0;
    job->a = 0;
    Job_Start(0, (void *) func_000024B0, job, -1, -1, (void *) func_000026A4);
}

void func_00002AA0(s32 a, s32 b, s32 c) {
    DmJob *job;

    D_00008950.mode = 1;
    func_0000230C();
    paf::PhAppear::ShadowRender()->SetStyle(6, 3);
    vec4 color(1.0f, 1.0f, 1.0f, 1.0f);
    func_00002C84(&color.x, &color.y, &color.z, 0);
    paf::PhAppearXmItem::SetDefaultLabelColor(color);
    D_00008944->PageClose(D_000089FC);
    job = new DmJob;
    job->unk1 = 1;
    job->a = a;
    job->b = b;
    job->c = c;
    job->unk0 = 0;
    Job_Start(0, (void *) func_000024B0, job, -1, -1, (void *) func_000026A4);
}

void func_00002B90(float *r, float *g, float *b, s32 idx) {
    DmColorTable table = D_0000740C;

    if (idx == 0) {
        idx = 13;
        if (D_0000894C == 0) {
            idx = (D_0000A2C0 + D_00008950.sub - 1) % 12 + 1;
        }
    }
    s32 i = idx - 1;
    *r = table.c[i].r;
    *g = table.c[i].g;
    *b = table.c[i].b;

}

void func_00002C84(float *r, float *g, float *b, s32 idx) {
    DmColorTable table = D_00008B7C;

    if (idx == 0) {
        idx = 13;
        if (D_0000894C == 0) {
            idx = (D_0000A2C0 + D_00008950.sub - 1) % 12 + 1;
        }
    }
    s32 i = idx - 1;
    *r = table.c[i].r;
    *g = table.c[i].g;
    *b = table.c[i].b;

}

s32 func_00002D78(void) {
    return D_00008950.mode;
}

#if FW_VERSION == 100
extern char D_00008C18[], D_00008C30[], D_00008C4C[], D_00008C70[], D_00008C8C[], D_00008CA4[], D_00008CC4[], D_00008CE0[], D_00008CFC[], D_00008D20[], D_00008D3C[];

struct DmTexSet {
    u8 pad[0x60];
    paf::SurfaceRCPtr<Rc_00005B74> tex[12];
};

extern "C" void func_00003294(void *raw) {
    DmTexSet *arg0 = (DmTexSet *) raw;
    if (arg0 != 0) {
        arg0->tex[0] = (Rc_00005B74 *) D_00008940_v100->GetTexture(D_00008C18).ptr;
        arg0->tex[1] = (Rc_00005B74 *) D_00008940_v100->GetTexture(D_00008C30).ptr;
        arg0->tex[2] = (Rc_00005B74 *) D_00008940_v100->GetTexture(D_00008C4C).ptr;
        arg0->tex[3] = (Rc_00005B74 *) D_00008940_v100->GetTexture(D_00008C70).ptr;
        arg0->tex[4] = (Rc_00005B74 *) D_00008940_v100->GetTexture(D_00008C8C).ptr;
        arg0->tex[5] = (Rc_00005B74 *) D_00008940_v100->GetTexture(D_00008CA4).ptr;
        arg0->tex[6] = (Rc_00005B74 *) D_00008940_v100->GetTexture(D_00008CC4).ptr;
        arg0->tex[7] = (Rc_00005B74 *) D_00008940_v100->GetTexture(D_00008CE0).ptr;
        arg0->tex[8] = (Rc_00005B74 *) D_00008940_v100->GetTexture(D_00008CFC).ptr;
        arg0->tex[10] = (Rc_00005B74 *) D_00008940_v100->GetTexture(D_00008D20).ptr;
        arg0->tex[11] = (Rc_00005B74 *) D_00008940_v100->GetTexture(D_00008D3C).ptr;
    }
}
#else
INCLUDE_ASM("nonmatchings/dialogmain_001BE8", func_00003294);
#endif

void func_00003150(DialogSounds *arg0) {
    if (arg0 != NULL) {
        arg0->sounds[0] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[1] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[2] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[3] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[4] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D84)));
        arg0->sounds[5] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[6] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[7] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[8] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[9] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[10] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[11] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[12] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[13] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[14] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[15] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[16] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[17] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[18] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
        arg0->sounds[19] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D60)));
        arg0->sounds[20] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D6C)));
        arg0->sounds[21] = ((s32) D_00008940_v100->paf::View::GetSound((char const*) (&D_00008D78)));
    }
}

void func_00003824(u8 show, float t) {
    paf::PhWidget *w;

    if (show != 0) {
        w = (paf::PhWidget *) D_00008944->PageRoot(D_000089B4);
        if (w != 0) {
            w->ShowFade(t, true, 0);
        }
    } else {
        w = (paf::PhWidget *) D_00008944->PageRoot(D_000089B4);
        if (w != 0) {
            w->HideFade(t, true, 0);
        }
    }
}

void func_000038C4(u8 show, float t) {
    paf::PhWidget *w;

    if (show != 0) {
        w = (paf::PhWidget *) D_00008944->PageRoot(D_00008A14);
        if (w != 0) {
            w->ShowFade(t, true, 0);
        }
        w = (paf::PhWidget *) D_00008944->PageRoot(D_000089FC);
        if (w != 0) {
            w->ShowFade(t, true, 0);
        }
    } else {
        w = (paf::PhWidget *) D_00008944->PageRoot(D_00008A14);
        if (w != 0) {
            w->HideFade(t, true, 0);
        }
        w = (paf::PhWidget *) D_00008944->PageRoot(D_000089FC);
        if (w != 0) {
            w->HideFade(t, true, 0);
        }
    }
}

void func_00003998(u8 a, float f) {
    func_00003824(a, f);
    func_000038C4(a, f);
}

void func_00003AFC(s32 motion, float t) {
    paf::PhModel *model = (paf::PhModel *) D_00008944->FindWidget(D_00008D98);

    if (__builtin_expect(model != 0, 0)) {
        model->SetCurrentMotion(motion, t);
    }
}

void func_00003B68(u8 show, float t) {
    paf::PhWidget *w = (paf::PhWidget *) D_0000A288->PageRoot(D_00008DAC);

    if (w == 0) {
        return;
    }
    if (show != 0) {
        if (++D_0000895C == 1) {
            w->ShowFade(t, true, 0);
        }
    } else {
        if (--D_0000895C == 0) {
            w->HideFade(t, true, 0);
        }
    }
}

void func_00003D00(const paf::SurfaceRCPtr<paf::Surface> &tex, const u16 *s1, const u16 *s2) {
    paf::PhWidget *icon, *text1, *text2;

    D_0000A288->PageOpen(D_000088C4, 0, 0);
    icon = (paf::PhWidget *) D_0000A288->FindWidget((const char *) &D_000076E8);
    text1 = (paf::PhWidget *) D_0000A288->FindWidget(D_00008DBC);
    text2 = (paf::PhWidget *) D_0000A288->FindWidget(D_00008DD4);
    icon->SetTexture(tex, 0);
    {
        Str_000059C0 s;
        s = s1;
        text1->vfuncB0(&s, 0);
    }
    {
        Str_000059C0 s;
        s = s2;
        text2->vfuncB0(&s, 0);
    }
    if (D_00008960_v100 == 0) {
        paf::PhWidget *bg = (paf::PhWidget *) D_0000A288->FindWidget(D_00008DE0);
        float r, g, b;
        func_00002B90(&r, &g, &b, 0);
        bg->SetColor(vec4(r, g, b, 1.0f));
        D_0000A288->PlayAnimSequence(bg, D_00008DE8);
        func_00003B68(0, 100.0f);
    }
    D_00008960_v100 = 1;
}

void func_000037D8(void) {
    if (D_0000A288->PageRoot(D_000088C4) != 0) {
        D_0000A288->PlayAnimSequence((paf::PhWidget *) D_0000A288->FindWidget(D_00008DE0), D_00008E1C);
        D_00008960_v100 = 0;
        func_00003B68(1, 100.0f);
    }
}

u8 func_00003850(void) {
    return D_00008960_v100;
}

s32 *func_0000385C(s32 *arg0) {
    void **temp_v0;

    func_00004DD4(arg0, 0);
    temp_v0 = ((void **) D_0000A288->paf::View::FindWidget((char const*) (&D_000076E8)));
    if (temp_v0 != NULL) {
        ((DialogWidget *)temp_v0)->vtable->vAC(temp_v0, arg0, 0);
    }
    return arg0;
}

Str_000059C0 func_00004034(void) {
    Str_000059C0 text;
    paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008DBC);
    if (w != 0) {
        w->vfuncB4(&text, 0);
    }
    return text;
}

Str_000059C0 func_0000409C(void) {
    Str_000059C0 text;
    paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008DD4);
    if (w != 0) {
        w->vfuncB4(&text, 0);
    }
    return text;
}

void func_0000398C(void) {
    if (++D_00008964 == 1) {
        paf::PhWidget *w;
        float t;

        D_00008968 = 0;
        w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008E30);
        t = 100.0f;
        w->ShowFade(t, 1, 0);
        w->SetInterval(100, 66.6666f, func_00001BF4, 0);
        func_00001BF4(w, 0, 0, 0);
        ((paf::PhWidget *) D_0000A288->FindWidget(D_00008960))->ShowFade(t, 1, 0);
    }
}

void func_00003A6C(void) {
    paf::PhWidget *w;

    if (--D_00008964 != 0) {
        return;
    }
    w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008E30);
    w->HideFade(100.0f, true, 0);
    ((paf::PhWidget *) D_0000A288->FindWidget(D_00008960))->HideFade(100.0f, true, 0);
    w->KillTimerCB(100);
}

u8 func_000042B4(u8 state) {
    u8 old = 0;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 1:
        old = D_0000A328[0];
        if (old != state) {
            D_0000A288->PlayAnimSequence((paf::PhWidget *) D_0000A288->FindWidget(D_00008E3C), state != 0 ? D_00008E48 : D_00008E58);
        }
        D_0000A328[0] = state;
        break;
    case 0:
        old = D_0000A328[1];
        if (old != state) {
            D_0000A288->PlayAnimSequence((paf::PhWidget *) D_0000A288->FindWidget(D_00008E68), state != 0 ? D_00008E78 : D_00008E8C);
        }
        D_0000A328[1] = state;
        break;
    }
    return old;
}

u8 func_000043A8(u8 state) {
    u8 old = 0;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 0:
        old = D_0000A328[0];
        if (old != state) {
            D_0000A288->PlayAnimSequence((paf::PhWidget *) D_0000A288->FindWidget(D_00008E3C), state != 0 ? D_00008E48 : D_00008E58);
        }
        D_0000A328[0] = state;
        break;
    case 1:
        old = D_0000A328[1];
        if (old != state) {
            D_0000A288->PlayAnimSequence((paf::PhWidget *) D_0000A288->FindWidget(D_00008E68), state != 0 ? D_00008E78 : D_00008E8C);
        }
        D_0000A328[1] = state;
        break;
    }
    return old;
}

u8 func_0000449C(u8 state) {
    u8 old = D_0000A328[2];

    if (old != state) {
        D_0000A288->PlayAnimSequence((paf::PhWidget *) D_0000A288->FindWidget(D_00008EA0), state != 0 ? D_00008EB0 : D_00008EC4);
    }
    D_0000A328[2] = state;
    return old;
}

static inline bool StrEq(const Str_000059C0 &a, const u16 *s) {
    bool eq = false;
    if (a.buf[0] == s[0] && sce_paf_private_wcscmp(a.buf, s) == 0) {
        eq = true;
    }
    return eq;
}

static inline bool StrNe(const Str_000059C0 &a, const u16 *s) {
    return !StrEq(a, s);
}

Str_000059C0 func_0000452C(const u16 *s) {
    Str_000059C0 old;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 1:
        old = D_00008974[0];
        if (StrNe(old, s)) {
            paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008E3C);
            paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
            if (text != 0) {
                text->ReleaseSurface();
                Str_000059C0 tmp;
                tmp = s;
                text->vfuncB0(&tmp, 0);
            }
        }
        D_00008974[0] = s;
        break;
    case 0:
        old = D_00008974[1];
        if (StrNe(old, s)) {
            paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008E68);
            paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
            if (text != 0) {
                text->ReleaseSurface();
                Str_000059C0 tmp;
                tmp = s;
                text->vfuncB0(&tmp, 0);
            }
        }
        D_00008974[1] = s;
        break;
    }
    return old;
}

Str_000059C0 func_0000475C(const u16 *s) {
    Str_000059C0 old;

    switch (InputDevice_PspPad_GetKeyAssign()) {
    case 1:
        old = D_00008974[1];
        if (StrNe(old, s)) {
            paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008E68);
            paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
            if (text != 0) {
                text->ReleaseSurface();
                Str_000059C0 tmp;
                tmp = s;
                text->vfuncB0(&tmp, 0);
            }
        }
        D_00008974[1] = s;
        break;
    case 0:
        old = D_00008974[0];
        if (StrNe(old, s)) {
            paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008E3C);
            paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
            if (text != 0) {
                text->ReleaseSurface();
                Str_000059C0 tmp;
                tmp = s;
                text->vfuncB0(&tmp, 0);
            }
        }
        D_00008974[0] = s;
        break;
    }
    return old;
}

Str_000059C0 func_0000498C(const u16 *s) {
    Str_000059C0 old(D_00008974[2]);

    if (StrNe(old, s)) {
        paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008EA0);
        paf::PhText *text = paf::WidgetCast<paf::PhText>(w);
        if (text != 0) {
            text->ReleaseSurface();
            Str_000059C0 tmp;
            tmp = s;
            text->vfuncB0(&tmp, 0);
        }
    }
    D_00008974[2] = s;
    return old;
}

void func_00004358(s32 kind) {
    paf::PhWidget *root = (paf::PhWidget *) D_0000A288->PageRoot(D_00008ED8);

    if (root != 0) {
        switch (kind) {
        case 0:
            D_0000A288->PlayAnimSequence(root, D_00008EE8);
            break;
        case 1:
            D_0000A288->PlayAnimSequence(root, D_000077F4);
            break;
        }
    }
}

const wchar_t *func_00004BFC(u16 key) {
    switch (key) {
    case 0x65:
        if (InputDevice_PspPad_GetKeyAssign() == 0) {
            return scePaf_BB3CBD19(D_00008940_v100, D_00008FE0, -1);
        } else {
            return scePaf_BB3CBD19(D_00008940_v100, D_00008FF4, -1);
        }
    case 0x62:
        if (InputDevice_PspPad_GetKeyAssign() == 0) {
            return scePaf_BB3CBD19(D_00008940_v100, D_00008FF4, -1);
        } else {
            return scePaf_BB3CBD19(D_00008940_v100, D_00008FE0, -1);
        }
    }
    return D_000088EC;
}

void func_00004C98(paf::PhWidget *w, paf::PhTimer *t, int n, void *arg) {
    w->LookAt((paf::PhWidget *) arg, vec4(0.0f, 0.0f, 0.0f, 0.0f), 0, vec4(0.0f, 0.0f, 0.0f, 0.0f));
}

void func_00004CE4(u32 n) {
    paf::PhScene *scene = (paf::PhScene *) D_00008944->PageRoot(D_000089B4);
    paf::PhWidget *camera;
    paf::PhWidget *target;
    char anim[0x40];

    if (scene == 0) {
        return;
    }
    camera = scene->GetCamera(0);
    target = (paf::PhWidget *) D_00008944->FindWidget(D_00009004);
    if (n == 0) {
        camera->KillTimerCB(100);
        return;
    }
    if (n >= 100) {
        return;
    }
    sce_paf_private_snprintf(anim, sizeof(anim), D_00009014, n);
    D_00008944->PlayAnimSequence(camera, anim);
    sce_paf_private_snprintf(anim, sizeof(anim), D_00009028, n);
    D_00008944->PlayAnimSequence(target, anim);
    camera->SetInterval(100, 33.3333f, func_00004C98, target);
}

void func_00004F48(paf::View *view) {
    D_00008944 = view;
    view->SetEventHandler(D_00007F8C);
}

void func_00004604(void) {
    if (D_00008950.mode == 0) {
        func_00002170();
    } else {
        func_000029BC(0, 0);
    }
    func_00003998(0, 0.0f);
}

void func_00004650(void) {

}

void func_00004658(paf::View *view) {
    D_0000A288 = view;
    view->SetEventHandler(D_00007FA4);
}

static inline void setWidgetCameraFlags(paf::PhWidget *w, bool flag1FE, bool flag1FF) {
    w->unk1FE = flag1FE ? 1 : 0;
    w->unk1FF = flag1FF ? 1 : 0;
    w->UpdateCameras();
}

void func_00004680(paf::View *view) {
    if (D_0000894C == 0) {
        D_0000A288->PageOpen(D_00008DAC, 0, 0);
        D_0000895C = 1;
        paf::PhWidget *w1 = (paf::PhWidget *) D_0000A288->FindWidget(D_00007288);
        paf::PhWidget *w2 = (paf::PhWidget *) D_0000A288->FindWidget(D_00007290);
        if (w1 != 0) {
            w1->vfunc74(0x17, vec4(0.0f, 0.0f, 1.0f, 0.25f));
        }
        if (w2 != 0) {
            w2->vfunc74(0x17, vec4(0.0f, 0.0f, 1.0f, 0.25f));
            w2->vfunc6C(6, 9);
        }
        paf::PhWidget *w3 = (paf::PhWidget *) D_0000A288->FindWidget(D_000090A8);
        if (w3 != 0) {
            w3->SetInterval(100, 1000.0f, func_00001CBC, 0);
            func_00001CBC(w3, 0, 0, 0);
        }
        paf::PhWidget *w4 = (paf::PhWidget *) D_0000A288->FindWidget(D_00007288);
        if (w4 != 0) {
            w4->SetInterval(100, 1000.0f, func_00001EDC, 0);
            func_00001EDC(w4, 0, 0, 0);
        }
    } else {
        D_0000895C = 0;
    }
    D_00008960_v100 = 0;
    D_0000A288->PageOpen(D_00009040, 0, 0);
    paf::PhWidget *w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008E30);
    if (w != 0) {
        setWidgetCameraFlags(w, false, false);
    }
    w = (paf::PhWidget *) D_0000A288->FindWidget(D_00008960);
    if (w != 0) {
        w->vfunc6C(6, 9);
        setWidgetCameraFlags(w, false, false);
    }
    const char *s = D_00008ED8;
    D_0000A288->PageOpen(s, 0, 0);
    w = (paf::PhWidget *) D_0000A288->FindWidget(s);
    if (w != 0) {
        w->vfunc54(1, 0.0f);
        w->KillTimerCB(0x01000003);
    }
    w = (paf::PhWidget *) D_0000A288->FindWidget(D_00009060);
    if (w != 0) {
        w->vfunc6C(6, 9);
    }
    w = (paf::PhWidget *) D_0000A288->FindWidget(D_00009070);
    if (w != 0) {
        w->vfunc6C(6, 9);
    }
    w = (paf::PhWidget *) D_0000A288->FindWidget(D_00009080);
    if (w != 0) {
        w->vfunc6C(6, 9);
    }
    func_00003B68(0, 0.0f);
}

void func_000049BC(void) {

}

#if FW_VERSION == 100
void func_000049C4(paf::View *view) {
    D_00008940_v100 = view;
    view->SetEventHandler(D_00008998_v100);
    view->SetInterface(1, D_00007FBC);
    D_0000894C = (int) DmViewGetArg(view, D_000090D8);
    paf::SetFormatStringCallback((const wchar_t *(*)(wchar_t)) func_00004BFC);
    if (D_0000894C == 0) {
        paf::View::InitParam param;
        func_000011EC(&param.name, D_000078C4);
        func_000011EC(&param.module, D_000090E4);
        param.unk18 = (void (*)(void)) func_00004F48;
        param.unk1C = (s32) func_00004604;
        param.unk20 = func_00004650;
        func_000011EC(&param.rco, D_000078E8);
        param.unk34 = 0xFD;
        param.unk3C = *(void **) ((u8 *) D_00008940_v100 + 0x1B4);
        param.unk4C = 0xC;
        paf::View::Load(param, 0);
    } else {
        paf::PhAppear::ShadowRender()->SetStyle(6, 3);
    }
    {
        paf::View::InitParam param;
        func_000011EC(&param.name, D_000090F4);
        func_000011EC(&param.module, D_000090E4);
        param.unk18 = (void (*)(void)) func_00004658;
        param.unk1C = (s32) func_00004680;
        param.unk20 = func_000049BC;
        func_000011EC(&param.rco, D_00009108);
        param.unk34 = 2;
        param.unk3C = *(void **) ((u8 *) D_00008940_v100 + 0x1B4);
        if (D_0000894C == 0) {
            param.unk4C = 0xC;
        } else {
            param.unk4C = 4;
        }
        paf::View::Load(param, 0);
    }
    D_00008950.mode = (int) DmViewGetArg(view, D_00009134);
    func_0000230C();
    D_00008950.sub = 0;
    D_00008964 = 0;
}
#else
INCLUDE_ASM("nonmatchings/dialogmain_001BE8", func_000049C4);
#endif

void func_00004C64(void) {

}

Str_000059C0 D_00008974[3];
#endif
