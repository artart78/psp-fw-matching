/*
 * Source: psp-fws/src/dialogmain/dialogmain_x004D54.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -ffunction-sections */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "dialogmain_decls.h"

template <> paf::SurfaceRCPtr<Rc_00005B74> &paf::SurfaceRCPtr<Rc_00005B74>::operator=(Rc_00005B74 *p);

/* the module's instance of the paf smart pointer for Rc_00005B74 (explicit specializations, defined below) */
template <> void paf::SurfaceRCPtr<Rc_00005B74>::AddRef();

#if FW_VERSION < 201
Str_000059C0::~Str_000059C0() {
    if (this->buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(this->buf);
    }
}

// symbol: func_000059F0

Str_000059C0 &Str_000059C0::operator=(const u16 *s) {
    s32 n;

    n = 0;
    if (s != 0) {
        n = sce_paf_private_wcslen(s);
    }
    return Assign(s, n);
}

void func_00004DD4(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
    ((paf::SurfaceRCPtr<Rc_00005B74> *) arg0)->AddRef();
}

template <> paf::SurfaceRCPtr<Rc_00005B74> &paf::SurfaceRCPtr<Rc_00005B74>::operator=(Rc_00005B74 *p) {
    if (this->ptr != p) {
        if (this->ptr != 0 && --this->ptr->refCount <= 0) {
            delete this->ptr;
        }
        this->ptr = p;
        AddRef();
    }
    return *this;
}

// symbol: func_00005AD8

