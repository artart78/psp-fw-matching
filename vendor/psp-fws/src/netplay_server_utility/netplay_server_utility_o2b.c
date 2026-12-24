/*
 * Source: psp-fws/src/netplay_server_utility/netplay_server_utility_o2b.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -ffunction-sections -fno-merge-constants -fno-thread-jumps */
/* lang: c++ */
#define INCLUDE_ASM_FUNCTION_SECTIONS 1
#include "common.h"
#include "netplay_server_utility_decls.h"

#if FW_VERSION == 100
INCLUDE_RODATA("nonmatchings/netplay_server_utility_o2b", D_000043B8);

s32 func_00002110(void) {
    char nick[128];
    s32 ret;

    D_00003ECC = -1;
    D_00003ED0 = 0;
    D_00004600 = 0;
    D_00003ED4 = 0;
    ret = sceNetInit(0x20000, 0x20, 0x1000, 0x20, 0x1000);
    if (ret < 0) {
        goto fail;
    }
    ret = sceNetAdhocInit();
    if (ret < 0) {
        goto fail;
    }
    ret = sceNetAdhocctlInit(0x2000, 0x30, D_00003CA8);
    if (ret < 0) {
        goto fail;
    }
    func_000022D4();
    ret = sceNetAdhocctlAddHandler(func_000022E8, 0);
    if (ret < 0) {
        goto fail;
    }
    D_00003ECC = ret;
    ret = sceUtilityGetSystemParamString(1, nick, sizeof(nick));
    if (ret < 0) {
        goto fail;
    }
    ret = sceNetAdhocctlConnect(D_00003CB8);
    if (ret < 0) {
        goto fail;
    }
    ret = func_00002370();
    if (ret < 0) {
        goto fail;
    }
    D_00003ED4 = 1;
    ret = sceNetAdhocMatchingInit(0x1000);
    if (ret >= 0) {
        return 0;
    }
    sce_paf_private_printf("sceNetAdhocMatchingInit() failed. ret = 0x%x\n", ret);
fail:
    func_00002248();
    return ret;
}

s32 func_00002248(void) {
    if (D_00003ED4 != 0) {
        sceNetAdhocctlDisconnect();
        func_000023E0();
        D_00003ED4 = 0;
    }
    sceNetAdhocMatchingTerm();
    if (D_00003ECC >= 0) {
        sceNetAdhocctlDelHandler(D_00003ECC);
        D_00003ECC = -1;
    }
    sceNetAdhocctlTerm();
    sceNetAdhocTerm();
    sceNetTerm();
    return 0;
}

void func_000022D4(void) {
    D_00003ED0 = 0;
    D_00004600 = 0;
}

void func_000022E8(s32 arg0, s32 arg1) {
    if (arg0 == 0) {
        D_00004600 = arg1;
        D_00003ED0 |= 1;
    } else if (arg0 == 1) {
        D_00004600 = 0;
        D_00003ED0 |= 2;
    } else if (arg0 == 2) {
        D_00004600 = 0;
        D_00003ED0 |= 4;
    } else if (arg0 == 3) {
        D_00004600 = 0;
        D_00003ED0 |= 8;
    }
}

s32 func_00002370(void) {
    s32 flags;

    for (;;) {
        flags = D_00003ED0;
        if (flags & 2) {
            break;
        }
        if (flags & 1) {
            D_00003ED0 = flags & ~1;
            break;
        }
        sceKernelDelayThread(1000000);
    }
    D_00003ED0 &= ~2;
    return D_00004600;
}

s32 func_000023E0(void) {
    s32 flags;

    for (;;) {
        flags = D_00003ED0;
        if (flags & 4) {
            break;
        }
        if (flags & 1) {
            D_00003ED0 = flags & ~1;
            break;
        }
        sceKernelDelayThread(1000000);
    }
    D_00003ED0 &= ~4;
    return D_00004600;
}

Class_00004490_2::Class_00004490_2(int n)
    : unk4(0), unk8(0), unkC(0), unk10(0), unk14(0), unk18(0), unk1C(0) {
    arr.Reserve(n);
}

void Class_00004490_2::Init(paf::View *view) {
    unk4 = view;
    unk8 = paf::View::Find("system_plugin");
    if (unk8 != 0) {
        unk10 = ((paf::View *) unk8)->GetInterface(1);
    }
    unkC = paf::View::Find("topmenu_plugin");
    if (unkC != 0) {
        unk14 = (NsuHandler *) ((paf::View *) unkC)->GetInterface(1);
    }
    unk1C = 0;
    unk18 = unk4->resource;
    unk1C = 0;
    arr.Clear();
}

