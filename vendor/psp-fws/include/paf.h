/*
 * Source: psp-fws/include/paf.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef PAF_H
#define PAF_H
/* paf (PSP application framework, flash0:/vsh/module/paf.prx) classes used by
   VSH modules. Only the members a module uses are declared; names are from the
   mangled imports, layouts and virtual slots from the 1.00 asm. */

#include "common.h"

#ifdef __cplusplus
#pragma interface
namespace paf { enum PhTextAttrType {}; }
enum ImageMode {};
enum ImageOrder {};
/* a class returned by value (hidden pointer) whose real type is not known yet: non-POD, so
   it is returned in memory; `new (&local) RetByValue(f())` constructs it in place */
struct RetByValue {
    int w;
    RetByValue(const RetByValue &);
};
namespace paf { class PhAppear; }
namespace paf { class EventFunctionEntry; }
inline void *operator new(unsigned int, void *p) { return p; }  /* no throw(): no NULL check */

/* forward declarations (tools/cxx_methods.py) */
namespace paf { class PhEvent; }
namespace paf { class PhTimer; }
class vec4 {
public:
    vec4() {}
    vec4(float x_, float y_, float z_, float w_) : x(x_), y(y_), z(z_), w(w_) {}
    float x, y, z, w;
};
vec4 operator*(vec4 const &, float);
vec4 operator+(vec4 const &, vec4 const &);

/* fields that moved by 4 bytes in 1.50 (View, PhSText) */
#if FW_VERSION >= 150
#define PAF_P4_150 4
#else
#define PAF_P4_150 0
#endif

/* placeholder virtual slot: keeps later virtuals at their vtable offset */
#define PAF_VSLOT(n) virtual void vslot_##n()

namespace paf {

class SurfacePool;
template <class T> class SurfaceRCPtr;

class SurfaceBase {
public:
    virtual ~SurfaceBase();
    s32 refCount;       /* 0x04 */
    s32 PixelsToBytes(int) const;
};

/* colour lookup table surface (layout checked for 1.00 only) */
class SurfaceCLUT : public SurfaceBase {
public:
    SurfaceCLUT(SurfacePool *, ImageMode, int);
    SurfaceCLUT(ImageMode, void *, int);
    virtual ~SurfaceCLUT();
#if FW_VERSION >= 270
    static void *operator new(unsigned int);
    static void *operator new(unsigned int, void *p) { return p; }
#endif
    int Copy(void *);
    u8 unk8[4];
    s32 bitsPerEntry;   /* 0x0C: log2 */
    u8 unk10[0x18 - 0x10];
    s32 count;          /* 0x18 */
    s32 unk1C;
    void *data;         /* 0x20 */
    u8 unk24[4];        /* 0x24: sizeof == 0x28 */
};

/* reference-counted surface (texture image): refCount at +4, virtual dtor */
class Surface : public SurfaceBase {
public:
    Surface(SurfacePool *, int, int, ImageMode, ImageOrder, bool, int);
    Surface(int, int, ImageMode, ImageOrder, bool, int, void *, int);
    virtual ~Surface();