Str_000059C0 &Str_000059C0::operator=(const Str_000059C0 &o) {
    if (buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (o.len == 0) {
        buf = (u16 *) &PRX_ZERO;
        len = 0;
    } else {
        buf = (u16 *) sce_paf_private_malloc2((o.len + 1) << 1);
        len = o.len;
        sce_paf_private_memcpy(buf, o.buf, (len + 1) * sizeof(u16));
    }
    return *this;
}

// symbol: func_00005B94

Str_000059C0 &Str_000059C0::Assign(const u16 *s, s32 n) {
    if (buf != (u16 *) &PRX_ZERO) {
        sce_paf_private_free2(buf);
    }
    if (s != 0 && s[0] != 0) {
        buf = (u16 *) sce_paf_private_malloc2((n + 1) << 1);
        len = n;
        sce_paf_private_memcpy(buf, s, n << 1);
        buf[n] = 0;
    } else {
        buf = (u16 *) &PRX_ZERO;
        len = 0;
    }
    return *this;
}

template <> void paf::SurfaceRCPtr<Rc_00005B74>::AddRef() {
    if (this->ptr != 0) {
        this->ptr->refCount++;
    }
}
#endif

#if FW_VERSION == 100
s32 func_00005C48(void) {
    s32 ret = 0;

    sce_paf_private_printf("_Net_Attach %d\n", ++D_000089A4);
    if (D_000089A4 == 1) {
        D_000089C0 = new paf::Module("flash0:/kd/ifhandle.prx", 0, 0);
        D_000089C8 = new paf::Module("flash0:/kd/pspnet.prx", 0, 0);
        D_000089CC = new paf::Module("flash0:/kd/pspnet_inet.prx", 0, 0);
        ret = sceNetInit(0x20000, 0x1E, 0x1000, 0x1E, 0x1000);
        if (ret != 0) {
            sce_paf_private_printf("sceNetInit() failed. ret = 0x%x\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetInit() OK.\n");
        ret = sceNetInetInit();
        if (ret != 0) {
            sce_paf_private_printf("sceNetInetInit() failed. ret = 0x%x\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetInetInit() OK.\n");
    }
    return ret;
}

s32 func_00005130(void) {
    s32 ret = 0;

    if (D_000089A4 == 1) {
        ret = sceNetInetTerm();
        if (ret != 0) {
            sce_paf_private_printf("sceNetInetTerm() failed. ret = 0x%x\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetInetInit() OK.\n");
        ret = sceNetTerm();
        if (ret != 0) {
            sce_paf_private_printf("sceNetTerm() failed. ret = %d\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetTerm() OK.\n");
        delete D_000089CC;
        D_000089CC = 0;
        delete D_000089C8;
        D_000089C8 = 0;
        delete D_000089C4;
        D_000089C4 = 0;
        delete D_000089C0;
        D_000089C0 = 0;
    }
    sce_paf_private_printf("_Net_Detach %d\n", --D_000089A4);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00005C48);

INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00007A6C);

INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00005130);
#endif

#if FW_VERSION == 100
s32 func_00005EB0(const char *product) {
    s32 ret = 0;

    D_000089A8++;
    if (D_000089A8 == 1) {
        D_000089D4 = new paf::Module("flash0:/kd/memab.prx", 0, 0);
        D_000089D8 = new paf::Module("flash0:/kd/pspnet_adhoc.prx", 0, 0);
        D_000089DC = new paf::Module("flash0:/kd/pspnet_adhoc_auth.prx", 0, 0);
        D_000089D0 = new paf::Module("flash0:/kd/pspnet_adhocctl.prx", 0, 0);
        sce_paf_private_memset(&D_000089B0, 0, sizeof(D_000089B0));
        if (product != 0) {
            sce_paf_private_strncpy(D_000089B0.name, product, 9);
        } else {
            sce_paf_private_strncpy(D_000089B0.name, "testID", 9);
        }
        ret = sceNetAdhocctlInit(0x80000, 0x1E, &D_000089B0);
        if (ret != 0) {
            sce_paf_private_printf("sceNetAdhocctlInit() failed. ret = %d\n", ret);
        }
    }
    return ret;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00005EB0);
#endif

#if FW_VERSION == 152
s32 func_00005420(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00009BFC_v152 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00009C24;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_00009C30;
        D_00009C24 = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_00009C2C_v152;
        D_00009C30 = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_00009C28;
        D_00009C2C_v152 = 0;
        if (temp_s0_4 == 0) {
            D_00009C28 = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_00009C28 = 0;
        }
    }
    D_00009BFC_v152 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 150
s32 func_00005420(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00009C3C == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00009C64;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_00009C70;
        D_00009C64 = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_00009C6C;
        D_00009C70 = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_00009C68;
        D_00009C6C = 0;
        if (temp_s0_4 == 0) {
            D_00009C68 = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_00009C68 = 0;
        }
    }
    D_00009C3C -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 102
s32 func_00005420(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_000097F0 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00009818;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_00009824;
        D_00009818 = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_00009820;
        D_00009824 = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_0000981C;
        D_00009820 = 0;
        if (temp_s0_4 == 0) {
            D_0000981C = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_0000981C = 0;
        }
    }
    D_000097F0 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 103
s32 func_00005420(void) {
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_v0;
    s32 var_s2;

    var_s2 = 0;
    if (D_00009AB8 == 1) {
        temp_v0 = sceNetAdhocctlTerm();
        var_s2 = temp_v0;
        if (temp_v0 == 0) {

        } else {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", temp_v0);
        }
        temp_s0 = D_00009AE0;
        if (temp_s0 == 0) {

        } else {
            delete (paf::Module *) temp_s0;
        }
        temp_s0_2 = D_00009AEC;
        D_00009AE0 = 0;
        if (temp_s0_2 == 0) {

        } else {
            delete (paf::Module *) temp_s0_2;
        }
        temp_s0_3 = D_00009AE8;
        D_00009AEC = 0;
        if (temp_s0_3 == 0) {

        } else {
            delete (paf::Module *) temp_s0_3;
        }
        temp_s0_4 = D_00009AE4;
        D_00009AE8 = 0;
        if (temp_s0_4 == 0) {
            D_00009AE4 = 0;
        } else {
            delete (paf::Module *) temp_s0_4;
            D_00009AE4 = 0;
        }
    }
    D_00009AB8 -= 1;
    return var_s2;
}
#endif

#if FW_VERSION == 100
s32 func_00005420(void) {
    s32 ret = 0;

    if (D_000089A8 == 1) {
        ret = sceNetAdhocctlTerm();
        if (ret != 0) {
            sce_paf_private_printf("sceNetAdhocctlTerm() failed. ret = %d\n", ret);
        }
        delete D_000089D0;
        D_000089D0 = 0;
        delete D_000089DC;
        D_000089DC = 0;
        delete D_000089D8;
        D_000089D8 = 0;
        delete D_000089D4;
        D_000089D4 = 0;
    }
    D_000089A8--;
    return ret;
}

s32 func_00006174(void) {
    s32 ret = 0;

    sce_paf_private_printf("_NetApctl_Attach %d\n", ++D_000089AC);
    if (D_000089AC == 1) {
        D_000089E0 = new paf::Module("flash0:/kd/pspnet_apctl.prx", 0, 0);
        D_000089E4 = new paf::Module("flash0:/kd/pspnet_resolver.prx", 0, 0);
        D_000089F0 = new paf::Module("flash0:/kd/libparse_http.prx", 0, 0);
        D_000089EC = new paf::Module("flash0:/kd/libparse_uri.prx", 0, 0);
        D_000089E8 = new paf::Module("flash0:/kd/libhttp.prx", 0, 0);
        ret = sceNetApctlInit(0x8000, 0x21);
        if (ret != 0) {
            sce_paf_private_printf("sceNetApctlInit() failed. ret = %d\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetApctlInit() OK.\n");
    }
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006174);
#endif

#if FW_VERSION == 100
s32 func_000062D8(void) {
    s32 ret = 0;

    if (D_000089AC == 1) {
        ret = sceNetApctlTerm();
        if (ret != 0) {
            sce_paf_private_printf("sceNetApctlTerm() failed. ret = %d\n", ret);
            return ret;
        }
        sce_paf_private_printf("sceNetApctlTerm() OK.\n");
        delete D_000089E8;
        D_000089E8 = 0;
        delete D_000089EC;
        D_000089EC = 0;
        delete D_000089F0;
        D_000089F0 = 0;
        delete D_000089E4;
        D_000089E4 = 0;
        delete D_000089E0;
        D_000089E0 = 0;
    }
    sce_paf_private_printf("_NetApctl_Detach %d\n", --D_000089AC);
    return ret;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_000062D8);
#endif

#if FW_VERSION < 201
s32 func_00005838(s32 n) {
    s32 r = (n * 3) % 4;

    if (r > 0) {
        return 4 - r;
    }
    return 0;
}

#if FW_VERSION == 100
struct BmpHeader {
    u16 bfType;
    u32 bfSize;
    u16 bfReserved1;
    u16 bfReserved2;
    u32 bfOffBits;
    u32 biSize;
    s32 biWidth;
    s32 biHeight;
    u16 biPlanes;
    u16 biBitCount;
    u32 biCompression;
    u32 biSizeImage;
    s32 biXPelsPerMeter;
    s32 biYPelsPerMeter;
    u32 biClrUsed;
    u32 biClrImportant;
} __attribute__((packed));

s32 func_00005874(s32 path, s32 width, s32 height, s32 pixels) {
    void *fp = sce_paf_private_fopen((const char *) path, "wb");
    if (fp == 0) {
        return -1;
    }
    s32 pad = func_00005838(width);
    s32 img_size = (width * 3 + pad) * height;

    BmpHeader hdr;
    hdr.bfType = 0x4D42;
    hdr.bfSize = img_size + 0x36;
    hdr.bfReserved1 = 0;
    hdr.bfReserved2 = 0;
    hdr.bfOffBits = 0x36;
    hdr.biSize = 0x28;
    hdr.biWidth = width;
    hdr.biHeight = height;
    hdr.biPlanes = 1;
    hdr.biBitCount = 24;
    hdr.biCompression = 0;
    hdr.biSizeImage = img_size;
    hdr.biXPelsPerMeter = 0;
    hdr.biYPelsPerMeter = 0;
    hdr.biClrUsed = 0;
    hdr.biClrImportant = 0;

    sce_paf_private_fwrite(&hdr, 0x36, 1, fp);

    u8 *buf = new u8[img_size];
    const u8 *src = (const u8 *) pixels;
    u8 *dst = buf;
    for (s32 y = height - 1; y >= 0; y--) {
        for (s32 x = 0; x < width; x++) {
            const u8 *p = &src[(y * width + x) * 4];
            dst[x * 3 + 0] = p[2];
            dst[x * 3 + 1] = p[1];
            dst[x * 3 + 2] = p[0];
        }
        for (s32 p = 0; p < pad; p++) {
            dst[width * 3 + p] = 0;
        }
        dst += width * 3 + pad;
    }

    sce_paf_private_fwrite(buf, (width * 3 + pad) * height, 1, fp);
    delete[] buf;
    sce_paf_private_fclose(fp);
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00005874);
#endif

void func_000069E0(s32 arg0, paf::Image *img) {
    paf::ImageExtent sz;
    sz = img->GetSize();
    paf::ImageBuffer buf = img->ToBuffer(true);
    func_00005874(arg0, sz.w, sz.h, (s32)buf.pixels);
}

void func_00005B4C(s32 arg0) {
    func_00005874(arg0, 0x200, 0x110, 0x04000000);
}

#if FW_VERSION == 100
s32 func_00006A6C(u32 flags, void (*a)(s32), void (*b)(void), void (*c)(void)) {
    s32 ret;

    D_00008A14_v100 = a;
    D_00008A18 = b;
    D_00008A1C = c;
    D_00008A20 = 0;
    D_00008A00 = 0;
    D_00008A04 = 0;
    D_00008A08 = 0;
    D_00008A0C = 0;
    D_000089FC_v100 = flags;
    if (flags & 1) {
        ret = sceKernelCreateCallback("SceVshMediaDetectMS", (void *)func_00005F74, 0);
        D_000089F4 = ret;
        if (ret < 0) {
            return ret;
        }
        s32 cbid = ret;
        ret = sceIoDevctl(D_000095A0, 0x2415821, &cbid, 4, 0, 0);
        if (ret < 0) {
            return ret;
        }
    }
    if (D_000089FC_v100 & 2) {
        s32 cbid = sceKernelCreateCallback("SceVshMediaDetectUMD", (void *)func_00005FF8, 0);
        D_000089F8 = cbid;
        if (cbid < 0) {
            return cbid;
        }
        ret = sceUmdRegisterUMDCallBack(cbid);
        if (ret < 0) {
            return ret;
        }
        ret = sceUmdActivate(1, &D_00007D28);
        if (ret < 0) {
            return ret;
        }
        D_00008A10 = 1;
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006A6C);
#endif
#endif

#if FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00007D28);
#endif

#if FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_000095A0);
#endif

#if FW_VERSION == 100
s32 func_00006BC4(void) {
    s32 ret;

    if (D_000089FC_v100 & 1) {
        s32 cb = D_000089F4;
        ret = sceIoDevctl(D_000095A0, 0x2415822, &cb, 4, 0, 0);
        if (ret < 0) {
            sce_paf_private_printf("failed to unregister. 0x%x\n", ret);
        }
        ret = sceKernelDeleteCallback(D_000089F4);
        if (ret < 0) {
            sce_paf_private_printf("failed to detete callback. 0x%x\n", ret);
        }
    }
    if (D_000089FC_v100 & 2) {
        ret = sceUmdUnRegisterUMDCallBack(D_000089F8);
        if (ret < 0) {
            sce_paf_private_printf("failed to unregister. 0x%x\n", ret);
        }
        ret = sceKernelDeleteCallback(D_000089F8);
        if (ret < 0) {
            sce_paf_private_printf("failed to detete callback. 0x%x\n", ret);
        }
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006BC4);
#endif

#if FW_VERSION < 201
s32 func_00005DD8(void) {
    return D_00008A04;
}

s32 func_00005DE4(void) {
    return D_00008A00;
}

s32 func_00005DF0(void) {
    return D_00008A08;
}

s32 func_00005DFC(void) {
    return D_00008A0C;
}
#endif

#if FW_VERSION == 102 || (FW_VERSION >= 150 && FW_VERSION < 201)
s32 func_00005E08(s32 arg0) {
    if (arg0 != D_00008A00) {
        PhiPostSystemEvent(0x401, arg0, D_00008A00);
        D_00008A00 = arg0;
        D_00008A08 += 1;
    }
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00005E08);
#endif

#if FW_VERSION == 100
s32 func_00005E08(s32 arg0) {
    if (arg0 != D_00008A00) {
        sce_paf_private_printf("ms status changed - %d\n", arg0);
        PhiPostSystemEvent(0x401, arg0, D_00008A00);
        D_00008A00 = arg0;
        D_00008A08 += 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006AA4);

s32 func_00006B38(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006B40);

s32 func_00006B78(void) {
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00005E78);
#endif

#if FW_VERSION == 100
s32 func_00005E78(s32 arg0) {
    if (arg0 != D_00008A04) {
        sce_paf_private_printf("umd status changed - %d\n", arg0);
        PhiPostSystemEvent(0x400, arg0, D_00008A04);
        D_00008A04 = arg0;
        D_00008A0C += 1;
    }
    return 0;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_000068A4(void) {
    return 0;
}
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_000069EC);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_000068AC);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
s32 func_00006900(void) {
    return 0;
}

INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006908);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00008DB4);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00006DF8(void) {
    func_00006AA4(0);
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006DF8);
#endif

#if FW_VERSION == 100
void func_00006DF8(void) {
    func_00005E78(1);
    sceUmdActivate(1, &D_00007D28);
}
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005F14(void) {
    func_00006E40();
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00005F14);
#endif

#if FW_VERSION == 100
void func_00005F14(void) {
    func_00005E78(0);
    sceUmdDeactivate(2, &D_00007D28);
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_000069B8);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006BB8);
#endif

#if FW_VERSION == 100
s32 func_00005F40(void) {
    s32 r = func_000060FC();
    s32 a = 2;
    if (r >= 0) {
        a = r;
    }
    func_00005E78(a);
    return 0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00005F40);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
void func_00005F40(void) {
    func_00006E40();
}

INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006C48);

INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006C94);

INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006D40);