void Class_00004490_2::Term() {
    unk4 = 0;
    unk8 = 0;
    unkC = 0;
    unk10 = 0;
    unk14 = 0;
    unk18 = 0;
    unk1C = 0;
}

void Class_00004490_2::CloseAll() {
    unk4->PageCloseAll();
    unk1C = 0;
    arr.Clear();
}

int Class_00004490_2::ReturnTopmenu(int arg) {
    CloseAll();
    unk14->unk0(arg);
    return 0;
}

s32 Class_00004490_2::PushPage(const char *page) {
    Arr_00003514 *a = &arr;
    s32 root;

    if (a->count == 0) {
        NsuStrLocal s;
        s.str.Assign(page);
        a->PushBack(s.str);
    } else {
        Str_000005CC *top = arr.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) != 0) {
            NsuStrLocal s;
            s.str.Assign(page);
            a->PushBack(s.str);
        }
    }
    unk4->PageOpen(page, 0, 0);
    root = unk4->PageRoot(page);
    if (root != 0) {
        unk1C = root;
        unk4->PageActivate(page);
    } else {
        Str_000005CC *top = arr.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) == 0) {
            a->PopBack();
        }
    }
    return 0;
}

s32 Class_00004490_2::PopPage() {
    Arr_00003514 *a = &arr;

    if ((u32) a->count < 2) {
        ReturnTopmenu(2);
    } else {
        Str_000005CC *top = arr.data + a->count;
        const char *name;
        s32 page;

        unk4->PageClose(top[-1].buf);
        a->PopBack();
        Str_000005CC *top2 = arr.data + a->count;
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

s32 Class_00004490_2::ReplacePage(const char *page) {
    Arr_00003514 *a = &arr;
    s32 root;

    if (__builtin_expect(a->count != 0, 0)) {
        Str_000005CC *top = arr.data + a->count;
        unk4->PageClose(top[-1].buf);
        a->PopBack();
    }

    if (a->count == 0) {
        NsuStrLocal s;
        s.str.Assign(page);
        a->PushBack(s.str);
    } else {
        Str_000005CC *top = arr.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) != 0) {
            NsuStrLocal s;
            s.str.Assign(page);
            a->PushBack(s.str);
        }
    }
    unk4->PageOpen(page, 0, 0);
    root = unk4->PageRoot(page);
    if (__builtin_expect(root != 0, 1)) {
        unk1C = root;
        unk4->PageActivate(page);
    } else {
        Str_000005CC *top = arr.data + a->count;
        if (sce_paf_private_strcmp(top[-1].buf, page) == 0) {
            a->PopBack();
        }
    }
    return 0;
}

void Class_00004490_2::Dump() {
    Arr_00003514 *a = &arr;
    Arr_00003514::Iter it;

    sce_paf_private_printf("----- dump [%d] -----------------V--\n", a->count);
    it = arr.Begin();
    for (;;) {
        Arr_00003514::Iter end = arr.End();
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

Arr_00003514::Arr_00003514(const VAlloc &a) : data(NULL), count(0), capacity(0) {
}

// symbol: func_00003524

void Arr_00003514::Reserve(int n) {
    if (capacity < n) {
        Grow(n);
    }
}

// symbol: func_00003558
void Arr_00003514::Clear() {
    if (data != NULL) {
        /* the free is written in both arms (the empty case reuses the loaded data pointer) */
        if (count <= 0) {
            sce_paf_private_free2(data);
        } else {
            for (s32 i = 0; i < count; i++) {
                data[i].~VArrElem();
            }
            sce_paf_private_free2(data);
        }
        data = NULL;
        count = 0;
        capacity = 0;
    }
}

// symbol: func_000035E0
void Arr_00003514::PushBack(const VArrElem &e) {
    if (capacity < count + 1) {
        Grow(capacity + 10);
    }
    /* a standard (throw()) placement new: NULL-checked; paf.h's operator new isn't */
    if (__builtin_expect(&data[count] != NULL, 1)) {
        new (&data[count]) VArrElem(e);
    }
    count++;
}

// symbol: func_00003674
void Arr_00003514::PopBack() {
    data[count - 1].~VArrElem();
    count--;
    if (count < capacity - 20) {
        Grow(capacity - 10);
    }
}


/* Class_00004490's vtable is data (INCLUDE_RODATA D_000043B8, first in this unit's .rodata) */
#endif
