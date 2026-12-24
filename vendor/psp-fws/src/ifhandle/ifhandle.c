/*
 * Source: psp-fws/src/ifhandle/ifhandle.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[271]: 1.9.2 */
/* cflags[271]: -O2 -frename-registers -mext */
/* compiler[282,300,301,302,303,310,311,330,340,350,351,352]: 1.9.2 */
/* cflags[282,300,301,302,303,310,311,330,340,350,351,352]: -O2 -frename-registers -mext */
/* cflags: -O2 -frename-registers */
#include "common.h"
#include "k1.h"
#include "ifhandle_decls.h"
#include "ifhandle_tony.h"

#if FW_VERSION < 201
void sceNetIfhandleTerm(void)
{
	struct mbuf *m;
	int i;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	for (;;) {
		IF_DEQUEUE(&D_00003534, m);
		if (m == 0)
			break;
		sceNetMFreem(m);
	}
	for (i = 0; i < 8; i++)
		D_00003514[i] = 0;
	D_000034F0 = 0;
	K1_RESTORE(oldk1);
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfhandleTerm);
#endif

#if FW_VERSION < 271
void sceNetIfhandleIfStart(struct ifinternal *ifp, struct mbuf *m)
{
	SceNetIfHandle *h;
	unsigned int oldk1;
	int intr;
	int i;

	K1_SAVE(oldk1);
	if (ifp == 0)
		goto end;
	if (K1_USER() && (((unsigned int)ifp >> 31) ^ 1) == 0)
		goto end;
	for (i = 0; i < 8; i++) {
		h = D_00003514[i];
		if (h != 0 && h->ifp == ifp)
			break;
	}
	if (i == 8)
		goto end;
	if (m == 0)
		goto end;
	intr = sceKernelCpuSuspendIntr();
	IF_ENQUEUE(&h->snd, m);
	sceKernelCpuResumeIntr(intr);
	h->start(h);
end:
	K1_RESTORE(oldk1);
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfhandleIfStart);
#endif

#if FW_VERSION >= 350
INCLUDE_RODATA("nonmatchings/ifhandle", D_00003024);

INCLUDE_RODATA("nonmatchings/ifhandle", D_00003028);

INCLUDE_RODATA("nonmatchings/ifhandle", D_00003040);

INCLUDE_RODATA("nonmatchings/ifhandle", D_00003058);

INCLUDE_RODATA("nonmatchings/ifhandle", D_00003070);

INCLUDE_RODATA("nonmatchings/ifhandle", D_00003090);

INCLUDE_RODATA("nonmatchings/ifhandle", D_000030A0);

INCLUDE_RODATA("nonmatchings/ifhandle", D_000030B0);

INCLUDE_RODATA("nonmatchings/ifhandle", D_000030C0);

INCLUDE_RODATA("nonmatchings/ifhandle", D_000030D0);

INCLUDE_RODATA("nonmatchings/ifhandle", D_000030E4);

INCLUDE_RODATA("nonmatchings/ifhandle", D_00003204);

INCLUDE_RODATA("nonmatchings/ifhandle", D_0000321C);

INCLUDE_RODATA("nonmatchings/ifhandle", D_000033C4);

INCLUDE_RODATA("nonmatchings/ifhandle", D_000033CC);

INCLUDE_RODATA("nonmatchings/ifhandle", D_000033D0);

INCLUDE_RODATA("nonmatchings/ifhandle", D_000033E4);

INCLUDE_RODATA("nonmatchings/ifhandle", D_0000340C);
#endif

#if FW_VERSION < 201
int sceNetCreateIfhandleEther(SceNetIfHandle *h)
{
	struct ifinternal *ifp;
	int i;
	int ret;

	if (h == 0)
		return 0x80000103;
	for (i = 0; i < 8; i++) {
		if (D_00003514[i] == 0)
			break;
	}
	if (i == 8)
		return 0x80000022;
	h->ifp = sceNetMallocInternal(sizeof(struct ifinternal));
	if (h->ifp == 0)
		return 0x80000022;
	memset(h->ifp, 0, sizeof(struct ifinternal));
	ifp = h->ifp;
	ret = sceKernelCreateSema("SceNetIoctlSema", 1, 0, 0xFF, 0);
	if (ret < 0)
		goto err1;
	ifp->ioctlSema = ret;
	ret = sceKernelCreateSema("SceNetIoctlOKSema", 1, 1, 1, 0);
	if (ret < 0)
		goto err2;
	ifp->ioctlOkSema = ret;
	D_00003514[i] = h;
	return 0;
err2:
	sceKernelDeleteSema(ifp->ioctlSema);
err1:
	sceNetFreeInternal(h->ifp);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetCreateIfhandleEther);
#endif

#if FW_VERSION < 201
int sceNetAttachIfhandleEther(SceNetIfHandle *h, const char *mac, const char *name)
{
	struct ifinternal *ifp;
	int i;
	int sema;
	int ret;

	if (h == 0 || mac == 0 || name == 0)
		return 0x80000103;
	if (D_00003B34 != 0)
		return 0x80000021;
	for (i = 0; i < 8; i++) {
		if (D_00003514[i] == h)
			break;
	}
	if (i == 8)
		return 0x80000025;
	ifp = h->ifp;
	h->snd.ifq_tail = 0;
	h->snd.ifq_len = 0;
	h->snd.ifq_maxlen = 0;
	h->snd.ifq_drops = 0;
	h->snd.ifq_head = 0;
	strncpy(ifp->name, name, sizeof(ifp->name));
	memcpy(ifp->mac, mac, 6);
	ret = sceKernelCreateSema("SceNetAttachIfhandleEther", 1, 0, 1, 0);
	if (ret >= 0) {
		sema = ret;
		D_00003B34 = ifp;
		D_00003B38 = sema;
		ret = sceKernelSetEventFlag(D_000034F0, 1);
		if (ret >= 0)
			ret = sceKernelWaitSema(sema, 1, 0);
		sceKernelDeleteSema(sema);
	}
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetAttachIfhandleEther);
#endif