void func_00006E24(s32 arg0) {
    sceIoClose(arg0);
}

INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00008F28);

INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006E40);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00007178);
#endif

#if FW_VERSION == 150
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_000071BC);
#endif

#if FW_VERSION == 100
s32 func_00005F74(s32 a, s32 event) {
    switch (event) {
    case 1:
        if (D_00008A18 != 0) {
            D_00008A18();
        }
        func_00005E08(2);
        break;
    case 2:
        if (D_00008A1C != 0) {
            D_00008A1C();
        }
        func_00005E08(0);
        break;
    }
    return 0;
}
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00005F74);

INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006A98);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006B94);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006B2C);

INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006B78);

INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006C24);

INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006D04);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006BB0);
#endif

#if FW_VERSION == 102
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006F18);
#endif

#if FW_VERSION == 103
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_0000709C);
#endif

#if FW_VERSION == 100
s32 func_00005FF8(s32 count, s32 status, void *arg) {
    sce_paf_private_printf("umd callback : 0x%x\n", status);
    if (status & 0x20) {
        sce_paf_private_printf("umd : readable\n");
        func_00005F40();
    } else if (D_00008A04 == 0 && (status & 2)) {
        sce_paf_private_printf("umd : media in\n");
        func_00006DF8();
    } else if (D_00008A04 != 0 && (status & 1)) {
        sce_paf_private_printf("umd : media out\n");
        func_00005F14();
    }
    if (D_00008A10 != 0) {
        D_00008A10 = 0;
        if (D_00008A14_v100 != 0) {
            D_00008A14_v100(D_00008A04);
        }
    }
    return 0;
}