    int Lock(int);
    int Unlock();
    int Copy(int, const void *, ImageOrder, int);
    int Copy(int, const SurfaceRCPtr<Surface> &, int);
    enum PageMode {};
    s32 GetActivePage(paf::Surface::PageMode) const;
    static int GetPageSize(int, int, ImageMode, ImageOrder);
    static void *operator new(unsigned int);
    static void *operator new(unsigned int, void *p) { return p; }
    int AttachCLUT(paf::SurfaceRCPtr<paf::SurfaceCLUT> const&);
    int Lock();
};

/* intrusive smart pointer; the destructor releases inline, the constructor,
   operator=(T *) and AddRef are out-of-line template instances in the module */
template <class T> class SurfaceRCPtr {
public:
    SurfaceRCPtr(T *p = 0);
    SurfaceRCPtr(const SurfaceRCPtr &o);    /* out-of-line instance in the module (osk_plugin 1.00: func_0000547C) */
    ~SurfaceRCPtr() {
        if (ptr != 0 && --ptr->refCount <= 0) {
            delete ptr;
        }
    }
    SurfaceRCPtr &operator=(T *p);
    SurfaceRCPtr &operator=(const SurfaceRCPtr &o) {
        return *this = o.ptr;
    }
    void AddRef();

    T *ptr;
};

class View;
class PhWidget;

class PhEvent {
public:
    PhEvent();
    PhEvent(u32 type, s32 arg);
    PhEvent(u32 type, u32 mod, u32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4);
#ifdef PAF_PHEVENT_OUTLINE_DTOR
    virtual ~PhEvent();
#else
    virtual ~PhEvent() {}
#endif
    u32 type;   /* low 16 bits: event, high 16 bits: modifier */
    u32 unk8;
#ifdef PAF_PHEVENT_ARRAY_PARAMS
    s32 unkC[4];
    void *unk1C;
#else
    s32 unkC;
    s32 unk10;
    s32 unk14;
    s32 unk18;
    s32 unk1C;
#endif
};

class PhHandler {
public:
    int HandlerProc(paf::PhEvent*);
    s32 HandlePointEvent(paf::PhEvent*);
    s32 HandleCommandEvent(paf::PhEvent*);
    s32 PauseTimerAll();
    s32 StartTimerAll();
    int DoCallBack(int, paf::PhEvent*);
    int HandleKeycodeEvent(paf::PhEvent*);
    int HandleSystemEvent(paf::PhEvent*);
    int KillTimerCB(int);
    int IsTimerCB(int);
    int SetCallBack(int, void (*)(paf::PhWidget*, paf::PhEvent*, void*), void*);
    void SetDeleteCB(void (*)(paf::PhWidget*, paf::PhEvent*, void*), void*);
    int HandleFocusOutEvent(paf::PhEvent*);
    int HandleFocusEvent(paf::PhEvent*);
    int HandleAnalogEvent(paf::PhEvent*);
    int HandleStateEvent(paf::PhEvent*);
    int IsCallBack(int);
};

class PhWidget : public PhHandler {
public:
    PhWidget(PhWidget *parent, PhAppear *appear);
    /* +0x00: the virtual IsInherit (1.00; slot 0 of video_plugin's widget vtables). Named apart because
       paf/pafmini define PhWidget::IsInherit, which would make it the key function there */
    virtual int vIsInherit(char const*) const;
    PAF_VSLOT(01);
    virtual ~PhWidget();                                    /* +0x08 D1, +0x0C D0 */
    virtual int vfunc10(paf::PhEvent *);                    /* +0x10 */
    virtual int vfunc14(paf::PhEvent *);                    /* +0x14 */
    PAF_VSLOT(06); PAF_VSLOT(07);
    PAF_VSLOT(08); PAF_VSLOT(09);
    virtual int vfunc28(paf::PhEvent *);                    /* +0x28 */
    virtual int vfunc2C(paf::PhEvent *);                    /* +0x2C */
    virtual int vfunc30(paf::PhEvent *);                    /* +0x30 */
    PAF_VSLOT(0D);
    PAF_VSLOT(0E); PAF_VSLOT(0F); PAF_VSLOT(10); PAF_VSLOT(11); PAF_VSLOT(12); PAF_VSLOT(13);
    virtual int vfunc50(vec4 const &v);                    /* +0x50 (1.00; opening: rotation?) */
#ifdef PAF_INTERNAL
    virtual void vfunc54(float a, bool recurse);           /* +0x54 (1.00; SetMetaAlpha_ontimer) */
#else
    virtual void vfunc54(int a, float f);                   /* +0x54 (1.00; auth: plane, id 0x1000003) */
#endif
    virtual void vfunc58(vec4 const &v);                   /* +0x58 (1.00; impose: position) */
    virtual void vfunc5C();                                 /* +0x5C (UpdateState) */
    PAF_VSLOT(18); PAF_VSLOT(19);
    virtual int vfunc68(int id, bool v);                   /* +0x68 (1.00; SetStyle(int, bool)? osk: text style 0x27) */
    virtual int vfunc6C(int a, int b);                     /* +0x6C (1.00) */
    virtual int vfunc70(int id, float f);                  /* +0x70 (1.00; auth: label style 0x1B) */
    virtual int vfunc74(int id, vec4 const &v);            /* +0x74 (1.00; impose: style 0x17) */
    virtual int SetStyle(int, int, bool);                  /* +0x78 */
    virtual int SetStyle(int id, int style, int value);    /* +0x7C (name guessed) */
    virtual int vfunc80(int id, int style, float value);   /* +0x80 (1.00; common_gui: list style 0x1B) */
    virtual int vfunc84(int id, int type, vec4 const &v); /* +0x84 (1.00; ncp: list column 0x10 position) */
    PAF_VSLOT(22);
    virtual int vfunc8C(int id, int &v);                   /* +0x8C: GetStyle(int, int&) (paf vtable D_0019B058) */
    virtual int vfunc90(int id, float &v);                 /* +0x90: GetStyle(int, float&) (paf vtable D_0019B058) */
    virtual int vfunc94(int id, float &v);                 /* +0x94 (1.00; osk: style 0x12 = text width?) */
    PAF_VSLOT(26); PAF_VSLOT(27); PAF_VSLOT(28); PAF_VSLOT(29);
#if FW_VERSION >= 250
    PAF_VSLOT(29b);
#endif
    virtual int SetTexture(const SurfaceRCPtr<Surface> &tex, int id); /* +0xA8 (1.00), +0xAC (2.50+) */
    PAF_VSLOT(2B);
    virtual int vfuncB0(const void *text, int a);          /* +0xB0 (1.00; auth: label text, a module wide string) */
    virtual int vfuncB4(void *text, int a);                /* +0xB4 (1.00; vshmain: read a label's wide text into a VWStr) */
    virtual int SetFocus(paf::PhEvent *, bool);                          /* +0xB8 (1.00) */
    virtual int ReleaseFocus(bool);
    virtual int SetDispatch();
    virtual int SetAnim(int, float, float, int, vec4 const&);           /* +0xC4 (1.00) */
    s32 IsInherit(char const*) const;
    static s32 WidgetType();
    void SetScale_ontimer(vec4 const&);
    void SetMetaAlpha_ontimer(float, bool);
    /* immediate setters (inline in the original headers): the animated setter, then cancel that
       property's running animation */
    void SetPos(vec4 const &v) {
        SetPos_ontimer(v, 0);
        KillTimerCB(0x1000001);
    }
    void SetColor(vec4 const &v) {
        vfunc50(v);
        KillTimerCB(0x1000002);
    }
    void SetSize(vec4 const &v) {
        vfunc58(v);
        KillTimerCB(0x1000004);
    }
    void SetVisible(int a, float f) {   /* name guessed */
#ifdef PAF_INTERNAL
        vfunc54(f, (bool) a);
#else
        vfunc54(a, f);
#endif
        KillTimerCB(0x1000003);
    }
    void SetScale(vec4 const &v) {
        SetScale_ontimer(v);
        KillTimerCB(0x1000005);
    }
    s32 HandleFocusSwitchEvent(paf::PhEvent*);
    void UpdateCameras();
    void * FindChild(char const*, int);
    void UpdateState();
    int GetChild(int) const;
    void DestroyWidget();
    void LookAt(paf::PhWidget *target, vec4 const &offset, paf::PhWidget *up, vec4 const &upOffset);
    int GetStyle(int, int&);
    int SetStyle(int, int);
    int SetStyle(int, vec4 const&);
    int SetStyle(int, float);
    int SetStyle(int, bool);
    int GetStyle(int, float&);
    void RegistChild(paf::PhWidget*);
    int HandleFocusInEvent(paf::PhEvent*);
    void DrawThis();
    void SetSize_ontimer(vec4 const&);
    int SetStyle(int, int, vec4 const&);
    int GetStyle(int, bool&);
    int GetStyle(int, vec4&);
    int GetStyle(int, int, bool&);
    int GetStyle(int, int, int&);
    int GetStyle(int, int, vec4&);
    void SetPos_ontimer(vec4 const&, paf::PhWidget*);
    void SetRot_ontimer(vec4 const&, paf::PhWidget*, int);
#if FW_VERSION == 100
    vec4 GetRot(paf::PhWidget*, vec4 const&, int);
#endif
    int ReorderChildren(const PhWidget *child, const PhWidget *before, int a);
    vec4 GetPos(paf::PhWidget*, vec4 const&);
    int ShowFade(float, bool, int);
    int SetStyle(int, int, float);
    int GetStyle(int, int, float&);
    int GetTexture(paf::SurfaceRCPtr<paf::Surface>&, int) const;
    void PauseAnim(bool);
    void StartAnim(bool);
    int HideFade(float, bool, int);
    int RemoveChild(int);
#if FW_VERSION == 100
    int RemoveChild(const PhWidget*);
#else
    void RemoveChild(const PhWidget*);
#endif
    int SetTimeout(int, float, void (*)(paf::PhWidget*, paf::PhTimer*, int, void*), void*);
    int SetInterval(int, float, void (*)(paf::PhWidget*, paf::PhTimer*, int, void*), void*);
    union {
        const char *name;       /* 0x04: the widget name (osk key widgets) */
        s32 pageId;             /* or its resource page id (sysconf lists) */
    };
    u8 handlerData[8];
    u32 unk10;                  /* 0x10 */
    u32 flags;                  /* 0x14 */
    u8 unk18[0x1D0 - 0x18];
    PhWidget *unk1D0;           /* 0x1D0 */
    s32 unk1D4;
    s32 unk1D8;
    s32 unk1DC;                 /* 0x1DC */
    u8 unk1E0[0x1E8 - 0x1E0];
    PhAppear *appear;           /* 0x1E8 */
    s32 unk1EC;
    u8 unk1F0[0x1FD - 0x1F0];
    u8 unk1FD;                  /* camera update flags (2.xx) */
    u8 unk1FE;                  /* camera update flags */
    u8 unk1FF;
    s32 unk200;
    s32 unk204;
    u8 unk208[0x320 - 0x208];
    struct { float x, y, z, w; } unk320;
};

class PhScene : public PhWidget {
public:
    PhScene(PhWidget *parent, PhAppear *appear);
    static const char *WidgetType();
    PhWidget *GetCamera(int i) const;
};

class PhPlane : public PhWidget {
public:
    PhPlane(PhWidget *parent, PhAppear *appear);
    static const char *WidgetType();
};

class PhList : public PhWidget {
public:
    virtual void vfuncC8();
    virtual int vfuncCC(int item);
    void Redraw();
    int SetItemNum(int);
    int GetShowState(int);
    int PushBackItem(int);
    int SetShowState(int, int);
};

class PhMenuList : public PhList {
public:
    virtual ~PhMenuList();
    static const char *WidgetType();
#if FW_VERSION != 100
    int SetItemNum(int);
#endif
    int SetSelected(int);
    s32 HandleKeyEvent(paf::PhEvent *);
    void OnMenuEvent(paf::PhEvent *);
    void SetMenuState(s32, u8);
    void UpdateMenuLayout();
    s32 SetMenuStyleFloat(s32, float);
    void SetMenuSize(vec4 const &);
    s32 SetMenuItemStyle(s32, s32, s32);
#if FW_VERSION == 100
    u8 unk330;
    u8 unk331;
    u8 pad332[2];
    float unk334;
    s32 unk338;
    s32 unk33C;
    s32 unk340;
    s32 unk344;
    s32 unk348;
    u8 pad34C[0x6B8 - 0x34C];
    void *unk6B8;
    u8 pad6BC[0x6C8 - 0x6BC];
    bool unk6C8;
    u8 pad6C9[7];
    s32 unk6D0;
    float unk6D4;
    u8 pad6D8[8];
    float unk6E0;
    float unk6E4;
    float unk6E8;
    float unk6EC;
    float unk6F0;
    float unk6F4;
    u8 pad6F8[4];
    PhWidget *unk6FC;
#else
    u8 unk330[0x6D0 - sizeof(PhList)];
    s32 unk6D0;
#endif
};

class PhSText;

class PhSpin : public PhWidget {
public:
    static const char *WidgetType();
    int SetSelected(int);
    int SetMaxSelected(int);
    int SetAnimTime(float);
    int ChangeSelected(int, int);
    s32 HandleKeyEvent(paf::PhEvent *);
    s32 SetSpinFocus(paf::PhEvent *, bool);
    void ReleaseSpinFocus();
    void UpdateSpinState();
    s32 GetSpinStyleInt(s32);
    s32 SetSpinStyleInt(s32, s32);
    s32 GetSpinStyleBool(s32, bool *);
    s32 SetSpinItemStyleBool(s32, s32, bool);
    s32 SetSpinItemStyleInt(s32, s32, s32);
    s32 SetSpinItemStyleFloat(s32, s32, float);
    s32 SetSpinItemStyleVec4(s32, s32, void *);
    s32 SetSpinTexture(s32 *, s32);
    void InitSpin();
};

class PhNumSpin : public PhSpin {
public:
    PhNumSpin(PhWidget *parent, PhAppear *appear);
    static const char *WidgetType();
    int SetDigitMaxTbl(const int *);
    int Create(int a, int b, bool c, int d, PhSText **texts, const int *values);
    u8 unk330[0x344 - sizeof(PhSpin)];
    s32 value;
    u8 unk348[0x710 - 0x348];
};

class PhFontStyle;
class PhSRender;

class PhScroll : public PhWidget {
public:
    static const char *WidgetType();
    void SetShadowRender(PhSRender *);
};

class PhLabelText : public PhWidget {
public:
    PhLabelText(PhWidget *parent, PhAppear *appear);
    void ReleaseSurface();
    void SetPrivateSurfacePool(SurfacePool *);
    float GetTextWidth() const;
    void SetColumnOffset(float);
};

class PhButton : public PhWidget {
public:
    PhButton(PhWidget *parent, PhAppear *appear);
    virtual ~PhButton();
    static const char *WidgetType();
    int IsInherit(const char *) const;
    int HandleKeycodeEvent(PhEvent *);
    s32 HandleFocusSwitchEvent(PhEvent *);
    int HandleFocusOutEvent(PhEvent *);
    int SetFocus(PhEvent *, bool);
};

class PhXmItem : public PhWidget {
public:
    PhXmItem(PhWidget *parent, PhAppear *appear);
    virtual ~PhXmItem();
    s32 unk330;
    s32 unk334;
    s32 unk338;
    s32 unk33C;
    static const char *WidgetType();
    void FocusIn(float, float);
    int BlinkStart(float);
    int BlinkEnd(float);
    int LabelScrollLoop(vec4 const&, float);
    int LabelScrollSet(vec4 const&, float, float);
    int SetTextAlpha(float, float, float);
    void SetLabelAlpha(float, float, float);
    int IconSize(vec4 const&, float, float);
    void PlayerStart(float, float);
    void PlayerEnd(float, float);
    int AnimIconMove(vec4 const&, float, float);
    void PlayerStart(float, float, vec4 const&);
    void AnimIconPlay(float);
    void FocusOut(float, float);
    void SetSubLabel(bool, float, float);
    void CloseOff(float, float);
    void IconMove(vec4 const &, float, float, int);
    void InfoEnter(float, float);
    void InfoExit(float, float);
    int CreateExtendedItemPtr();
};

class PhInfoList : public PhWidget {
public:
    static const char *WidgetType();
    int SetItemNum(int);
};

class PhItemSpin : public PhSpin {
public:
    static const char *WidgetType();
};

class PhSRender;

class PhProgress : public PhWidget {
public:
    static const char *WidgetType();
    void SetShadowRender(PhSRender *);
    int SetValue(float);
    int SetMaxValue(float);
    int ChangeValue(float, float, int);
};

class PhIPAddr : public PhWidget {
public:
    static const char *WidgetType();
    int SetValue(unsigned char *addr);
    int GetValue(unsigned char *addr, int size);
};

class PhCamera : public PhWidget {
public:
    void SetVirtualScreen(float, float, float);
};

class PhXmBar : public PhWidget {
public:
    static const char *WidgetType();
    void SetListNum(int);
    void SetFocusIndex(int, int);
    void Redraw(int, int);
    void DeleteItem(int, int, float);
    void InsertItem(int, int);
    void UpdateItems(int);
    void AnimIconPlay(int, int, float);
    void AnimIconStop(int, int);
    int GetFocusedItemIndex(int);
    void CloseOff(int, int, float, float);
    void CloseUp(int, int, bool, bool, float, float);
    void SelectOut(float);
    void SelectIn(float, float, float);
    void ScrollDown(float, paf::PhEvent *);
    void ScrollLeft(float, paf::PhEvent *);
    void ScrollRight(float, paf::PhEvent *);
    void ScrollUp(float, paf::PhEvent *);
    void SetOtherItemAlpha(float, float, float);
    void SetTopAlpha(float, float, float);
    void SetTopLabelAlpha(float, float, float);
    void SetOtherTopAlpha(float, float, float);
    void HideFade(float, float);
    void SetFade(float, float, float);
    void SetAlpha(float, float, float);
    void ShowFade(float, float);
    void HideLabel(int, float, float);
    void ShowLabel(int, float, float);
    void IconSize(int, int, vec4 const &, float, float);
    void IconMove(vec4 const &, float, float, bool);
    int HandleKeyEvent(paf::PhEvent *);
    s32 SetListItemNum(s32, s32);
    s32 SetBarTexture(s32, u32);
    s32 GetBarTexture(s32, u32);
    s32 ReleaseBarTexture(void *, u32);
    s32 SetBarStyleInt(u32, s32);
    s32 SetBarStyleVec4(u32, vec4 const &);
    s32 SetBarStyleFloat(u32, float);
    s32 SetBarFocus(s32, s32);
    static void OnListCb1(paf::PhWidget *, paf::PhEvent *, paf::PhXmBar *);
    static void OnListCb2(paf::PhWidget *, paf::PhEvent *, paf::PhXmBar *);
    static void OnListCb3(paf::PhWidget *, paf::PhEvent *, paf::PhXmBar *);
    static void OnListCb4(paf::PhWidget *, paf::PhEvent *, paf::PhXmBar *);
    static void OnListCb5(paf::PhWidget *, paf::PhEvent *, paf::PhXmBar *);
    s32 unk330;
    s32 numColumns;
    s32 curList;
    u8 unk33C[0x360 - 0x33C];
    PhXmBar **columns;
};

class PhDispatcher {
public:
    int SetEventIgnore(int, float, bool);
    int EventExec(PhEvent *);
};

class PhText : public PhWidget {
public:
    PhText(PhWidget *parent, PhAppear *appear);
    virtual ~PhText();
#if FW_VERSION == 100
    s32 unk330;
    u8 unk334;
    u8 unk335;
#endif
    static const char *WidgetType();
    void ShowCaret(bool);
    void GetFirstLine() const;
    s32 GetTextLength() const;
    s32 GetLineCount() const;
    s32 GetCurrentPos() const;
    s32 EraseText(int);
    void ReleaseSurface();
    float GetVisibleLines() const;
    float GetLineHeight() const;
    float GetTextWidth() const;
    int EraseText(unsigned int, unsigned int);
    void RemoveAllAttrs();
    int SetFontStyle(const PhFontStyle &);
    void SetSize(const vec4 &);
    s32 AddAttr(paf::PhTextAttrType, unsigned int, unsigned int);
    s32 RemoveAttr(paf::PhTextAttrType, unsigned int, unsigned int);
    void SetFirstLine(float);
    void EnsureVisible();
    s32 SetCurrentPos(unsigned int);
    s32 CharLeft(unsigned int);
    s32 CharRight(unsigned int);
    s32 LineUp(unsigned int);
    s32 LineDown(unsigned int);
    void SetPrivateSurfacePool(paf::SurfacePool *);
    void SetSize(float, float, float);
    void SetVScroll(paf::PhScroll *);
};

class View {
public:
    /* an argument of a page event handler */
    class Argument {
    public:
        operator int() const;
        operator float() const;
        s32 type;                   /* 0: int, 1: float, 2: string */
        union {
            s32 i;
            float f;
        } value;
        u8 str[0x18];               /* the string form (a string object at +8) */
    };
    class InitParam;    /* defined in the module decls */
    static void Load(const InitParam &param, void (*cb)(View *));
    SurfaceRCPtr<Surface> GetTexture(const char *name) const;
    void PageOpen(char const*, int, int);
    void PageClose(char const*);
    void PageActivate(char const*);
    void PageInactivate(char const*);
    void PlaySound(char const*);
    s32 GetModel(char const*) const;
    int GetSound(char const*);
    void * FindWidget(char const*) const;
    void PageActivate(void*);
    void PageClose(void*);
    void PageOpen(void*, int, int);
    int PageRoot(char const*) const;
    static int Find(char const*);
    static void PsjsCompleteSuspend(void*, void*, void*, bool);
    static void PsjsCompleteResume(void*, void*, void*, bool);
    void * GetInterface(int) const;
    void PageCloseAll();
    int GetString(char const*) const;
    int GetWidget(void*) const;
    void PageInactivate(void*);
    void SetEventHandler(paf::EventFunctionEntry const*);
    void SetInterface(int, void*);
    int GetTopPage() const;
    int ForEachPage(bool (*)(paf::View*, void*, void*), void*);
    s32 PageRoot(void*) const;
    void SetDrawPriority(int);
    s32 GetPage(char const*) const;
    Argument GetArg(char const*) const;

