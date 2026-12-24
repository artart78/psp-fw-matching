/*
 * Source: psp-fws/src/netplay_client_plugin/netplay_client_plugin_d.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -fno-merge-constants -ffunction-sections -fno-thread-jumps */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_client_plugin_decls.h"

/* the page manager object (a second "topmenu_plugin" literal starts its rodata) */
#if FW_VERSION == 100
Class_0000E6C0_2::Class_0000E6C0_2(int n)
    : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    arr.Reserve(n);
}

// symbol: func_000069EC
void Class_0000E6C0_2::Init(paf::View *view) {
    unk4 = view;
    unk8 = (paf::View *) paf::View::Find("system_plugin");
    if (unk8 != 0) {
        unk10 = (NcpListener *) unk8->GetInterface(1);
    }
    unkC = (paf::View *) paf::View::Find("topmenu_plugin");
    if (unkC != 0) {
        unk14 = (NcpSysIface *) unkC->GetInterface(1);
    }
    unk1C = 0;
    unk18 = unk4->resource;
    unk1C = 0;
    arr.Clear();
}

void func_00006A80(Class_0000E6C0_2 *p) {
    p->unk4 = 0;
    p->unk8 = 0;
    p->unkC = 0;
    p->unk10 = 0;
    p->unk14 = 0;
    p->unk18 = 0;
    p->unk1C = 0;
}

void func_00004D78(NcpPageMgr *arg0) {
    ((paf::View *) (arg0->view))->paf::View::PageCloseAll();
    arg0->unk1C = 0;
    func_00006D38(((u8 *)arg0) + 0x20);
}

int PageManager::ReturnTopmenu(int a) {
    vfunc4();
    this->callbacks->onReturnTop(a);
    return 0;
}

// symbol: func_00006B24
s32 Class_0000E6C0_2::PushPage(const char *page) {
    Arr_00006CF4 *a = &arr;
    s32 root;

    if (a->count == 0) {
        NcpStrLocal s;
        s.str.Assign(page);
        func_00006DC0(a, s.str);
    } else {
        Str_00000480 *top = arr.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) != 0) {
            NcpStrLocal s;
            s.str.Assign(page);
            func_00006DC0(a, s.str);
        }
    }
    unk4->PageOpen(page, 0, 0);
    root = unk4->PageRoot(page);
    if (root != 0) {
        unk1C = root;
        unk4->PageActivate(page);
    } else {
        Str_00000480 *top = arr.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) == 0) {
            func_00006E54(a);
        }
    }
    return 0;
}

// symbol: func_00006C30
s32 Class_0000E6C0_2::PopPage() {
    Arr_00006CF4 *a = &arr;

    if ((u32) a->count < 2) {
        ReturnTopmenu(2);
    } else {
        Str_00000480 *top = arr.data + a->count;
        const char *name;
        s32 page;

        unk4->PageClose(top[-1].buf);
        func_00006E54(a);
        Str_00000480 *top2 = arr.data + a->count;
        name = top2[-1].buf;
        page = unk4->PageRoot(name);
        if (__builtin_expect(page != 0, 1)) {
            unk1C = page;
            unk4->PageActivate(name);
        } else {
            unk1C = 0;
        }
    }
    return 0;
}

// symbol: func_00004FCC
s32 Class_0000E6C0_2::ReplacePage(const char *page) {
    Arr_00006CF4 *a = &arr;
    s32 root;

    if (__builtin_expect(a->count != 0, 0)) {
        Str_00000480 *top = arr.data + a->count;
        unk4->PageClose(top[-1].buf);
        func_00006E54(a);
    }

    if (a->count == 0) {
        NcpStrLocal s;
        s.str.Assign(page);
        func_00006DC0(a, s.str);
    } else {
        Str_00000480 *top = arr.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) != 0) {
            NcpStrLocal s;
            s.str.Assign(page);
            func_00006DC0(a, s.str);
        }
    }
    unk4->PageOpen(page, 0, 0);
    root = unk4->PageRoot(page);
    if (__builtin_expect(root != 0, 1)) {
        unk1C = root;
        unk4->PageActivate(page);
    } else {
        Str_00000480 *top = arr.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) == 0) {
            func_00006E54(a);
        }
    }
    return 0;
}

// symbol: func_00005110
void Class_0000E6C0_2::Dump() {
    Arr_00006CF4 *a = &arr;
    Arr_00006CF4::Iter it;

    sce_paf_private_printf("----- dump [%d] -----------------V--\n", a->count);
    it = arr.Begin();
    for (;;) {
        Arr_00006CF4::Iter end = arr.End();
        if (!(it != end)) {
            break;
        }
        sce_paf_private_printf("\t%s\n", it->buf);
        it++;
    }
    sce_paf_private_printf("----- dump ----------------------A--\n");
}

/* two zero words end this object's rodata */
__asm__(".section .rodata\n.space 8\n.previous");

Arr_00006CF4::Arr_00006CF4(const VAlloc &a) : data(NULL), count(0), capacity(0) {
}

// symbol: func_00006D04
void Arr_00006CF4::Reserve(s32 n) {
    if (capacity < n) {
        Grow(n);
    }
}

// symbol: func_00006D38

void Arr_00006CF4::Clear() {
    if (data != NULL) {
        /* the free is written in both arms (the empty case reuses the loaded data pointer) */
        if (count <= 0) {
            sce_paf_private_free2(data);
        } else {
            for (s32 i = 0; i < count; i++) {
                data[i].~Str_00000480();
            }
            sce_paf_private_free2(data);
        }
        data = NULL;
        count = 0;
        capacity = 0;
    }
}

void func_00006DC0(Arr_00006CF4 *a, const VStr &s) {
    Str_00000480 *e;

    if (a->capacity < a->count + 1) {
        func_00006EC8(a, a->capacity + 10);
    }
    e = a->data + a->count;
    if (e != 0) {
        new (e) Str_00000480(s);
    }
    a->count++;
}

void func_00006E54(Arr_00006CF4 *a) {
    s32 n;
    s32 cap;

    a->data[a->count - 1].~Str_00000480();
    n = a->count - 1;
    cap = a->capacity;
    a->count = n;
    if (n < cap - 20) {
        func_00006EC8(a, cap - 10);
    }
}

// symbol: func_00006EC8
void Arr_00006CF4::Grow(s32 n) {
    if (data == 0) {
        data = (Str_00000480 *) sce_paf_private_malloc2(n * sizeof(Str_00000480));
        capacity = n;
        return;
    }
    Str_00000480 *nd = (Str_00000480 *) sce_paf_private_malloc2(n * sizeof(Str_00000480));
    for (s32 i = 0; i < count; i++) {
        Str_00000480 *src = &data[i];
        Str_00000480 *p = &nd[i];
        if (p != 0) {
            new (p) Str_00000480(*src);
        }
    }
    for (s32 i = 0; i < count; i++) {
        data[i].~Str_00000480();
    }
    {
        Str_00000480 *old = data;
        sce_paf_private_free2(old);
    }
    data = nd;
    capacity = n;
}
#endif