void func_000060E0(s32 arg0) {
    sceIoClose(arg0);
}

#if FW_VERSION == 100
s32 func_000060FC(void) {
    DmIoStat st;
    u32 flags;
    s32 arg;

    if (D_00008A20 == 0) {
        return 0;
    }
    s32 ret = D_00008A20(&flags, &arg);
    if (ret < 0) {
        return ret;
    }
    if (flags == 0) {
        return 2;
    }
    if (flags & 0x1000) {
        flags |= 0x10;
    }
    if (flags & 0x2000) {
        flags |= 0x40;
    }
    if (flags & 0x4000) {
        flags |= 0x20;
    }
    sce_paf_private_printf("!!!!!!!!!!!! Furui UMD Wo Misutenai !!!!!!!!!!!!!\n");
    u32 type = 0;
    u32 mask = flags & 0x70;
    if (flags & 0x10) {
        type = 'G';
    } else if (flags & 0x40) {
        type = 'A';
    } else if (flags & 0x20) {
        type = 'V';
    }
    s32 res = 0;
    if (mask & 0x10) {
        res = 0x10;
    }
    if (mask & 0x40) {
        res |= 0x20;
    }
    if (mask & 0x20) {
        res |= 0x40;
    }
    switch (type) {
    case 'G':
        res |= 0x100;
        break;
    case 'A':
        res |= 0x200;
        break;
    case 'V':
        res |= 0x400;
        break;
    }
    if (res & 0x10) {
        s32 hasGame;
        s32 hasUpdate;
        ret = sceIoGetstat(D_00009674, &st);
        if (ret == 0) {
            hasGame = 1;
        } else if (ret == (s32) 0x80010002) {
            hasGame = 0;
        } else {
            return ret;
        }
        ret = sceIoGetstat(D_00009690, &st);
        if (ret == 0) {
            hasUpdate = 1;
        } else if (ret == (s32) 0x80010002) {
            hasUpdate = 0;
        } else {
            return ret;
        }
        if (hasGame) {
            if (hasUpdate) {
                res |= 0x80;
            }
        } else {
            if (!hasUpdate) {
                return 4;
            }
            res &= ~0x10;
            res &= ~0x90;
            res |= 0x800;
        }
    }
    return res;
}
#else
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_000060FC);
#endif

