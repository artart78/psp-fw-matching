/*
 * Source: psp-fws/src/usbstor/usbstor.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags[152]: -O2 -frename-registers */
/* cflags[150]: -O2 -frename-registers */
/* cflags[100,102,103]: -O2 -frename-registers */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "usbstor_decls.h"
#include "usbstor_hand.h"

#if FW_VERSION == 100
#define ST ((UsbStorCtx *)&D_000029F0)

s32 func_00000000(s32 arg0, s32 arg1, u16 *req)
{
    u16 code;
    s32 i;

    if (arg1 < 0)
        return 0x8024310B;
    code = *req;
    if (code == 0xFF21) {
        ST->flags |= 2;
        for (i = 0; i < ST->numHandlers; i++) {
            if (ST->handlers[i]->cb != NULL)
                ST->handlers[i]->cb(4, ST->unk8);
        }
        sceUsbbdReqCancelAll(&D_00002BCC[0]);
        sceUsbbdReqCancelAll(&D_00002BCC[0xC]);
        sceUsbbdClearFIFO(&D_00002BCC[0]);
        sceUsbbdClearFIFO(&D_00002BCC[0xC]);
        sceKernelSetEventFlag(ST->evf, 8);
        return 0;
    } else if (code == 0xFEA1) {
        *ST->unk70 = (u8)ST->maxLun;
        sceKernelDcacheWritebackRange(ST->req0.data, 0x40);
        sceUsbbdReqSend(&ST->req0);
        return 0;
    }
    return 0x8024310B;
}
#else
INCLUDE_ASM("nonmatchings/usbstor", func_00000000);
#endif

#if FW_VERSION < 201
void func_00000134(s32 speed)
{
    s32 i;

    if (speed == 2) {
        ((UsbstorCtx *)&D_000029F0)->maxPacket = 0x200;
        ((UsbstorCtx *)&D_000029F0)->cbarg = speed;
    } else {
        ((UsbstorCtx *)&D_000029F0)->maxPacket = 0x40;
        ((UsbstorCtx *)&D_000029F0)->cbarg = 1;
    }
    for (i = 0; i < ((UsbstorCtx *)&D_000029F0)->nluns; i++) {
        UsbstorLun *l = ((UsbstorCtx *)&D_000029F0)->luns[i];
        if (l->cb != NULL)
            l->cb(1, ((UsbstorCtx *)&D_000029F0)->cbarg);
    }
    ((UsbstorCtx *)&D_000029F0)->flags |= 1;
    sceKernelSetEventFlag(((UsbstorCtx *)&D_000029F0)->evf, 1);
}
#else
INCLUDE_ASM("nonmatchings/usbstor", func_00000134);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/usbstor", D_000024A4);

INCLUDE_RODATA("nonmatchings/usbstor", D_000024A8);

INCLUDE_RODATA("nonmatchings/usbstor", D_000024C8);

INCLUDE_RODATA("nonmatchings/usbstor", D_000024E0);

INCLUDE_RODATA("nonmatchings/usbstor", D_000024F8);

INCLUDE_RODATA("nonmatchings/usbstor", D_0000250C);

INCLUDE_RODATA("nonmatchings/usbstor", D_00002520);

INCLUDE_RODATA("nonmatchings/usbstor", D_00002538);

INCLUDE_RODATA("nonmatchings/usbstor", D_0000254C);

INCLUDE_RODATA("nonmatchings/usbstor", D_0000256C);

INCLUDE_RODATA("nonmatchings/usbstor", D_00002578);

INCLUDE_RODATA("nonmatchings/usbstor", D_00002580);

INCLUDE_RODATA("nonmatchings/usbstor", D_00002594);

INCLUDE_RODATA("nonmatchings/usbstor", D_0000259C);

INCLUDE_RODATA("nonmatchings/usbstor", D_000025B0);

INCLUDE_RODATA("nonmatchings/usbstor", D_000025E8);

INCLUDE_RODATA("nonmatchings/usbstor", D_000025F0);

INCLUDE_RODATA("nonmatchings/usbstor", D_000025F4);

INCLUDE_RODATA("nonmatchings/usbstor", D_000025FC);

INCLUDE_RODATA("nonmatchings/usbstor", D_0000262C);

INCLUDE_RODATA("nonmatchings/usbstor", D_00002634);

INCLUDE_RODATA("nonmatchings/usbstor", D_0000263C);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/usbstor", D_00002560);

INCLUDE_RODATA("nonmatchings/usbstor", D_00002574);

INCLUDE_RODATA("nonmatchings/usbstor", D_0000258C);

INCLUDE_RODATA("nonmatchings/usbstor", D_00002598);

INCLUDE_RODATA("nonmatchings/usbstor", D_000025C8);
#endif