#if FW_VERSION < 201
int sceNetDetachIfhandleEther(SceNetIfHandle *h)
{
	struct ifinternal *ifp;
	struct ifqueue q;
	struct mbuf *m;
	int i;
	int s;
	int sema;
	int ret;

	if (h == 0)
		return 0x80000103;
	if (D_00003B3C != 0)
		return 0x80000021;
	for (i = 0; i < 8; i++) {
		if (D_00003514[i] == h)
			break;
	}
	if (i == 8)
		return 0x80000025;
	q.ifq_head = 0;
	q.ifq_tail = 0;
	q.ifq_len = 0;
	q.ifq_maxlen = 0;
	q.ifq_drops = 0;
	ifp = h->ifp;
	for (;;) {
		s = sceKernelCpuSuspendIntr();
		IF_DEQUEUE(&D_00003534, m);
		sceKernelCpuResumeIntr(s);
		if (m == 0)
			break;
		if (m->m_pkthdr.rcvif != ifp)
			IF_ENQUEUE(&q, m);
		else
			sceNetMFreem(m);
	}
	for (;;) {
		IF_DEQUEUE(&q, m);
		if (m == 0)
			break;
		s = sceKernelCpuSuspendIntr();
		IF_ENQUEUE(&D_00003534, m);
		sceKernelCpuResumeIntr(s);
	}
	ret = sceKernelCreateSema("SceNetDetachIfhandleEther", 1, 0, 1, 0);
	if (ret >= 0) {
		sema = ret;
		D_00003B3C = ifp;
		D_00003B40 = sema;
		ret = sceKernelSetEventFlag(D_000034F0, 2);
		if (ret >= 0) {
			ret = sceKernelWaitSema(sema, 1, 0);
			for (;;) {
				IF_DEQUEUE(&h->snd, m);
				if (m == 0)
					break;
				sceNetMFreem(m);
			}
		}
		sceKernelDeleteSema(sema);
	}
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetDetachIfhandleEther);
#endif

#if FW_VERSION < 201
void sceNetFlagIfEvent(SceNetIfHandle *h, int a, int b)
{
	struct ifinternal *ifp;
	struct evnode *n = 0;
	int s;

	if (h == 0)
		return;
	ifp = h->ifp;
	s = sceKernelCpuSuspendIntr();
	if (ifp->evf != 0 && ifp->evBits != 0) {
		n = sceNetMallocInternal(sizeof(struct evnode));
		if (n) {
			n->a = a;
			n->prev = ifp->evLast;
			n->next = 0;
			n->b = b;
			*ifp->evLast = n;
			ifp->evLast = &n->next;
		}
	}
	sceKernelCpuResumeIntr(s);
	if (n)
		sceKernelSetEventFlag(ifp->evf, ifp->evBits);
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetFlagIfEvent);
#endif

#if FW_VERSION < 201
struct mbuf *sceNetIfDequeue(SceNetIfHandle *h)
{
	struct mbuf *m;
	int intr;

	if (h == 0)
		return 0;
again:
	intr = sceKernelCpuSuspendIntr();
	IF_DEQUEUE(&h->snd, m);
	sceKernelCpuResumeIntr(intr);
	sceKernelSetEventFlag(D_000034F0, 8);
	if (m != 0 && (short)m->m_flags < 0) {
		if (D_00003504 <= 0 || ((int (*)(struct mbuf *))D_0000350C)(m) < 0) {
			sceNetMFreem(m);
			goto again;
		}
	}
	if (func_00001478() > 0) {
		sceNetMFreem(m);
		m = 0;
	}
	return m;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfDequeue);
#endif

#if FW_VERSION == 100
void sceNetIfEnqueue(SceNetIfHandle *h, struct mbuf *m)
{
	unsigned char *eh;
	unsigned short etype;
	int intr;

	if (h == 0)
		return;
	if (func_00001478() > 0)
		goto drop;
	m->m_pkthdr.rcvif = h->ifp;
	eh = (unsigned char *)m->m_data;
	etype = __builtin_allegrex_wsbh((eh[13] << 8) | eh[12]);
	if (eh[0] & 1) {
		if (memcmp(D_00003B20, eh, 6) == 0)
			m->m_flags |= 0x100;
		else
			m->m_flags |= 0x200;
	}
	if (etype == 0x88C8) {
		unsigned short sub;
		if (m->m_pkthdr.len < 0x10)
			goto drop;
		sceNetMCopydata(m, 0xE, 2, (char *)&sub);
		switch (__builtin_allegrex_wsbh(sub) & 0xFFFF) {
		case 1:
			if (D_00003504 <= 0 || ((int (*)(struct mbuf *))D_00003510)(m) < 0)
				goto drop;
			return;
		case 2:
			if (m->m_pkthdr.len < 0x30 || D_00003504 <= 0 || ((int (*)(struct mbuf *))D_00003508)(m) < 0)
				goto drop;
			break;
		default:
			goto drop;
		}
	}
	intr = sceKernelCpuSuspendIntr();
	IF_ENQUEUE(&D_00003534, m);
	sceKernelCpuResumeIntr(intr);
	sceKernelSetEventFlag(D_000034F0, 4);
	return;
drop:
	sceNetMFreem(m);
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfEnqueue);
#endif

#if FW_VERSION < 201
int sceNetIfhandleInit(int evf)
{
	int i;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	D_000034F0 = evf;
	for (i = 0; i < 8; i++)
		D_00003514[i] = 0;
	D_00003534.ifq_head = 0;
	D_00003534.ifq_tail = 0;
	D_00003534.ifq_len = 0;
	D_00003534.ifq_maxlen = 0;
	D_00003534.ifq_drops = 0;
	func_000012BC(sceKernelGetSystemTimeLow());
	D_00003B88 = 0;
	D_00003B8C = 0;
	D_00003B90 = 0;
	D_00003B94 = 0;
	D_00003B98 = 0;
	K1_RESTORE(oldk1);
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfhandleInit);
#endif

#if FW_VERSION < 201
int sceNetIfhandleGetAttachEther(struct ifinternal **pifp, int *psema)
{
	int ret;
	unsigned int oldk1;

	ret = 0;
	K1_SAVE(oldk1);
	if (pifp == 0 || !k1ok(pifp) || psema == 0 || !k1ok(psema)) {
		ret = 0x80410003;
		goto end;
	}
	if (D_00003B34 == 0) {
		ret = 0x80410004;
		goto end;
	}
	*pifp = D_00003B34;
	*psema = D_00003B38;
	D_00003B34 = 0;
	D_00003B38 = 0;
end:
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfhandleGetAttachEther);
#endif

#if FW_VERSION < 201
int sceNetIfhandleGetDetachEther(struct ifinternal **pifp, int *psema)
{
	int ret;
	unsigned int oldk1;

	ret = 0;
	K1_SAVE(oldk1);
	if (pifp == 0 || !k1ok(pifp) || psema == 0 || !k1ok(psema)) {
		ret = 0x80410003;
		goto end;
	}
	if (D_00003B3C == 0) {
		ret = 0x80410004;
		goto end;
	}
	*pifp = D_00003B3C;
	*psema = D_00003B40;
	D_00003B3C = 0;
	D_00003B40 = 0;
end:
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfhandleGetDetachEther);
#endif

#if FW_VERSION < 201
void sceNetIfhandleIfUp(struct ifinternal *ifp)
{
	SceNetIfHandle *h;
	int i;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (ifp == 0 || !k1ok(ifp))
		goto end;
	for (i = 0; i < 8; i++) {
		h = D_00003514[i];
		if (h && h->ifp == ifp)
			break;
	}
	if (i == 8)
		goto end;
	h->up(h);
end:
	K1_RESTORE(oldk1);
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfhandleIfUp);
#endif