void func_000062D8_h(DmUmdCheckFunc arg0) {
    D_00008A20 = arg0;
}
#endif

#if FW_VERSION < 201
void func_000062E4(void) {
    sceSystemFileFree();
}

INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00009674);

INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00009690);
#endif

#if FW_VERSION >= 102 && FW_VERSION < 150
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00008BFC);

INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00008C34);
#endif

#if FW_VERSION == 103
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00008ED8_v103);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00008FF0);
#endif

#if FW_VERSION == 152
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00008FE8);
#endif

#if FW_VERSION == 150
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_00009028_v150);
#endif

#if FW_VERSION >= 150 && FW_VERSION < 201
INCLUDE_RODATA("nonmatchings/dialogmain_x004D54", D_0000904C);
#endif

#if FW_VERSION == 100
s32 func_00006300(void) {
    s32 fd;
    s32 ret;
    void *h;
    s32 idx;
    s32 a, b, c;
    s32 value;

    fd = sceIoOpen(D_00009674, 1, 0);
    if (fd < 0) {
        return fd;
    }
    DmGuard g1;
    ret = sceSystemFileLoadIndex(fd, &h);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileLoadIndex failed : 0x%x\n", ret);
        return ret;
    }
    DmGuard g2;
    ret = sceSystemFileGetIndex(h, "AB_FLAG", &idx);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileLoadIndex failed : 0x%x\n", ret);
        return ret;
    }
    ret = sceSystemFileGetIndexInfo(h, idx, &a, &b, &c);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileGetIndexInfo failed : 0x%x\n", ret);
        return ret;
    }
    ret = sceSystemFileGetValue(h, idx, &value);
    if (ret != 0) {
        sce_paf_private_printf("sceSystemFileGetValue failed : 0x%x\n", ret);
        return ret;
    }
    return value;
}
#endif

#if FW_VERSION >= 102 && FW_VERSION < 201
INCLUDE_ASM("nonmatchings/dialogmain_x004D54", func_00006300);
#endif