    /* layout checked for 1.00-1.52 only */
    u8 unk0[0x10];
    const char *unk10;              /* 0x10 (1.00): the name of the current page/event? (opening: "__main__") */
    u8 unk14[0x38 + PAF_P4_150 - 0x14];
    u8 interfaces[0x50 - 0x38];     /* map<int, void *> (paf.prx func_0000CA4C = operator[] in 1.00) */
    s32 resource;                   /* 0x50 (1.00): PAF_Resource handle */
    u8 unk54[0x90 - 0x54];
    s32 unk90;                      /* 0x90 (1.00; osk_plugin: cleared on setup) */
    s32 unk94;                      /* 0x94 (1.00) */
    s32 sound98;                    /* 0x98 (1.00; osk_plugin: a GetSound() handle) */
    s32 sound9C;                    /* 0x9C (1.00; osk_plugin: a GetSound() handle) */
    u8 unkA0[0xA8 - 0xA0];
    s32 unkA8;                      /* 0xA8 (1.00; game_plugin: cleared on load) */
    u8 unkAC[0xB4 - 0xAC];
    s32 unkB4;                      /* 0xB4 (1.00; game_plugin: cleared on load) */
    s32 unkB8;                      /* 0xB8 (1.00; game_plugin: cleared on load) */
    s32 unkBC;                      /* 0xBC (1.00; game_plugin: cleared on load; vshmain: cleared by a plugin's load callback) */
    u8 unkC0[0xD0 - 0xC0];
    s32 unkD0;                      /* 0xD0 (1.00; sysconf_plugin: cleared on load) */
    u8 unkD4[0x1B4 - 0xD4];
    s32 unk1B4;                     /* 0x1B4 (1.00; vshmain: handed to the main object's texture holder) */
    u8 unk1B8[0x1C8 - 0x1B8];
    void *unk1C8;                   /* 0x1C8 (1.00): the page handle activated on return (update_plugin) */
    s32 drawPriority;               /* 0x1CC (1.00), 0x1D0 (1.50) */
    s32 unk1D0;
    void *unk1D4;                   /* 0x1D4 */
    void (*pageActivated)(View *, void *);  /* 0x1D8 (1.00): called after PageActivate */
    void (*pageClosed)(View *, void *);     /* 0x1DC (1.00): called after PageClose */
    static void Unload(paf::View*, void (*)(char const*));
    static void Unload(char const*, void (*)(char const*));
    void PlayAnimSequence(paf::PhWidget*, char const*);
    void SetVirtualScreenSize(void*, int, int);
    void SetVirtualScreenSize(char const*, int, int);
    int GetBottomPage() const;
};

class SurfacePool {
public:
    SurfacePool(void*, int, char const*);
};

class Module {
public:
    ~Module();
    int SetInterface(int, void*);
    Module(char const*, char const*, int);
    void *GetInterface(int) const;