#if FW_VERSION < 201
void sceNetIfhandleIfDown(struct ifinternal *ifp)
{
	SceNetIfHandle *h;
	int i;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (ifp == 0 || !k1ok(ifp))
		goto end;
	for (i = 0; i < 8; i++) {
		h = D_00003514[i];
		if (h && h->ifp == ifp)
			break;
	}
	if (i == 8)
		goto end;
	h->down(h);
end:
	K1_RESTORE(oldk1);
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfhandleIfDown);
#endif

#if FW_VERSION < 201
void sceNetIfhandleIfIoctl(struct ifinternal *ifp, int cmd, void *data)
{
	SceNetIfHandle *h;
	int i;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (ifp == 0 || !k1ok(ifp))
		goto end;
	if (data == 0 || !k1ok(data))
		goto end;
	for (i = 0; i < 8; i++) {
		h = D_00003514[i];
		if (h && h->ifp == ifp)
			break;
	}
	if (i == 8)
		goto end;
	h->ioctl(h, cmd, data);
end:
	K1_RESTORE(oldk1);
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfhandleIfIoctl);
#endif

#if FW_VERSION < 201
struct mbuf *sceNetIfhandleIfDequeue(void)
{
	struct mbuf *m;
	int s;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	s = sceKernelCpuSuspendIntr();
	IF_DEQUEUE(&D_00003534, m);
	sceKernelCpuResumeIntr(s);
	K1_RESTORE(oldk1);
	return m;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfhandleIfDequeue);
#endif

#if FW_VERSION < 201
int sceNetIfhandleSignalSema(int id, int n)
{
	int ret;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	ret = sceKernelSignalSema(id, n);
	K1_RESTORE(oldk1);
	return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfhandleSignalSema);
#endif

#if FW_VERSION < 201
int sceNetIfhandleWaitSema(int id, int n, unsigned int *timeout)
{
	int ret;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (!k1ok(timeout))
		ret = 0x80410003;
	else
		ret = sceKernelWaitSema(id, n, timeout);
	K1_RESTORE(oldk1);
	return ret;
}
#endif

#if FW_VERSION >= 201 && FW_VERSION < 282
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfhandleWaitSema);
#endif

#if FW_VERSION < 282
s32 sceNetIfhandlePollSema(void) {
    s32 ret;
    u32 oldK1 = shiftK1Noreorder();

    ret = sceKernelPollSema();
    setK1(oldK1);
    return ret;
}
#endif

#if FW_VERSION < 201
int sceNetDestroyIfhandleEther(SceNetIfHandle *h)
{
	struct ifinternal *ifp;
	int i;

	if (h == 0)
		return 0x80000103;
	for (i = 0; i < 8; i++) {
		if (D_00003514[i] == h)
			break;
	}
	if (i == 8)
		return 0x80000025;
	ifp = h->ifp;
	sceKernelDeleteSema(ifp->ioctlSema);
	sceKernelDeleteSema(ifp->ioctlOkSema);
	sceNetFreeInternal(h->ifp);
	D_00003514[i] = 0;
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetDestroyIfhandleEther);
#endif

void sceNetSendIfEvent(void **arg0, s32 arg1, s32 arg2) {
    IfhReq *temp_v1;

    if (arg0 != NULL) {
        temp_v1 = *arg0;
        temp_v1->result = arg2;
        sceKernelSignalSema(temp_v1->semaId, 1);
    }
}

#if FW_VERSION < 282
void sceNetIfPrepend(struct Unk_sceNetIfhandle_driver_16246B99_0 *arg0, struct Unk_sceNetIfhandle_driver_16246B99_1 *arg1) {
    s32 temp_v0;

    if (arg0 != NULL) {
        temp_v0 = sceKernelCpuSuspendIntr();
        arg1->unk4 = arg0->unk18;
        if (arg0->unk1C == NULL) {
            arg0->unk1C = arg1;
        }
        arg0->unk18 = arg1;
        arg0->unk20 += 1;
        sceKernelCpuResumeIntr(temp_v0);
    }
}

s32 sceNetSetIfhandleOpt(struct Unk_sceNetIfhandle_driver_C6D14282_0 *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0x80000103;
    if (arg0 != NULL) {
        arg0->unk4 = arg1;
        var_v0 = 0;
    }
    return var_v0;
}

s32 sceNetGetIfhandleOpt(struct Unk_sceNetIfhandle_driver_D5AD6DEA_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk4;
    }
    return var_v0;
}
#endif

#if FW_VERSION < 150
s32 sceNetIfhandle_driver_0542835F(s32 a0, s32 a1, s32 a2) {
    s32 intr;

    intr = sceKernelCpuSuspendIntr();
    D_00003508 = a0;
    D_0000350C = a1;
    D_00003510 = a2;
    D_00003504 = 1;
    sceKernelCpuResumeIntr(intr);
    return 0;
}
#endif

#if FW_VERSION >= 282
void sceNetIfPrepend(struct Unk_sceNetIfhandle_driver_16246B99_0 *arg0, struct Unk_sceNetIfhandle_driver_16246B99_1 *arg1) {
    s32 temp_v0;

    if (arg0 != NULL) {
        temp_v0 = sceKernelCpuSuspendIntr();
        arg1->unk4 = (void *) arg0->unk18;
        if (arg0->unk1C == NULL) {
            arg0->unk1C = arg1;
        }
        arg0->unk18 = arg1;
        arg0->unk20 = (s32) (arg0->unk20 + 1);
        sceKernelCpuResumeIntr(temp_v0);
    }
}

s32 sceNetSetIfhandleOpt(struct Unk_sceNetIfhandle_driver_C6D14282_0 *arg0, s32 arg1) {
    s32 var_v0;

    var_v0 = 0x80000103;
    if (arg0 != NULL) {
        arg0->unk4 = arg1;
        var_v0 = 0;
    }
    return var_v0;
}

s32 sceNetGetIfhandleOpt(struct Unk_sceNetIfhandle_driver_D5AD6DEA_0 *arg0) {
    s32 var_v0;

    var_v0 = 0;
    if (arg0 != NULL) {
        var_v0 = arg0->unk4;
    }
    return var_v0;
}
#endif

#if FW_VERSION >= 150
s32 sceNetIfhandle_driver_0542835F(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;

    temp_a0 = sceKernelCpuSuspendIntr();
    D_00003508 = arg0;
    D_0000350C = arg1;
    D_00003510 = arg2;
    D_00003504 = 1;
    sceKernelCpuResumeIntr(temp_a0);
    return 0;
}
#endif

