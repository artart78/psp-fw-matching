/*
 * Source: psp-fws/include/vsh_pagemanager.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef VSH_PAGEMANAGER_H
#define VSH_PAGEMANAGER_H
/* vsh PageManager (exported by vshmain), shared by the modules that use it. Not part of vsh.h yet because
   several modules still declare their own PageManager: include this from a module's cxx_prelude. */

#include "vsh.h"

#ifdef PM_DTOR_OUTOFLINE
/* vshmain defines the destructor (the key function); its vtable is data there */
#pragma interface
#endif

#ifdef __cplusplus

/* PageManager's page-name stack (a vector of 12-byte strings). Each module has its own out-of-line copy
   of the destructor; map _ZN11PmPageArrayD1Ev to it with an asm alias while it is still asm. */
/* an entry of PageManager's page stack */
struct PmPage {
    const char *name;
    s32 unk4;
    s32 unk8;
};
class PmPageArray {
public:
    /* (the iterator has a user copy ctor: it lives in memory, as in the original loops) */
    class iterator {
    public:
        iterator() {}
        iterator(PmPage *q) : p(q) {}
        iterator(const iterator &o) : p(o.p) {}
        bool operator!=(const iterator &o) const { return p != o.p; }
        iterator operator++(int) { iterator t = *this; p++; return t; }
        PmPage *operator->() const { return p; }

        PmPage *p;
    };
    iterator begin() { return iterator((PmPage *) items); }
    iterator end() { return iterator((PmPage *) items + count); }

    void *items;
    s32 count;
    s32 capacity;
    ~PmPageArray();
};

/* an object PageManager notifies (real name unknown; sysconf calls its +4 function) */
struct PmListener {
    void (*unk0)(void);
    void (*unk4)(void);
    void *unk8[(0x1C - 0x8) / 4];
    void (*unk1C)(paf::View *view);             /* +0x1C (game_plugin 1.00: on view load) */
    void (*unk20)(paf::View *view);             /* +0x20 (game_plugin 1.00: on view load) */
    void *unk24[(0x58 - 0x24) / 4];
    int (*unk58)(void);                         /* +0x58 (game_plugin 1.00) */
    int (*unk5C)(paf::PhWidget *w);              /* +0x5C (game_plugin 1.00: may the info page open) */
    void *unk60[(0x80 - 0x60) / 4];
    void (*unk80)(int a);                       /* +0x80 (sysconf 1.00: the region changed) */
};

/* PageManager's callback table (real name unknown) */
struct PmCallbacks {
    void (*onReturnTop)(int a);
    void *unk4;
    void (*unk8)(int a);                        /* +0x08 (sysconf 1.00: the region changed) */
    void *unkC[(0x18 - 0xC) / 4];
    void (*unk18)(int a);                       /* +0x18 (sysconf 1.00: before pushing the mode's page) */
};

/* the page stack of the VSH UI. vshmain exports its methods; vshmain 1.00's D_0002B928 is its vtable
   (sysconf 1.00's D_0001EF18 is a derived class's). The 22 slots are checked against both 1.00 vtables. Slots
   9-19 are inline in the original header (each module has its own copy, named func_* here). The destructor is
   inline: it only destroys the page stack. */
class PageManager {
public:
    PageManager(int);
#ifdef PM_DTOR_OUTOFLINE
    virtual ~PageManager();                     /* slots 0, 1 (D1, D0); vshmain emits its own copy */
#else
    virtual ~PageManager() {}                   /* slots 0, 1 (D1, D0) */
#endif
    virtual void Init(paf::View *view);         /* slot 2 */
    virtual void Exit();                        /* slot 3 */
    virtual void Clear();                       /* slot 4 */
    virtual int ReturnTopmenu(int a);           /* slot 5 */
    virtual int Push(const char *page);         /* slot 6 */
    virtual int Pop();                          /* slot 7 */
    virtual int ReplacePage(const char *page) __asm__("vsh_1A62E6EA");  /* slot 8 (vsh_1A62E6EA): close the top page, push and open this one */
    virtual paf::View *GetView();               /* slot 9: view */
    virtual paf::View *GetUnk8();               /* slot 10 */
    virtual s32 GetUnkC();                      /* slot 11 */
    virtual PmListener *GetUnk10();             /* slot 12 */
    virtual PmCallbacks *GetCallbacks();        /* slot 13 */
    virtual s32 GetUnk18();                     /* slot 14 */
    virtual s32 GetUnk1C();                     /* slot 15 */
    virtual void PageOpen(const char *page);    /* slot 16: view->PageOpen(page, 0, 0) */
    virtual void vfunc44();                     /* slot 17 */
    virtual void PageClose(const char *page);   /* slot 18: view->PageClose(page) */
    virtual void PageRoot(const char *page);    /* slot 19: view->PageRoot(page) */
    virtual void Dump() __asm__("vsh_D0A3A365");                        /* slot 20 (vsh_D0A3A365): prints the page stack */
    virtual void vfunc54();                     /* slot 21 (0 in the vtables: pure) */

    paf::View *view;                            /* +0x04 */
    paf::View *unk8;                            /* +0x08 (sysconf: the view sounds are played on) */
    s32 unkC;
    PmListener *unk10;
    PmCallbacks *callbacks;                     /* +0x14 */
    s32 unk18;
    s32 unk1C;                                  /* +0x1C */
    PmPageArray pages;                          /* +0x20 */
    s32 unk2C;
};

#endif /* __cplusplus */

#endif