#if FW_VERSION == 100
s32 sceUsbstorSendData(void *buf, u32 size, u32 timeout)
{
    UsbStorReq *req = &((UsbStorCtx *)&D_000029F0)->sendReq;
    UsbStorCtx *ctx = (UsbStorCtx *)&D_000029F0;
    u8 *cbw = (u8 *)ctx->cbw;
    u32 xferred = ctx->unk68;
    u32 dataLen = *(u32 *)(cbw + 8);
    u32 remain = dataLen - xferred;
    u32 sent = 0;

    if (buf == NULL)
        return 0x80243103;
    ctx->unk64 = 2;
    ctx->unk68 = xferred + size;
    if ((s8)cbw[0xC] >= 0)
        return 0x80243107;
    if (xferred >= dataLen || size == 0)
        return 0;
    if (remain < size)
        size = remain;
    if ((size & (*(u32 *)((u8 *)ctx + 0x54) - 1)) == 0 && req->size == 0) {
        req->size = size;
        req->data = buf;
        sent = func_00001758(timeout);
    } else {
        req->data = D_00002A64;
        while (size != 0) {
            u32 avail = 0x200 - (u32)req->size;
            u32 chunk = (avail < size) ? avail : size;
            memcpy((u8 *)req->data + (u32)req->size, buf, chunk);
            size -= chunk;
            sent += chunk;
            req->size += chunk;
            buf = (u8 *)buf + chunk;
            if ((u32)req->size < 0x200)
                break;
            {
                s32 ret = func_00001758(timeout);
                if (ret < 0)
                    return ret;
            }
        }
    }
    return sent;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/usbstor", sceUsbstorSendData);
#endif

#if FW_VERSION == 100
s32 sceUsbstorRecvData(void *buf, u32 size, u32 timeout)
{
    UsbStorReq *req = &((UsbStorCtx *)&D_000029F0)->recvReq;
    UsbStorCtx *ctx = (UsbStorCtx *)&D_000029F0;
    u8 *cbw = (u8 *)ctx->cbw;
    u32 xferred = ctx->unk68;
    u32 dataLen = *(u32 *)(cbw + 8);
    u32 remain = dataLen - xferred;

    if (buf == NULL)
        return 0x80243103;
    ctx->unk64 = 1;
    ctx->unk68 = xferred + size;
    if ((s8)cbw[0xC] < 0)
        return 0x80243107;
    if (xferred >= dataLen || size == 0)
        return 0;
    req->size = (remain < size) ? remain : size;
    req->data = buf;
    return func_00001908(timeout);
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/usbstor", sceUsbstorRecvData);
#endif

#if FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/usbstor", D_00002650);

INCLUDE_RODATA("nonmatchings/usbstor", D_00002664);

INCLUDE_RODATA("nonmatchings/usbstor", D_0000267C);

INCLUDE_RODATA("nonmatchings/usbstor", D_00002688);

INCLUDE_RODATA("nonmatchings/usbstor", D_000026B8);
#endif

INCLUDE_RODATA("nonmatchings/usbstor", D_000026E8);

#if FW_VERSION == 100
extern char D_000024C4[];
extern char D_000024E0[];
extern char D_00002510[];

s32 sceUsbstor_internal_489E6BF1(UsbStorHandler *handler) {
    s32 i;
    s32 pos;

    if (ST->errFlags & 0x1000) {
        return 0x80243106;
    }
    if (handler == NULL) {
        return 0x80243103;
    }
    if (handler->fn4 == NULL || handler->cb == NULL || handler->start == NULL || handler->stop == NULL) {
        Kprintf("%serror - invalid handler\n", &D_00002724);
        return 0x80243103;
    }
    if (handler->lun >= 8 && handler->lun != 0xFF) {
        Kprintf(D_000024C4, &D_00002724, handler->lun);
        return 0x80243103;
    }
    if (ST->numHandlers >= 8) {
        Kprintf(D_00002510, &D_00002724);
        return 0x80243104;
    }
    for (i = 0; i < ST->numHandlers; i++) {
        if (ST->handlers[i] == handler) {
            Kprintf(D_000024E0, &D_00002724, handler);
            return 0x80243102;
        }
    }
    if (handler->prio != 0) {
        for (i = 0; i < ST->numHandlers; i++) {
            if (handler->prio < ST->handlers[i]->prio || ST->handlers[i]->prio == 0) {
                s32 j;
                for (j = ST->numHandlers; j > i; j--) {
                    ST->handlers[j] = ST->handlers[j - 1];
                }
                break;
            }
        }
        pos = i;
    } else {
        pos = ST->numHandlers;
    }
    ST->handlers[pos] = handler;
    ST->numHandlers++;
    if (handler->lun != 0xFF) {
        u32 m = ST->maxLun;
        if (m < handler->lun) {
            m = handler->lun;
        }
        ST->maxLun = m;
    }
    return 0;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/usbstor", sceUsbstor_internal_489E6BF1);
#else
INCLUDE_ASM("nonmatchings/usbstor", sceUsbstorSendData);
#endif

INCLUDE_RODATA("nonmatchings/usbstor", D_00002724);

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstor", sceUsbstorRecvData);

INCLUDE_ASM("nonmatchings/usbstor", sceUsbstor_internal_489E6BF1);
#else
INCLUDE_RODATA("nonmatchings/usbstor", D_000024C4);

INCLUDE_RODATA("nonmatchings/usbstor", D_000024E0);

INCLUDE_RODATA("nonmatchings/usbstor", D_00002510);
#endif

#if FW_VERSION == 100
s32 sceUsbstor_internal_2CAFEFF1(UsbStorHandler *handler) {
    u32 maxLun = 0;
    s32 i;

    if (ST->errFlags & 0x1000) {
        return 0x80243106;
    }
    if (handler == NULL) {
        return 0x80243103;
    }
    if (ST->numHandlers == 0) {
        return 0x80243103;
    }
    for (i = 0; i < ST->numHandlers; i++) {
        if (ST->handlers[i] == handler) {
            s32 j;
            for (j = i; j < ST->numHandlers - 1; j++) {
                ST->handlers[j] = ST->handlers[j + 1];
                if (ST->handlers[j]->lun != 0xFF) {
                    u8 m = maxLun;
                    if (m < ST->handlers[j]->lun) {
                        m = ST->handlers[j]->lun;
                    }
                    maxLun = m;
                }
            }
            ST->maxLun = maxLun;
            ST->numHandlers--;
            return 0;
        }
        if (ST->handlers[i]->lun != 0xFF) {
            u8 m = maxLun;
            if (m < ST->handlers[i]->lun) {
                m = ST->handlers[i]->lun;
            }
            maxLun = m;
        }
    }
    Kprintf("%serror - cannot find handler 0x%p\n", &D_00002724, handler);
    return 0x80243105;
}
#else
INCLUDE_ASM("nonmatchings/usbstor", sceUsbstor_internal_2CAFEFF1);
#endif

#if FW_VERSION < 152
s32 sceUsbstorGetString(s32 id, u8 *buf, u32 size)
{
    u32 off;
    u32 len;
    s32 ascii;
    u8 *src;
    u32 i;

    if (buf == NULL)
        return 0x80243103;
    switch ((u32)id) {
    case 0:
        off = 4;
        len = 8;
        ascii = 1;
        break;
    case 1:
        off = 0xC;
        len = 0x10;
        ascii = 1;
        break;
    case 2:
        off = 0x1C;
        len = 4;
        ascii = 1;
        break;
    case 3:
        off = 0x20;
        len = 0x80;
        ascii = 0;
        break;
    default:
        return 0x80243103;
    }
    if (len < size)
        size = len;
    src = D_00002A70 + off;
    if (ascii == 1) {
        for (i = 0; i < size; i++) {
            if (*src < 0x20 || *src >= 0x7F)
                buf[i] = ' ';
            else
                buf[i] = *src;
            src++;
        }
    } else {
        memcpy(buf, src, size);
    }
    return size;
}
#else
INCLUDE_ASM("nonmatchings/usbstor", sceUsbstorGetString);
#endif

#if FW_VERSION < 282
s32 sceUsbstorGetStatus(void)
{
    s32 ret = 0;
    s32 i;
    u32 oldK1 = shiftK1();
    UsbstorCtx *c = (UsbstorCtx *)&D_000029F0;
    for (i = 0; i < c->nluns; i++) {
        u8 s = c->luns[i]->status;
        if (s != 0)
            ret |= s;
    }
    setK1(oldK1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/usbstor", sceUsbstorGetStatus);
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/usbstor", func_000008FC);

INCLUDE_ASM("nonmatchings/usbstor", func_00000950);

INCLUDE_ASM("nonmatchings/usbstor", func_00000FEC);

INCLUDE_ASM("nonmatchings/usbstor", func_000010CC);
#endif

#if FW_VERSION == 152
INCLUDE_ASM("nonmatchings/usbstor", func_000008BC);

INCLUDE_ASM("nonmatchings/usbstor", func_00000EB8);
#endif

#if FW_VERSION == 100
s32 func_00000EDC(s32 lun, u8 *cdb);
s32 sceUsbstorSendData(void *buf, u32 size, u32 timeout);
s32 sceUsbstorRecvData(void *buf, u32 size, u32 timeout);
s32 sceUsbbdStall(void *ep);

s32 func_000008E4(void) {
    u32 dlen;
    u32 lun;
    s32 ret = -1;
    s32 i;

    if (ST->req4.recvsize != 0x1F || *(u32 *)&ST->cbw->data[0] != 0x43425355) {
        Kprintf("%serror - receive invalid CBW\n", (char *)&D_00002724);
        ST->errFlags |= 0xC;
        sceUsbbdStall(&D_00002BCC[0]);
        sceUsbbdStall(&D_00002BCC[0xC]);
        return 0x80243101;
    }

    ST->sendReq.size = 0;
    ST->unk68 = 0;
    ST->pad6C = 0;
    ST->unk64 = ((s8)ST->cbw->data[0xC] < 0) ? 2 : 1;
    {
        u8 b = ST->cbw->data[0xD];
        dlen = *(u32 *)&ST->cbw->data[8];
        lun = (b != 0) ? b : (ST->cbw->data[0x10] >> 5);
    }
    if (lun >= 8) {
        lun = 7;
    } else {
        if (ST->cbw->data[0xF] == 3) {
            s32 idx = ST->unk30[lun];
            if (idx >= 0 && ST->handlers[idx]->pad1 != 0 && ST->handlers[idx]->fn4 != NULL) {
                UsbStorSense dummy;
                ret = ((s32 (*)(s32, u8 *, UsbStorSense *))ST->handlers[idx]->fn4)(lun, &ST->cbw->data[0xF], &dummy);
            } else {
                ret = -3;
                for (i = 0; i < ST->numHandlers; i++) {
                    if (ST->handlers[i]->lun == 0xFF || ST->handlers[i]->lun == lun) {
                        ret = func_00000EDC(lun, &ST->cbw->data[0xF]);
                        break;
                    }
                }
            }
        } else {
            __builtin_memset(&ST->sense[lun], 0, 8);
            ret = -3;
            for (i = 0; i < ST->numHandlers; i++) {
                UsbStorHandler *h = ST->handlers[i];
                if (h->fn4 != NULL && (h->lun == 0xFF || h->lun == lun)) {
                    ret = ((s32 (*)(s32, u8 *, UsbStorSense *))h->fn4)(lun, &ST->cbw->data[0xF], &ST->sense[lun]);
                    if (ret != -3) {
                        ST->unk30[lun] = i;
                        break;
                    }
                }
            }
        }
    }

    if (ret == -3) {
        {
            UsbStorSense *s = &ST->sense[lun];
            s->key = 5;
            s->asc = 0x20;
            s->ascq = 0;
        }
        ret = -1;
        ST->unk30[lun] = -1;
    }

    if ((ST->flags & 5) != 1 || (ST->errFlags & 2) != 0) {
        goto abort_err;
    }
    {
        if (dlen == 0) {
            if (ST->unk68 != 0) {
                ret = -2;
            }
        } else if ((s32)(ST->cbw->data[0xC] & 0x80) > 0) {
            if (ST->unk64 == 1) {
                ret = -2;
            } else if (dlen < ST->unk68) {
                ret = -2;
            } else if ((ST->errFlags & 1) != 0) {
                ret = -2;
            } else if (dlen != ST->unk68) {
                if (ST->unk68 < dlen) {
                    u32 rem = dlen - ST->unk68;
                    ST->pad6C = rem;
                    while (rem != 0) {
                        u32 chunk = (rem > 0x200) ? 0x200 : rem;
                        if (sceUsbstorSendData(ST->unk78, chunk, 1000000) < 0) {
                            ret = -2;
                            break;
                        }
                        rem -= chunk;
                    }
                }
            }
            if ((u32)ST->sendReq.size > 0 && ret != -2) {
                if (func_00001758(1000000) < 0) {
                    ret = -2;
                }
            }
        } else {
            if (ST->unk64 == 2) {
                ST->errFlags |= 8;
                ret = -2;
            } else if ((ST->errFlags & 1) != 0) {
                ST->errFlags |= 8;
            } else if (dlen != ST->unk68) {
                if (ST->unk68 < dlen) {
                    u32 rem = dlen - ST->unk68;
                    ST->pad6C = rem;
                    while (rem != 0) {
                        u32 chunk = (rem > 0x200) ? 0x200 : rem;
                        if (sceUsbstorRecvData(ST->unk7C, chunk, 1000000) < 0) {
                            ST->errFlags |= 8;
                            break;
                        }
                        rem -= chunk;
                    }
                } else if (dlen < ST->unk68) {
                    ret = -2;
                }
            }
        }
    }

    if ((ST->flags & 5) != 1 || (ST->errFlags & 2) != 0) {
        goto abort_err;
    }

    if ((ST->errFlags & 1) != 0) {
        UsbStorCtx *st = ST;
        UsbStorSense *base = st->sense;
        UsbStorSense *s = &base[lun];
        s->key = 2;
        s->asc = 0x54;
        s->ascq = 0;
        st->unk30[lun] = -1;
        st->errFlags &= ~1;
    }

    *(u32 *)&ST->csw->data[0] = 0x53425355;
    *(u32 *)&ST->csw->data[4] = *(u32 *)&ST->cbw->data[4];
    *(u32 *)&ST->csw->data[8] = ST->pad6C;
    switch (ret) {
    case 0:
        ST->csw->data[0xC] = 0;
        break;
    case -1:
        ST->csw->data[0xC] = 1;
        break;
    case -2:
    default:
        ST->csw->data[0xC] = 2;
        ST->errFlags |= 4;
        break;
    }

    if ((ST->errFlags & 4) != 0) {
        sceUsbbdStall(&D_00002BCC[0]);
    }
    if ((ST->errFlags & 8) != 0) {
        sceUsbbdStall(&D_00002BD8[0]);
    }
    return 0;
abort_err:
    {
        UsbStorSense *s = &ST->sense[lun];
        s->key = 2;
        s->asc = 0x54;
        s->ascq = 0;
    }
    ST->unk30[lun] = -1;
    ST->errFlags &= ~2;
    return 0x80243109;
}
#elif FW_VERSION < 152
INCLUDE_ASM("nonmatchings/usbstor", func_000008E4);
#endif

#if FW_VERSION == 100
s32 func_00000EDC(s32 lun, u8 *cdb) {
    u8 buf[0x12];
    u8 cdbLen = cdb[4];
    u32 allocLen;
    s32 ret;

    __builtin_memset(buf, 0, sizeof(buf));
    if (ST->sense[lun].valid != 0) {
        buf[0] = 0x71;
    } else {
        buf[0] = 0x70;
    }
    buf[7] = 0xA;
    buf[2] = ST->sense[lun].key;
    buf[0xC] = ST->sense[lun].asc;
    buf[0xD] = ST->sense[lun].ascq;
    __builtin_memcpy(&buf[0xF], ST->sense[lun].info, 3);
    if (cdbLen < 0x12) {
        allocLen = cdbLen;
    } else {
        allocLen = 0x12;
    }
    ret = sceUsbstorSendData(buf, allocLen, 1000000);
    if (ret < 0) {
        return -1;
    }
    __builtin_memset(D_00002B44[lun], 0, 8);
    return 0;
}
#elif FW_VERSION < 152
INCLUDE_ASM("nonmatchings/usbstor", func_00000EDC);
#endif

#if FW_VERSION == 100
typedef struct {
    u8 pad0[0x10];
    void *hiDev;        /* 0x10 */
    void *hiConf;       /* 0x14 */
    void *fsDev;        /* 0x18 */
    void *fsConf;       /* 0x1C */
} UsbStorDriverDesc;

struct UsbDescSet;
extern u8 D_00002978[];
void *func_00001E5C(s32 speed, u8 *devDesc, struct UsbDescSet *set, u8 *buf);
s32 func_00001BD8(void);
void func_00001BEC(UsbStorReq *req);
void func_00001C50(UsbStorReq *req);
void func_00001CB4(UsbStorReq *req);
void func_00001D18(UsbStorReq *req);
SceUID sceKernelCreateFpl(const char *, s32, u32, u32, s32, void *);
s32 sceKernelTryAllocateFpl(SceUID, void **);
s32 sceKernelDeleteFpl(SceUID);
SceUID sceKernelCreateEventFlag(const char *, u32, u32, void *);
s32 sceKernelDeleteEventFlag(SceUID);
SceUID sceKernelCreateThread(const char *, void *, s32, s32, u32, void *);
s32 sceKernelStartThread(SceUID, s32, void *);
s32 sceKernelDeleteThread(SceUID);
s32 sceIdStorageIsFormatted(void);
s32 sceIdStorageLookup(u16, u32, void *, u32);

static inline void usbstor_init_req(UsbStorReq *req, void *ep, void *data, s32 size, s32 unkC, void *func)
{
    req->ep = ep;
    req->data = data;
    req->size = size;
    req->unkC = unkC;
    req->func = func;
    req->arg = NULL;
    req->link = NULL;
    req->recvsize = 0;
    req->retcode = 0;
}

s32 func_00000FE0(void)
{
    void *buf;
    u8 *p;
    s32 i;
    s32 j;

    ST->unk8 = 1;
    for (i = 0; i < 8; i++) {
        ST->unk30[i] = -1;
    }
    ST->fpl = sceKernelCreateFpl("SceUsbstor", 1, 0, 0x910, 1, NULL);
    if (ST->fpl < 0) {
        Kprintf("%serror - cannot create fpl\n", &D_00002724);
        return 0x8024310A;
    }
    if (sceKernelTryAllocateFpl(ST->fpl, &buf) < 0) {
        Kprintf("%serror - cannot allocate memory\n", &D_00002724);
        return 0x8024310A;
    }
    ((UsbStorDriverDesc *)&D_000029A8)->hiDev = buf;
    ((UsbStorDriverDesc *)&D_000029A8)->hiConf = (u8 *)buf + 0x14;
    buf = (u8 *)buf + 0x24;
    buf = func_00001E5C(2, ((UsbStorDriverDesc *)&D_000029A8)->hiDev, ((UsbStorDriverDesc *)&D_000029A8)->hiConf, buf);
    ((UsbStorDriverDesc *)&D_000029A8)->fsDev = buf;
    ((UsbStorDriverDesc *)&D_000029A8)->fsConf = (u8 *)buf + 0x14;
    buf = (u8 *)buf + 0x24;
    buf = func_00001E5C(1, ((UsbStorDriverDesc *)&D_000029A8)->fsDev, ((UsbStorDriverDesc *)&D_000029A8)->fsConf, buf);

    p = (u8 *)((((u32)buf - 1) | 0x3F) + 1);
    ST->cbw = (UsbStorCbw *)p;
    ST->csw = (UsbStorCsw *)(p + 0x40);
    ST->unk70 = p + 0x80;
    ST->unk74 = p + 0xC0;
    ST->unk78 = p + 0x2C0;
    ST->unk7C = p + 0x4C0;
    buf = p + 0x6C0;
    memset(ST->unk78, 0, 0x200);
    ST->unk80 = buf;
    buf = (u8 *)buf + 0xC0;
    memset(ST->unk80, 0, 0xC0);

    ST->evf = sceKernelCreateEventFlag("SceUsbstor", 0x201, 0, NULL);
    if (ST->evf < 0) {
        Kprintf("%serror - cannot create event flag\n", &D_00002724);
        goto err_fpl;
    }
    ST->thid = sceKernelCreateThread("SceUsbstor", func_00001BD8, 0x28, 0x1000, 0x200001, NULL);
    if (ST->thid < 0) {
        Kprintf("%serror - cannot create thread\n", &D_00002724);
        goto err_evf;
    }

    usbstor_init_req(&ST->req0, &D_00002978[0], ST->unk70, 1, 1, func_00001A40);
    usbstor_init_req(&ST->sendReq, &D_00002978[0xC], ST->unk74, 0, 0, func_00001D18);
    usbstor_init_req(&ST->recvReq, &D_00002978[0x18], NULL, 0, 0, func_00001CB4);
    usbstor_init_req(&ST->req3, &D_00002978[0xC], ST->csw, 0xD, 0, func_00001C50);
    usbstor_init_req(&ST->req4, &D_00002978[0x18], ST->cbw, 0x1F, 0, func_00001BEC);

    if (sceIdStorageIsFormatted()) {
        if (sceIdStorageLookup(0x43, 0, ST->unk80, 0xC0) == 0) {
            u8 *id = ST->unk80;
            if (id[0] != 'U' || id[1] != 's' || id[2] != 't' || id[3] != 'r') {
                Kprintf("%snot found string data in ID storage\n", &D_00002724);
            }
        } else {
            Kprintf("%scannot lookup ID storage data\n", &D_00002724);
        }
    } else {
        Kprintf("%sID Storage is not formatted\n", &D_00002724);
    }

    for (i = 0; i < ST->numHandlers; i++) {
        if (ST->handlers[i]->start != NULL) {
            ST->handlers[i]->unk2 = 0;
            if (ST->handlers[i]->start() < 0) {
                Kprintf("%serror - cannot start handler#%d\n", &D_00002724, i + 1);
                for (j = 0; j < i - 1; j++) {
                    if (ST->handlers[j]->stop != NULL) {
                        ST->handlers[i]->stop();
                    }
                }
                goto err_thid;
            }
        }
    }

    if (sceKernelStartThread(ST->thid, 0, NULL) < 0) {
        Kprintf("%serror - cannot start thread\n", &D_00002724);
        goto err_thid;
    }
    ST->errFlags |= 0x1000;
    return 0;

err_thid:
    sceKernelDeleteThread(ST->thid);
err_evf:
    sceKernelDeleteEventFlag(ST->evf);
err_fpl:
    sceKernelDeleteFpl(ST->fpl);
    Kprintf("%serror - cannot start USB Mass Storage Driver\n", &D_00002724);
    return 0x80243101;
}
#elif FW_VERSION < 201
INCLUDE_ASM("nonmatchings/usbstor", func_00000FE0);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usbstor", func_00000904);

INCLUDE_ASM("nonmatchings/usbstor", func_00000958);

INCLUDE_ASM("nonmatchings/usbstor", func_00001004);

INCLUDE_ASM("nonmatchings/usbstor", func_000010E4);
#endif

#if FW_VERSION != 100
INCLUDE_RODATA("nonmatchings/usbstor", D_00002868);

INCLUDE_RODATA("nonmatchings/usbstor", D_00002890);

INCLUDE_RODATA("nonmatchings/usbstor", D_000028B0);

INCLUDE_RODATA("nonmatchings/usbstor", D_000028E0);

#if FW_VERSION == 271
INCLUDE_RODATA("nonmatchings/usbstor", D_000027E4_v271);
#endif

#if FW_VERSION < 201 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/usbstor", D_00002904);
#endif

INCLUDE_RODATA("nonmatchings/usbstor", D_00002928);

INCLUDE_RODATA("nonmatchings/usbstor", D_00002948);

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_RODATA("nonmatchings/usbstor", D_000027E4);
#endif

#if FW_VERSION < 103 || FW_VERSION >= 282
INCLUDE_RODATA("nonmatchings/usbstor", D_0000296C);
#endif

INCLUDE_RODATA("nonmatchings/usbstor", D_00002990);
#endif

#if FW_VERSION == 100
#define g_usbStor (*(UsbStorCtx *)&D_000029F0)

s32 func_00001614(void) {
    s32 i;

    if (g_usbStor.flags & 1) {
        Kprintf("%serror - device is now running\n", &D_00002724);
        return 0x80243106;
    }
    sceKernelSetEventFlag(g_usbStor.evf, 0x1000);
    if (sceKernelWaitEventFlag(g_usbStor.evf, 0x2000, 0x20, NULL, NULL) < 0) {
        Kprintf("%serror - failed to wait terminate event\n", &D_00002724);
    }
    for (i = g_usbStor.numHandlers - 1; i >= 0; i--) {
        if (g_usbStor.handlers[i]->stop != NULL) {
            if (g_usbStor.handlers[i]->stop() < 0) {
                Kprintf("%serror - cannot stop handler#%d\n", &D_00002724, i + 1);
            }
        }
    }
    if (sceKernelTerminateDeleteThread(g_usbStor.thid) < 0) {
        Kprintf("%serror - cannot terminate thread\n", &D_00002724);
    }
    if (sceKernelDeleteEventFlag(g_usbStor.evf) < 0) {
        Kprintf("%serror - cannot delete event flag\n", &D_00002724);
    }
    if (sceKernelDeleteFpl(g_usbStor.fpl) < 0) {
        Kprintf("%serror - cannot delete fpl\n", &D_00002724);
    }
    g_usbStor.errFlags &= ~0x1000;
    return 0;
}
#undef g_usbStor
#else
INCLUDE_ASM("nonmatchings/usbstor", func_00001614);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usbstor", sceUsbstorGetSubClass);

INCLUDE_ASM("nonmatchings/usbstor", sceUsbstorSetSubClass);
#endif

#if FW_VERSION >= 201
INCLUDE_ASM("nonmatchings/usbstor", module_start);
#endif

#if FW_VERSION == 152
s32 module_start(void) {
    s32 var_v1;

    memset(&D_000029F0, 0, 0x194);
    var_v1 = 0;
    if (sceUsbbdRegister(&D_000029C8) < 0) {
        Kprintf("%serror - cannot register protocol driver\n", &D_00002724);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 152
s32 module_start(void) {
    s32 var_v1;

    memset(&D_000029F0, 0, 0x194);
    var_v1 = 0;
    if (sceUsbbdRegister(&D_000029A8) < 0) {
        Kprintf("%serror - cannot register protocol driver\n", &D_00002724);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 201
s32 module_stop(void) {
    s32 var_v1;

    var_v1 = 0;
    if (sceUsbbdUnregister(&D_00002AD8) < 0) {
        Kprintf("%serror - cannot unregister protocol driver\n", &D_00002724);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 271
s32 module_stop(void) {
    s32 var_v1;

    var_v1 = 0;
    if (sceUsbbdUnregister(&D_00002AB0) < 0) {
        Kprintf("%serror - cannot unregister protocol driver\n", &D_00002724);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 250 && FW_VERSION < 271
s32 module_stop(void) {
    s32 var_v1;

    var_v1 = 0;
    if (sceUsbbdUnregister(&D_00002AE0) < 0) {
        Kprintf("%serror - cannot unregister protocol driver\n", &D_00002724);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION >= 282
s32 module_stop(void) {
    s32 var_v1;

    var_v1 = 0;
    if (sceUsbbdUnregister(&D_00002BF0) < 0) {
        Kprintf("%serror - cannot unregister protocol driver\n", &D_00002724);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 152
s32 module_stop(void) {
    s32 var_v1;

    var_v1 = 0;
    if (sceUsbbdUnregister(&D_000029C8) < 0) {
        Kprintf("%serror - cannot unregister protocol driver\n", &D_00002724);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION < 152
s32 module_stop(void) {
    s32 var_v1;

    var_v1 = 0;
    if (sceUsbbdUnregister(&D_000029A8) < 0) {
        Kprintf("%serror - cannot unregister protocol driver\n", &D_00002724);
        var_v1 = 1;
    }
    return var_v1;
}
#endif

#if FW_VERSION == 100
s32 func_00001758(u32 timeout)
{
    UsbStorReq *req = &((UsbStorCtx *)&D_000029F0)->sendReq;
    UsbStorCtx *ctx;
    u32 bits;
    s32 ret;

    if (req->retcode > 0)
        return 0x80243102;
    ctx = (UsbStorCtx *)&D_000029F0;
    if (ctx->flags & 2)
        return 0x80243109;
    sceKernelDcacheWritebackRange(req->data, ((req->size - 1) | 0x3F) + 1);
    ret = sceUsbbdReqSend(req);
    if (ret < 0)
        return ret;
    ret = sceKernelWaitEventFlag(ctx->evf, 0x500, 0x21, &bits, &timeout);
    req->size = 0;
    if ((bits & 0x400) || req->retcode < 0)
        goto err;
    if (ret != 0) {
        if (ret == (s32)0x800201A8) {
            func_00002208(1);
            ctx->errFlags |= 1;
            return 0x80243108;
        }
err:
        ctx->errFlags |= 2;
        return 0x80243109;
    }
    return req->recvsize;
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/usbstor", func_00001758);
#endif

#if FW_VERSION == 100
s32 func_00001908(u32 timeout)
{
    UsbStorReq *req = &((UsbStorCtx *)&D_000029F0)->recvReq;
    UsbStorCtx *ctx;
    u32 bits;
    s32 ret;

    if (req->retcode > 0)
        return 0x80243102;
    ctx = (UsbStorCtx *)&D_000029F0;
    if (ctx->flags & 2)
        return 0x80243109;
    sceKernelDcacheInvalidateRange(req->data, ((req->size - 1) | 0x3F) + 1);
    ret = sceUsbbdReqRecv(req);
    if (ret < 0)
        return ret;
    ret = sceKernelWaitEventFlag(ctx->evf, 0xA00, 0x21, &bits, &timeout);
    if ((bits & 0x800) || req->retcode < 0)
        goto err;
    if (ret != 0) {
        if (ret == (s32)0x800201A8) {
            func_00002208(2);
            ctx->errFlags |= 1;
            return 0x80243108;
        }
err:
        ctx->errFlags |= 2;
        return 0x80243109;
    }
    return req->recvsize;
}
#else
INCLUDE_ASM("nonmatchings/usbstor", func_00001908);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usbstor", func_00001A0C);
#endif

#if FW_VERSION < 201
void func_00001B0C(void)
{
    s32 i;

    for (i = 0; i < ((UsbstorCtx *)&D_000029F0)->nluns; i++) {
        UsbstorLun *l = ((UsbstorCtx *)&D_000029F0)->luns[i];
        if (l->cb != NULL)
            l->cb(2, ((UsbstorCtx *)&D_000029F0)->cbarg);
    }
    ((UsbstorCtx *)&D_000029F0)->flags &= ~1;
    sceKernelSetEventFlag(((UsbstorCtx *)&D_000029F0)->evf, 2);
}
#else
INCLUDE_ASM("nonmatchings/usbstor", func_00001B0C);

INCLUDE_ASM("nonmatchings/usbstor", func_00001BB0);
#endif

#if FW_VERSION < 201
void func_00001BB0(void) {
    ((UsbstorState *)&D_000029F0)->flags = (s32) (((UsbstorState *)&D_000029F0)->flags | 4);
    sceKernelSetEventFlag(((UsbstorState *)&D_000029F0)->evFlagId, 4U);
}
#endif

#if FW_VERSION < 282
void func_00001A40(void) {

}
#else
void func_00001BE4(void) {
}
#endif

#if FW_VERSION < 201
void func_00001BEC(UsbStorReq *req)
{
    s32 rc = req->retcode;

    if (rc < 0) {
        if (rc == -3) {
            UsbstorCtx *c = (UsbstorCtx *)&D_000029F0;
            sceKernelSetEventFlag(c->evf, 0x800);
            sceKernelClearEventFlag(c->evf, ~0x800);
        }
    } else {
        sceKernelSetEventFlag(D_00002CAC, 0x20);
    }
}
#else
INCLUDE_ASM("nonmatchings/usbstor", func_00001BEC);
#endif

#if FW_VERSION < 201
void func_00001C50(UsbStorReq *req)
{
    s32 rc = req->retcode;

    if (rc < 0) {
        if (rc == -3) {
            UsbstorCtx *c = (UsbstorCtx *)&D_000029F0;
            sceKernelSetEventFlag(c->evf, 0x400);
            sceKernelClearEventFlag(c->evf, ~0x400);
        }
    } else {
        sceKernelSetEventFlag(D_00002CAC, 0x10);
    }
}
#else
INCLUDE_ASM("nonmatchings/usbstor", func_00001C50);
#endif

#if FW_VERSION < 201
void func_00001CB4(UsbStorReq *req)
{
    s32 rc = req->retcode;

    if (rc < 0) {
        if (rc == -3) {
            UsbstorCtx *c = (UsbstorCtx *)&D_000029F0;
            sceKernelSetEventFlag(c->evf, 0x800);
            sceKernelClearEventFlag(c->evf, ~0x800);
        }
    } else {
        sceKernelSetEventFlag(D_00002CAC, 0x200);
    }
}
#else
INCLUDE_ASM("nonmatchings/usbstor", func_00001CB4);
#endif

#if FW_VERSION < 201
void func_00001D18(UsbStorReq *req)
{
    s32 rc = req->retcode;

    if (rc < 0) {
        if (rc == -3) {
            UsbstorCtx *c = (UsbstorCtx *)&D_000029F0;
            sceKernelSetEventFlag(c->evf, 0x400);
            sceKernelClearEventFlag(c->evf, ~0x400);
        }
    } else {
        sceKernelSetEventFlag(D_00002CAC, 0x100);
    }
}
#else
INCLUDE_ASM("nonmatchings/usbstor", func_00001D18);
#endif

#if FW_VERSION == 100
extern UsbStorReq D_00002AEC;
extern UsbStorReq D_00002B14;
s32 func_000008E4(void);
s32 func_00002208(s32);

s32 func_00001BD8(void) {
    u32 timeout;
    u32 ev;
    u32 state = 0;
    s32 waitShort;
    u32 *toPtr;
    s32 intr;

    while (1) {
        switch (state) {
        case 1:
            if (D_00002AEC.retcode > 0) {
                func_00002208(2);
            }
            sceKernelDcacheInvalidateRange(D_00002AEC.data, 0x40);
            if (sceUsbbdReqRecv(&D_00002AEC) < 0) {
                waitShort = 1;
            } else {
                waitShort = (ST->errFlags >> 3) & 1;
            }
            break;
        case 0:
            waitShort = 0;
            break;
        case 2:
            if (D_00002B14.retcode > 0) {
                func_00002208(1);
            }
            sceKernelDcacheWritebackRange(D_00002B14.data, 0x40);
            if (sceUsbbdReqSend(&D_00002B14) < 0) {
                state = 1;
                continue;
            }
            waitShort = (ST->errFlags >> 2) & 1;
            break;
        default:
            waitShort = 0;
            break;
        }

        timeout = 1000;
        toPtr = waitShort ? &timeout : NULL;
        if (__builtin_expect(sceKernelWaitEventFlag(ST->evf, 0x103F, 0x21, &ev, toPtr) < 0, 0)) {
            if (toPtr != NULL) {
                continue;
            }
            Kprintf("%serror - failed to wait event for storage\n", &D_00002724);
            break;
        }
        intr = sceKernelCpuSuspendIntr();
        ST->flags &= ~2;
        sceKernelCpuResumeIntr(intr);
        if (ev & 0x1000) {
            break;
        }
        if (ev & 4) {
            if (*(s32 *)((u8 *)ST + 0x114) < 0) {
                state = 1;
            } else {
                state = 0;
            }
            intr = sceKernelCpuSuspendIntr();
            ST->flags &= ~4;
            sceKernelCpuResumeIntr(intr);
        }
        if (ev & 2) {
            ST->errFlags &= ~0xC;
            state = 0;
        } else if (ev & 1) {
            state = 1;
        } else if (ev & 8) {
            func_00002208(1);
            func_00002208(2);
            state = 1;
        } else if (ev & 0x10) {
            ST->errFlags &= ~4;
            state = 1;
        } else if (ev & 0x20) {
            s32 ret;
            ST->errFlags &= ~0xB;
            state = 2;
            ret = func_000008E4();
            if (ret != 0) {
                if (ret == (s32)0x80243101) {
                    state = 1;
                } else {
                    state = (ret != (s32)0x80243109);
                }
            }
        }
    }
    sceKernelSetEventFlag(ST->evf, 0x2000);
    return 0;
}
#elif FW_VERSION < 282
INCLUDE_ASM("nonmatchings/usbstor", func_00001BD8);
#endif

#if FW_VERSION >= 250 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/usbstor", func_00001EFC);
#endif

#if FW_VERSION >= 152 && FW_VERSION < 250
INCLUDE_ASM("nonmatchings/usbstor", func_00001E4C);
#endif

#if FW_VERSION == 100
typedef struct { u8 d[0x14]; } UsbDevDesc20;
typedef struct { u32 w0; u16 maxPkt; u16 w1; u32 w2[2]; } UsbEp16;
typedef struct { UsbEp16 ep[3]; } UsbEndpDesc48b;
typedef struct { u32 w[3]; UsbEndpDesc48b *ptr; u32 w2[8]; } UsbEndpDesc48;
typedef struct { UsbEndpDesc48 *ptr; u32 w[2]; } UsbInterfDesc12;
typedef struct { u32 w[3]; UsbInterfDesc12 *ptr; u32 w2[2]; } UsbConfDesc24;
typedef struct UsbDescSet {
    UsbConfDesc24 *conf;
    UsbInterfDesc12 *interf;
    UsbEndpDesc48 *endp;
    UsbEndpDesc48b *ep;
} UsbDescSet;

extern const UsbDevDesc20 D_00002860;
extern const UsbConfDesc24 D_00002874;
extern const UsbInterfDesc12 D_0000288C;
extern const UsbEndpDesc48 D_00002898;
extern const UsbEndpDesc48b D_000028C8;

void *func_00001E5C(s32 speed, u8 *devDesc, UsbDescSet *set, u8 *buf) {
    u8 *p = buf;
    set->conf = (UsbConfDesc24 *)p;
    p += sizeof(UsbConfDesc24);
    set->interf = (UsbInterfDesc12 *)p;
    p += sizeof(UsbInterfDesc12);
    set->endp = (UsbEndpDesc48 *)p;
    p += sizeof(UsbEndpDesc48);
    set->ep = (UsbEndpDesc48b *)p;
    p += sizeof(UsbEndpDesc48b);

    __builtin_memcpy(devDesc, &D_00002860, sizeof(UsbDevDesc20));
    __builtin_memcpy(set->conf, &D_00002874, sizeof(UsbConfDesc24));
    __builtin_memcpy(set->interf, &D_0000288C, sizeof(UsbInterfDesc12));
    __builtin_memcpy(set->endp, &D_00002898, sizeof(UsbEndpDesc48));
    __builtin_memcpy(set->ep, &D_000028C8, sizeof(UsbEndpDesc48b));

    set->conf->ptr = set->interf;
    set->interf->ptr = set->endp;
    set->endp->ptr = set->ep;
    if (speed == 2) {
        set->ep->ep[0].maxPkt = 0x200;
        set->ep->ep[1].maxPkt = 0x200;
        devDesc[7] = 0x40;
    } else {
        set->ep->ep[0].maxPkt = 0x40;
        set->ep->ep[1].maxPkt = 0x40;
        devDesc[7] = 0x40;
    }
    return p;
}
#elif FW_VERSION < 152
INCLUDE_ASM("nonmatchings/usbstor", func_00001E5C);
#endif

#if FW_VERSION >= 282
INCLUDE_ASM("nonmatchings/usbstor", func_00001D7C);

INCLUDE_ASM("nonmatchings/usbstor", func_00001FDC);
#endif

s32 func_00002208(s32 dir)
{
    u32 timeout = 1000000;
    void *endp;
    u32 bits;

    endp = D_00002BCC;
    bits = 0x400;
    if (dir != 1) {
        endp = D_00002BD8;
        bits = 0x800;
    }
    if (sceUsbbdReqCancelAll(endp) == (s32)0x80243006) {
        if (sceKernelWaitEventFlag(D_00002CAC, bits, 0x20, NULL, &timeout) < 0)
            return 0x80243108;
    }
    sceUsbbdClearFIFO(endp);
    return 0;
}