#if FW_VERSION < 201
int sceNetIfhandle_driver_773FC77C(void)
{
	int s;

	s = sceKernelCpuSuspendIntr();
	D_00003504 = 0;
	D_00003508 = 0;
	D_0000350C = 0;
	D_00003510 = 0;
	sceKernelCpuResumeIntr(s);
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfhandle_driver_773FC77C);
#endif

#if FW_VERSION < 201
SceNetIfHandle *sceNetIfhandle_driver_9CBA24D4(const char *name)
{
	int i;

	for (i = 0; i < 8; i++) {
		if (D_00003514[i] && D_00003514[i]->ifp &&
		    strcmp(D_00003514[i]->ifp->name, name) == 0)
			return D_00003514[i];
	}
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfhandle_driver_9CBA24D4);
#endif

#if FW_VERSION < 201
int sceNetIfhandle_driver_C5623112(SceNetIfHandle *h, char *mac)
{
	int i;

	for (i = 0; i < 8; i++) {
		if (D_00003514[i] == h) {
			memcpy(mac, D_00003514[i]->ifp->mac, 6);
			return 0;
		}
	}
	return 0x80000025;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfhandle_driver_C5623112);
#endif

#if FW_VERSION < 201
int sceNetGetDropRate(int *rate, int *duration)
{
	int ret;
	unsigned int oldk1;

	ret = 0;
	K1_SAVE(oldk1);
	if (rate == 0 || duration == 0 || !k1ok(rate) || !k1ok(duration)) {
		ret = 0x80410003;
		goto end;
	}
	*rate = D_00003B88;
	*duration = D_00003B8C;
end:
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetGetDropRate);
#endif

#if FW_VERSION < 201
int sceNetSetDropRate(unsigned int rate, int duration)
{
	int ret;
	int s;
	unsigned int oldk1;

	ret = 0;
	K1_SAVE(oldk1);
	if (rate > 100) {
		ret = 0x80410003;
		goto end;
	}
	s = sceKernelCpuSuspendIntr();
	D_00003B88 = rate;
	D_00003B8C = duration;
	D_00003B98 = 0;
	D_00003B9C = 0;
	D_00003B94 = 0;
	sceKernelCpuResumeIntr(s);
end:
	K1_RESTORE(oldk1);
	return ret;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetSetDropRate);
#endif

#if FW_VERSION < 201
void func_000012BC(unsigned int seed)
{
	int i, j;
	unsigned int u;

	u = 0;
	for (i = 0; i <= 16; i++) {
		for (j = 0; j < 32; j++) {
			seed = seed * 1566083941UL + 1;
			u = (u >> 1) | (seed & (1UL << 31));
		}
		D_00003BA0[i] = u;
	}
	D_00003BA0[16] = (D_00003BA0[16] << 23) ^ (D_00003BA0[0] >> 9) ^ D_00003BA0[15];
	for (i = 17; i <= 520; i++)
		D_00003BA0[i] = (D_00003BA0[i - 17] << 23) ^ (D_00003BA0[i - 16] >> 9) ^ D_00003BA0[i - 1];
	rnd521_refresh();
	rnd521_refresh();
	rnd521_refresh();
	D_000043C4 = 520;
}

int func_00001478(void)
{
	int drop = 0;
	unsigned int now;
	int s;

	if (D_00003B88 == 0 || D_00003B8C == 0)
		return 0;
	now = sceKernelGetSystemTimeLow() / 1000000;
	s = sceKernelCpuSuspendIntr();
	if (D_00003B98 == 0) {
		if (D_00003B94 < now) {
			if (D_00003B88 == 100) {
				if (D_00003B9C == 0) {
					D_00003B90 = now + D_00003B8C;
					D_00003B98 = 1;
					D_00003B9C = 1;
					drop = 1;
				}
			} else if (irnd() / 42949673 < D_00003B88) {
				D_00003B90 = now + D_00003B8C;
				D_00003B98 = 1;
				drop = 1;
			} else
				D_00003B94 = now;
		}
	} else {
		if (now < D_00003B90) {
			drop = 1;
			goto out;
		}
		D_00003B94 = now;
		D_00003B98 = 0;
		D_00003B90 = 0;
	}
out:
	sceKernelCpuResumeIntr(s);
	return drop;
}

s32 sceNetIfhandle_driver_0C391E9F(s32 arg0, u32 arg1) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = sceKernelCreateVpl("pspnet", 2, 0U, (u32) arg0, NULL);
    if (temp_v0 >= 0) {
        D_00003B28 = temp_v0;
        D_00003B2C = 0;
    }
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if (FW_VERSION >= 201 && FW_VERSION < 282) || FW_VERSION >= 300
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfhandle_driver_0C391E9F);
#endif

#if FW_VERSION < 282
s32 sceNetIfhandle_driver_29ED84C5(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    if (D_00003B28 > 0) {
        sceKernelDeleteVpl(D_00003B28);
        D_00003B28 = -1;
    }
    setK1(temp_s0);
    return 0;
}
#endif

#if FW_VERSION == 282
s32 sceNetIfhandle_driver_0C391E9F(s32 arg0, u32 arg1) {
    s32 temp_v0;
    u32 temp_s0;

    temp_s0 = shiftK1();
    temp_v0 = sceKernelCreateVpl("SceNet", arg0, 0U, arg1, NULL);
    if (temp_v0 >= 0) {
        D_000034E8 = temp_v0;
        D_000034EC = 0;
    }
    setK1(temp_s0);
    return temp_v0;
}
#endif

#if FW_VERSION >= 282
s32 sceNetIfhandle_driver_29ED84C5(void) {
    u32 temp_s0;

    temp_s0 = shiftK1();
    if (D_000034E8 > 0) {
        sceKernelDeleteVpl(D_000034E8);
        D_000034E8 = -1;
    }
    setK1(temp_s0);
    return 0;
}
#endif

#if FW_VERSION < 201
int sceNetGetMallocStatInternal(int *stat)
{
	int ret;
	SceKernelVplInfo info;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (stat == 0 || (K1_USER() && (int)stat < 0)) {
		K1_RESTORE(oldk1);
		return 0x80410103;
	}
	info.size = sizeof(info);
	ret = sceKernelReferVplStatus(D_00003B28, &info);
	if (ret < 0) {
		K1_RESTORE(oldk1);
		return ret;
	}
	stat[1] = 0;
	stat[2] = 0;
	stat[1] = D_00003B2C;
	stat[0] = info.poolSize;
	stat[2] = info.freeSize;
	K1_RESTORE(oldk1);
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetGetMallocStatInternal);
#endif