    void *unk0;   /* 4 bytes: dialogmain 1.00 new Module */
};

class MessageBox {
public:
    struct SpaceInfo {
        u8 unk0[0x10];              /* size not verified (<= 0x10: common_gui 1.00) */
    };
#if FW_VERSION == 100
    void GetSpaceInfo(SpaceInfo *info);
#else
    int GetSpaceInfo(SpaceInfo *info);
#endif
    enum SoundType { };
    enum ButtonType { };
    struct ButtonInfo;
    struct ProgressBarInfo;
    int HideDelete();
    void SetColor(float, float, float, float);
    static void SetMessageBoxSoundHandler(void (*)(SoundType));
    static void SetQueryButtonInfoHandler(bool (*)(ButtonType, ButtonInfo *));
    static void SetQueryProgressBarInfoHandler(void (*)(ProgressBarInfo *));
};

class PhSRender {
public:
    int GetStyle(int, bool&) const;
    int GetStyle(int, int&) const;
    int GetStyle(int, float&) const;
    int GetStyle(int, vec4&) const;
    int SetStyle(int, bool);
    int SetStyle(int, int);
    int SetStyle(int, float);
    int SetStyle(int, vec4 const&);
};

class PhAppear {
public:
#ifdef PAF_INTERNAL
    virtual ~PhAppear();                                    /* +0x00 D1, +0x04 D0 */
    PAF_VSLOT(02); PAF_VSLOT(03); PAF_VSLOT(04); PAF_VSLOT(05);
    PAF_VSLOT(06); PAF_VSLOT(07); PAF_VSLOT(08); PAF_VSLOT(09); PAF_VSLOT(0A);
    virtual int SetStyle(int, bool);                        /* +0x2C */
    virtual int SetStyle(int, int);                         /* +0x30 */
    virtual int SetStyle(int, float);                       /* +0x34 */
    virtual int SetStyle(int, vec4 const &);                /* +0x38 */
    virtual int SetStyle(int, int, bool);                   /* +0x3C */
    virtual int SetStyle(int, int, int);                    /* +0x40 */
    virtual int SetStyle(int, int, float);                  /* +0x44 */
    virtual int SetStyle(int, int, vec4 const &);           /* +0x48 */
    virtual int GetStyle(int, bool &);                      /* +0x4C */
    virtual int GetStyle(int, int &);                       /* +0x50 */
    virtual int GetStyle(int, float &);                     /* +0x54 */
    virtual int GetStyle(int, vec4 &);                      /* +0x58 */
    virtual int GetStyle(int, int, bool &);                 /* +0x5C */
    virtual int GetStyle(int, int, int &);                  /* +0x60 */
    virtual int GetStyle(int, int, float &);                /* +0x64 */
    virtual int GetStyle(int, int, vec4 &);                 /* +0x68 */
    virtual void SetSize(vec4 const &);                     /* +0x6C */
    virtual int SetTexture(SurfaceRCPtr<Surface> const &, int); /* +0x70 */
    virtual int GetTexture(SurfaceRCPtr<Surface> &, int);   /* +0x74 */
    virtual int vfunc78();                                  /* +0x78 */
    virtual int vfunc7C();                                  /* +0x7C */
    PAF_VSLOT(20); PAF_VSLOT(21); PAF_VSLOT(22);
    virtual void Draw();                                    /* +0x8C */
#endif
    static PhSRender *ShadowRender();
    static s32 SetShadowBlendMode(int);
};

class PhSPrim {
public:
    PhSPrim() {}
    PhSPrim(PhSRender &);
    int GetStyle(int, bool&) const;
    int GetStyle(int, float&) const;
    int GetStyle(int, vec4&) const;
    int SetStyle(int, bool);
    int SetStyle(int, float);
    int SetStyle(int, vec4 const&);
    int GetStyle(int, int&) const;
    int SetStyle(int, int);
    int Render(PhWidget const*, vec4 const&);
    int Sprite(PhWidget const*, int, int, vec4 const&);
    void SetupMatrix(PhWidget const*);
};

class PhSText {
public:
    int SetColumnOffset(float);
};

class PhApplication {
public:
    static void StartDispList();
    static void FinishDispList();
    static M2C_UNK *GetRootSurface();
    static void SetRootSurfaceClearPolicy(int);
    static s32 SetInitialShadowBlendMode(int);
};

} // namespace paf

#endif /* __cplusplus */

#endif