#if FW_VERSION == 100
static inline void *netMallocInner(u32 size) {
    struct {
        int size;
        char name[32];
        int attr;
        int poolSize;
        int freeSize;
        int numWaitThreads;
    } info;
    void *ptr;

    if (sceKernelTryAllocateVpl(D_00003B28, size, &ptr) < 0) {
        return NULL;
    }
    info.size = sizeof(info);
    if (sceKernelReferVplStatus(D_00003B28, &info) == 0) {
        int used = info.poolSize - info.freeSize;
        if (D_00003B2C < used) {
            D_00003B2C = used;
        }
    }
    return ptr;
}

void *sceNetMallocInternal(u32 size) {
    void *ret;
    unsigned int oldk1;

    K1_SAVE(oldk1);
    ret = netMallocInner(size);
    K1_RESTORE(oldk1);
    return ret;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetMallocInternal);
#endif

#if FW_VERSION < 201
void sceNetFreeInternal(void *p)
{
	int ret;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (p == 0)
		goto end;
	if (K1_USER() && (int)p < 0)
		goto end;
	ret = sceKernelFreeVpl(D_00003B28, p);
	if (ret < 0)
		Kprintf("sceNetFree: invalid ptr 0x%x, ret = 0x%08x\n", p, ret);
end:
	K1_RESTORE(oldk1);
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetFreeInternal);
#endif

#if FW_VERSION < 282
s32 func_000018BC(void) {
    return 0;
}
#else
s32 func_00001330(void) {
    return 0;
}
#endif

#if FW_VERSION < 201
struct mbuf *sceNetMGetclr(int nowait, int type)
{
	struct mbuf *m;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	m = sceNetMallocInternal(MSIZE);
	if (m == 0) {
		K1_RESTORE(oldk1);
		return 0;
	}
	m->m_type = type;
	m->m_next = 0;
	m->m_nextpkt = 0;
	m->m_data = m->m_dat;
	m->m_flags = 0;
	memset(m->m_dat, 0, MLEN);
	K1_RESTORE(oldk1);
	return m;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetMGetclr);
#endif

#if FW_VERSION < 201
struct mbuf *sceNetMFree(struct mbuf *m)
{
	struct mbuf *n;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (m == 0 || (K1_USER() && (int)m < 0)) {
		K1_RESTORE(oldk1);
		return 0;
	}
	if ((m->m_flags & M_PKTHDR) && m->m_pkthdr.aux) {
		sceNetMFreem(m->m_pkthdr.aux);
		m->m_pkthdr.aux = 0;
	}
	if (m->m_flags & M_EXT) {
		if (m->m_ext.ext_nextref != m) {
			m->m_ext.ext_nextref->m_ext.ext_prevref = m->m_ext.ext_prevref;
			m->m_ext.ext_prevref->m_ext.ext_nextref = m->m_ext.ext_nextref;
		} else if (m->m_flags & M_CLUSTER)
			sceNetFreeInternal(m->m_ext.ext_buf);
		else if (m->m_ext.ext_free)
			(*m->m_ext.ext_free)(m->m_ext.ext_buf, m->m_ext.ext_size, m->m_ext.ext_arg);
		else
			sceNetFreeInternal(m->m_ext.ext_buf);
		m->m_flags &= ~(M_EXT | M_CLUSTER);
		m->m_ext.ext_size = 0;
	}
	n = m->m_next;
	sceNetFreeInternal(m);
	K1_RESTORE(oldk1);
	return n;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetMFree);
#endif

#if FW_VERSION == 100
void sceNetMFreem(struct mbuf *m)
{
	struct mbuf *n;
	u32 oldK1 = shiftK1Noreorder();

	if (m == 0) {
		setK1(oldK1);
		return;
	}
	if (k1IsUserMode() && (s32)m < 0) {
		setK1(oldK1);
		return;
	}
	if (m == 0) {
		setK1(oldK1);
		return;
	}
	do {
		if ((m->m_flags & M_PKTHDR) && m->m_pkthdr.aux) {
			sceNetMFreem(m->m_pkthdr.aux);
			m->m_pkthdr.aux = 0;
		}
		if (m->m_flags & M_EXT) {
			if (m->m_ext.ext_nextref != m) {
				m->m_ext.ext_nextref->m_ext.ext_prevref = m->m_ext.ext_prevref;
				m->m_ext.ext_prevref->m_ext.ext_nextref = m->m_ext.ext_nextref;
			} else if (m->m_flags & M_CLUSTER)
				sceNetFreeInternal(m->m_ext.ext_buf);
			else if (m->m_ext.ext_free)
				(*m->m_ext.ext_free)(m->m_ext.ext_buf, m->m_ext.ext_size, m->m_ext.ext_arg);
			else
				sceNetFreeInternal(m->m_ext.ext_buf);
			m->m_flags &= ~(M_EXT | M_CLUSTER);
			m->m_ext.ext_size = 0;
		}
		n = m->m_next;
		sceNetFreeInternal(m);
	} while ((m = n) != 0);
	setK1(oldK1);
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetMFreem);
#endif

#if FW_VERSION < 201
struct mbuf *sceNetMPrepend(struct mbuf *m, int len, int how)
{
	struct mbuf *mn;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (m == 0 || (K1_USER() && (int)m < 0))
		goto fail;
	MGET(mn, how, m->m_type);
	if (mn == 0) {
		sceNetMFreem(m);
		goto fail;
	}
	if (m->m_flags & M_PKTHDR) {
		M_COPY_PKTHDR(mn, m);
		m->m_flags &= ~M_PKTHDR;
	}
	mn->m_next = m;
	m = mn;
	if (len < MHLEN)
		MH_ALIGN(m, len);
	m->m_len = len;
	K1_RESTORE(oldk1);
	return m;
fail:
	K1_RESTORE(oldk1);
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetMPrepend);
#endif

#if FW_VERSION < 201
struct mbuf *sceNetMCopypacket(struct mbuf *m, int how)
{
	struct mbuf *top, *n, *o;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (m == 0 || (K1_USER() && (int)m < 0))
		goto fail;
	MGET(n, how, m->m_type);
	top = n;
	if (!n)
		goto nospace;

	M_COPY_PKTHDR(n, m);
	n->m_len = m->m_len;
	if (m->m_flags & M_EXT) {
		n->m_data = m->m_data;
		n->m_ext = m->m_ext;
		MCLADDREFERENCE(m, n);
	} else {
		memcpy(mtod(n, char *), mtod(m, char *), n->m_len);
	}

	m = m->m_next;
	while (m) {
		MGET(o, how, m->m_type);
		if (!o)
			goto nospace;

		n->m_next = o;
		n = n->m_next;

		n->m_len = m->m_len;
		if (m->m_flags & M_EXT) {
			n->m_data = m->m_data;
			n->m_ext = m->m_ext;
			MCLADDREFERENCE(m, n);
		} else {
			memcpy(mtod(n, char *), mtod(m, char *), n->m_len);
		}

		m = m->m_next;
	}
	K1_RESTORE(oldk1);
	return top;
nospace:
	sceNetMFreem(top);
	D_000043D8++;
fail:
	K1_RESTORE(oldk1);
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetMCopypacket);
#endif

#if FW_VERSION >= 351
INCLUDE_RODATA("nonmatchings/ifhandle", D_00003668);
#endif

INCLUDE_RODATA("nonmatchings/ifhandle", D_00003470);

#if FW_VERSION < 351
INCLUDE_RODATA("nonmatchings/ifhandle", D_0000347C);
#endif

#if FW_VERSION == 100
extern char D_00003470[];
extern char D_0000347C[];

void sceNetMCopydata(struct mbuf *m, int off, int len, char *cp)
{
	u32 oldK1 = shiftK1Noreorder();
	u32 count;

	if (m == 0) {
		setK1(oldK1);
		return;
	}
	if (k1IsUserMode() && (s32)m < 0) {
		setK1(oldK1);
		return;
	}
	if (off < 0 || len < 0) {
		Kprintf(D_00003470, D_0000347C, "sceNetMCopydata");
		for (;;) {}
	}
	while (off > 0) {
		if (m == 0) {
			Kprintf(D_00003470, D_0000347C, "sceNetMCopydata");
			for (;;) {}
		}
		if (off < m->m_len)
			break;
		off -= m->m_len;
		m = m->m_next;
	}
	while (len > 0) {
		if (m == 0) {
			Kprintf(D_00003470, D_0000347C, "sceNetMCopydata");
			for (;;) {}
		}
		count = ((u32)(m->m_len - off) < (u32)len) ? (u32)(m->m_len - off) : (u32)len;
		memcpy(cp, m->m_data + off, count);
		len -= count;
		cp += count;
		off = 0;
		m = m->m_next;
	}
	setK1(oldK1);
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetMCopydata);
#endif

#if FW_VERSION == 100
void sceNetMAdj(struct mbuf *mp, int req_len)
{
	int len = req_len;
	struct mbuf *m;
	int count;
	u32 oldK1;

	oldK1 = shiftK1Noreorder();
	if (mp == NULL) {
		setK1(oldK1);
		return;
	}
	if (k1IsUserMode() && (s32)mp < 0) {
		setK1(oldK1);
		return;
	}
	if ((m = mp) == NULL) {
		setK1(oldK1);
		return;
	}
	if (len >= 0) {
		while (m != NULL && len > 0) {
			if (m->m_len <= len) {
				len -= m->m_len;
				m->m_len = 0;
				m = m->m_next;
			} else {
				m->m_len -= len;
				m->m_data += len;
				len = 0;
			}
		}
		m = mp;
		if (mp->m_flags & M_PKTHDR) {
			m->m_pkthdr.len -= (req_len - len);
		}
	} else {
		len = -len;
		count = 0;
		for (;;) {
			count += m->m_len;
			if (m->m_next == NULL) {
				break;
			}
			m = m->m_next;
		}
		if (m->m_len >= len) {
			m->m_len -= len;
			if (mp->m_flags & M_PKTHDR) {
				mp->m_pkthdr.len -= len;
			}
			setK1(oldK1);
			return;
		}
		count -= len;
		if (count < 0) {
			count = 0;
		}
		m = mp;
		if (mp->m_flags & M_PKTHDR) {
			mp->m_pkthdr.len = count;
		}
		for (; m != NULL; m = m->m_next) {
			if (m->m_len >= count) {
				m->m_len = count;
				break;
			}
			count -= m->m_len;
		}
		while (m->m_next != NULL) {
			m = m->m_next;
			m->m_len = 0;
		}
	}
	setK1(oldK1);
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetMAdj);
#endif

#if FW_VERSION < 152
struct mbuf *sceNetMPullup(struct mbuf *n, int len)
{
	struct mbuf *m;
	int count;
	int space;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (n == 0 || (K1_USER() && (int)n < 0))
		goto fail;
	if ((n->m_flags & M_EXT) == 0 &&
	    n->m_data + len < &n->m_dat[MLEN] && n->m_next) {
		if (n->m_len >= len) {
			K1_RESTORE(oldk1);
			return n;
		}
		m = n;
		n = n->m_next;
		len -= m->m_len;
	} else {
		if (len > MHLEN)
			goto bad;
		MGET(m, M_DONTWAIT, n->m_type);
		if (m == 0)
			goto bad;
		m->m_len = 0;
		if (n->m_flags & M_PKTHDR) {
			M_COPY_PKTHDR(m, n);
			n->m_flags &= ~M_PKTHDR;
		}
	}
	space = &m->m_dat[MLEN] - (m->m_data + m->m_len);
	do {
		count = min(min(max(len, D_000043CC), space), n->m_len);
		memcpy(mtod(m, char *) + m->m_len, mtod(n, char *), count);
		len -= count;
		m->m_len += count;
		n->m_len -= count;
		space -= count;
		if (n->m_len)
			n->m_data += count;
		else
			n = sceNetMFree(n);
	} while (len > 0 && n);
	if (len > 0) {
		sceNetMFree(m);
		goto bad;
	}
	m->m_next = n;
	K1_RESTORE(oldk1);
	return m;
bad:
	sceNetMFreem(n);
	D_000043DC++;
fail:
	K1_RESTORE(oldk1);
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetMPullup);
#endif

#if FW_VERSION < 201
struct mbuf *func_00001E90(struct mbuf *m0, int len0, int wait)
{
	struct mbuf *m, *n;
	unsigned int len = len0, remain, len_save;

	for (m = m0; m && len > m->m_len; m = m->m_next)
		len -= m->m_len;
	if (m == 0)
		return 0;
	remain = m->m_len - len;
	if (m0->m_flags & M_PKTHDR) {
		MGETHDR(n, wait, m0->m_type);
		if (n == 0)
			return 0;
		n->m_pkthdr.rcvif = m0->m_pkthdr.rcvif;
		n->m_pkthdr.len = m0->m_pkthdr.len - len0;
		len_save = m0->m_pkthdr.len;
		m0->m_pkthdr.len = len0;
		if (m->m_flags & M_EXT)
			goto extpacket;
		if (remain > MHLEN) {
			MH_ALIGN(n, 0);
			n->m_next = func_00001E90(m, len, wait);
			if (n->m_next == 0) {
				sceNetMFree(n);
				m0->m_pkthdr.len = len_save;
				return 0;
			} else
				return n;
		} else
			MH_ALIGN(n, remain);
	} else if (remain == 0) {
		n = m->m_next;
		m->m_next = 0;
		return n;
	} else {
		MGET(n, wait, m->m_type);
		if (n == 0)
			return 0;
		M_ALIGN(n, remain);
	}
extpacket:
	if (m->m_flags & M_EXT) {
		n->m_ext = m->m_ext;
		MCLADDREFERENCE(m, n);
		n->m_data = m->m_data + len;
	} else {
		memcpy(mtod(n, char *), mtod(m, char *) + len, remain);
	}
	n->m_len = remain;
	m->m_len = len;
	n->m_next = m->m_next;
	m->m_next = 0;
	return n;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", func_00001E90);
#endif

#if FW_VERSION == 100
static inline unsigned int ifh_umin(unsigned int a, unsigned int b)
{
	return a < b ? a : b;
}

void sceNetMCopyback(struct mbuf *m0, int off, int len, const void *cp)
{
	int mlen;
	struct mbuf *m = m0, *n;
	int totlen = 0;
	u32 oldK1;

	oldK1 = shiftK1Noreorder();
	if (m0 == NULL) {
		setK1(oldK1);
		return;
	}
	if (k1IsUserMode() && (s32)m0 < 0) {
		setK1(oldK1);
		return;
	}
	if (m0 == NULL) {
		setK1(oldK1);
		return;
	}
	while (off > (mlen = m->m_len)) {
		off -= mlen;
		totlen += mlen;
		if (m->m_next == NULL) {
			n = sceNetMGetclr(M_DONTWAIT, m->m_type);
			if (n == NULL) {
				goto out;
			}
			n->m_len = ifh_umin(MLEN, len + off);
			m->m_next = n;
		}
		m = m->m_next;
	}
	while (len > 0) {
		mlen = ifh_umin(m->m_len - off, len);
		memcpy(m->m_data + off, cp, mlen);
		cp = (const char *)cp + mlen;
		len -= mlen;
		mlen += off;
		off = 0;
		totlen += mlen;
		if (len == 0) {
			break;
		}
		if (m->m_next == NULL) {
			n = m_get(M_DONTWAIT, m->m_type);
			if (n == NULL) {
				break;
			}
			n->m_len = ifh_umin(MLEN, len);
			m->m_next = n;
		}
		m = m->m_next;
	}
out:
	if ((m0->m_flags & M_PKTHDR) && m0->m_pkthdr.len < totlen) {
		m0->m_pkthdr.len = totlen;
	}
	setK1(oldK1);
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetMCopyback);
#endif

#if FW_VERSION >= 351
INCLUDE_ASM("nonmatchings/ifhandle", func_000023BC);
#endif

#if FW_VERSION < 282
void sceNetIfhandle_driver_0FB8AE0D(void) {
    u32 temp_a1;

    temp_a1 = shiftK1();
    D_000043C8 = 0;
    D_000043CC = 0;
    D_000043D0 = 0;
    D_000043D4 = 0;
    setK1(temp_a1);
}
#else
void sceNetIfhandle_driver_0FB8AE0D(void) {
    u32 temp_a1;

    temp_a1 = shiftK1();
    D_00003548 = 0;
    D_0000354C = 0;
    D_00003550 = 0;
    D_00003554 = 0;
    setK1(temp_a1);
}
#endif

#if FW_VERSION < 201
struct mbuf *sceNetMGet(int nowait, int type)
{
	struct mbuf *m;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	m = sceNetMallocInternal(MSIZE);
	if (m) {
		m->m_type = type;
		m->m_data = m->m_dat;
		m->m_next = 0;
		m->m_nextpkt = 0;
		m->m_flags = 0;
	}
	K1_RESTORE(oldk1);
	return m;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetMGet);
#endif

#if FW_VERSION < 201
struct mbuf *sceNetMGethdr(int nowait, int type)
{
	struct mbuf *m;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	m = sceNetMallocInternal(MSIZE);
	if (m) {
		m->m_type = type;
		m->m_data = m->m_pktdat;
		m->m_flags = M_PKTHDR;
		m->m_next = 0;
		m->m_nextpkt = 0;
		m->m_pkthdr.aux = 0;
	}
	K1_RESTORE(oldk1);
	return m;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetMGethdr);
#endif

#if FW_VERSION < 201
struct mbuf *sceNetMCopym(struct mbuf *m, int off, int len, int wait)
{
	struct mbuf *n;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (m == 0 || (K1_USER() && (int)m < 0)) {
		K1_RESTORE(oldk1);
		return 0;
	}
	n = func_00002690(m, off, len, wait, 0);
	K1_RESTORE(oldk1);
	return n;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetMCopym);
#endif

#if FW_VERSION < 201
struct mbuf *sceNetMDup(struct mbuf *m, int off, int len, int wait)
{
	struct mbuf *n;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (m == 0 || (K1_USER() && (int)m < 0)) {
		K1_RESTORE(oldk1);
		return 0;
	}
	n = func_00002690(m, off, len, wait, 1);
	K1_RESTORE(oldk1);
	return n;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetMDup);
#endif

#if FW_VERSION == 100
void sceNetMCat(struct mbuf *m, struct mbuf *n)
{
	u32 oldK1 = shiftK1Noreorder();

	if (m == NULL) {
		setK1(oldK1);
		return;
	}
	if (!k1ok(m)) {
		goto end;
	}
	if (n != NULL && k1IsUserMode() && (s32)n < 0) {
		setK1(oldK1);
		return;
	}
	while (m->m_next != NULL) {
		m = m->m_next;
	}
	for (; n != NULL; n = sceNetMFree(n)) {
		if ((m->m_flags & M_EXT) ||
		    m->m_data + m->m_len + n->m_len >= &m->m_dat[MLEN]) {
			m->m_next = n;
			setK1(oldK1);
			return;
		}
		memcpy(m->m_data + m->m_len, n->m_data, n->m_len);
		m->m_len += n->m_len;
	}
end:
	setK1(oldK1);
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetMCat);
#endif

#if FW_VERSION < 201
int sceNetIfhandle_driver_5FB31C72(int *a, int *b, int *c, int *d)
{
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if ((a && !k1ok(a)) || (b && !k1ok(b)) || (c && !k1ok(c)) || (d && !k1ok(d))) {
		K1_RESTORE(oldk1);
		return 0x80410003;
	}
	if (a)
		*a = D_000043C8;
	if (b)
		*b = D_000043CC;
	if (c)
		*c = D_000043D0;
	if (d)
		*d = D_000043D4;
	K1_RESTORE(oldk1);
	return 0;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", sceNetIfhandle_driver_5FB31C72);
#endif

#if FW_VERSION < 282
s32 sceNetIfhandle_driver_62B20015(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 temp_a5;

    temp_a5 = shiftK1();
    D_000043C8 = arg0;
    D_000043CC = arg1;
    D_000043D0 = arg2;
    D_000043D4 = arg3;
    setK1(temp_a5);
    return 0;
}
#else
s32 sceNetIfhandle_driver_62B20015(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 temp_a5;

    temp_a5 = shiftK1();
    D_00003548 = arg0;
    D_0000354C = arg1;
    D_00003550 = arg2;
    D_00003554 = arg3;
    setK1(temp_a5);
    return 0;
}
#endif

#if FW_VERSION == 100
struct mbuf *func_00002690(struct mbuf *m, int off0, int len, int wait, int deep)
{
	struct mbuf *n, **np;
	int off = off0;
	struct mbuf *top;
	int copyhdr = 0;

	if ((len | off) < 0) {
		Kprintf(D_00003470, D_0000347C, "m_copym0");
		for (;;) {}
	}
	if (off == 0 && (m->m_flags & M_PKTHDR)) {
		copyhdr = 1;
	} else {
		for (;;) {
			if (off <= 0) {
				break;
			}
			if (m == NULL) {
				Kprintf(D_00003470, D_0000347C, "m_copym0");
				for (;;) {}
			}
			if (off < m->m_len) {
				break;
			}
			off = off - m->m_len;
			m = m->m_next;
		}
	}
	np = &top;
	top = NULL;
	while (len > 0) {
		if (m == NULL) {
			if (len != M_COPYALL) {
				Kprintf(D_00003470, D_0000347C, "m_copym0");
				for (;;) {}
			}
			break;
		}
		MGET(n, wait, m->m_type);
		*np = n;
		if (n == NULL) {
			goto nospace;
		}
		if (copyhdr) {
			M_COPY_PKTHDR(n, m);
			if (len == M_COPYALL) {
				n->m_pkthdr.len -= off0;
			} else {
				n->m_pkthdr.len = len;
			}
			copyhdr = 0;
		}
		n->m_len = min(len, m->m_len - off);
		if (m->m_flags & M_EXT) {
			if (!deep) {
				n->m_data = m->m_data + off;
				n->m_ext = m->m_ext;
				MCLADDREFERENCE(m, n);
			} else {
				MCLGET(n, wait);
				n->m_len = 0;
				n->m_len = M_TRAILINGSPACE(n);
				n->m_len = min(n->m_len, len);
				n->m_len = min(n->m_len, m->m_len - off);
				memcpy(mtod(n, char *), mtod(m, char *) + off, (unsigned)n->m_len);
			}
		} else {
			memcpy(mtod(n, char *), mtod(m, char *) + off, (unsigned)n->m_len);
		}
		if (len != M_COPYALL) {
			len -= n->m_len;
		}
		off += n->m_len;
		if (off == m->m_len) {
			m = m->m_next;
			off = 0;
		}
		np = &n->m_next;
	}
	if (top == NULL) {
		D_000043D8++;
	}
	return top;
nospace:
	sceNetMFreem(top);
	D_000043D8++;
	return NULL;
}

struct mbuf *sceNetMPulldown(struct mbuf *m, int off, int len, int *offp)
{
	struct mbuf *n, *o;
	int hlen, tlen, olen;
	int sharedcluster;
	u32 oldK1 = shiftK1Noreorder();

	if (m == NULL) {
		setK1(oldK1);
		return NULL;
	}
	if (k1IsUserMode() && (s32)m < 0) {
		setK1(oldK1);
		return NULL;
	}
	if (m == NULL) {
		Kprintf("%s:%s()\n", "../../../../../../../devkit/internal/driver/src/net/pspnet/lib/mbuf2.c", "sceNetMPulldown");
		for (;;) {}
	}
	if (len > MCLBYTES) {
		sceNetMFreem(m);
		setK1(oldK1);
		return NULL;
	}

	n = m;
	while (n != NULL && off > 0) {
		if (n->m_len > off) {
			break;
		}
		off -= n->m_len;
		n = n->m_next;
	}
	while (n != NULL && n->m_len == 0) {
		n = n->m_next;
	}
	if (n == NULL) {
		sceNetMFreem(m);
		setK1(oldK1);
		return NULL;
	}

	if ((off == 0 || offp != NULL) && len <= n->m_len - off) {
		goto ok;
	}

	hlen = n->m_len - off;

	if (len < hlen) {
		o = sceNetMCopym(n, off, hlen, M_DONTWAIT);
		if (o == NULL) {
			sceNetMFreem(m);
			setK1(oldK1);
			return NULL;
		}
		n->m_len = off;
		o->m_next = n->m_next;
		n->m_next = o;
		n = o;
		off = 0;
		goto ok;
	}

	tlen = len - hlen;

	olen = 0;
	for (o = n->m_next; o != NULL; o = o->m_next) {
		olen += o->m_len;
	}
	if (hlen + olen < len) {
		sceNetMFreem(m);
		setK1(oldK1);
		return NULL;
	}

	sharedcluster = 0;
	if ((n->m_flags & M_EXT) != 0) {
		if (n->m_ext.ext_free != NULL) {
			sharedcluster = 1;
		} else {
			sharedcluster = MCLISREFERENCED(n);
		}
	}

	if ((off == 0 || offp != NULL) && M_TRAILINGSPACE(n) >= tlen && !sharedcluster) {
		sceNetMCopydata(n->m_next, 0, tlen, mtod(n, char *) + n->m_len);
		n->m_len += tlen;
		sceNetMAdj(n->m_next, tlen);
		goto ok;
	}
	if ((off == 0 || offp != NULL) && M_LEADINGSPACE(n->m_next) >= hlen && !sharedcluster) {
		n->m_next->m_data -= hlen;
		n->m_next->m_len += hlen;
		memcpy(mtod(n->m_next, char *), mtod(n, char *) + off, hlen);
		n->m_len -= hlen;
		n = n->m_next;
		off = 0;
		goto ok;
	}

	MGET(o, M_DONTWAIT, m->m_type);
	if (o == NULL) {
		sceNetMFreem(m);
		setK1(oldK1);
		return NULL;
	}
	if (len > MHLEN) {
		MCLGET(o, M_DONTWAIT);
		if ((o->m_flags & M_EXT) == 0) {
			sceNetMFreem(m);
			sceNetMFree(o);
			setK1(oldK1);
			return NULL;
		}
	}
	o->m_len = hlen;
	memcpy(mtod(o, char *), mtod(n, char *) + off, hlen);
	n->m_len -= hlen;
	sceNetMCopydata(n->m_next, 0, tlen, mtod(o, char *) + o->m_len);
	o->m_len += tlen;
	sceNetMAdj(n->m_next, tlen);
	o->m_next = n->m_next;
	n->m_next = o;
	n = o;
	off = 0;

ok:
	if (offp != NULL) {
		*offp = off;
	}
	setK1(oldK1);
	return n;
}
#else
INCLUDE_ASM("nonmatchings/ifhandle", func_00002690);

INCLUDE_ASM("nonmatchings/ifhandle", sceNetMPulldown);
#endif

#if FW_VERSION < 201
s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}
#endif
