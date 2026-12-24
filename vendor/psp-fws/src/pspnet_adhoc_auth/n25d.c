/*
 * Source: psp-fws/src/pspnet_adhoc_auth/n25d.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* cflags: -O2 -frename-registers */
/* compiler[340]: 1.9.2 */
#include "common.h"
#include "k1.h"
#include "pspnet_adhoc_auth_decls.h"
#include "pspnet_adhoc_auth_tony.h"

#if FW_VERSION == 100
int _sce_pspnet_adhoc_prp_start(const char *ifname, int prio, int stack, int *params, int maxpeers, const unsigned char *key)
{
	int ret;
	int s;
	AuthCtx *ctx;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (ifname == 0 || !k1ok(ifname) || params == 0 || !k1ok(params) || key == 0 || (K1_USER() && (int)key < 0)) {
		K1_RESTORE(oldk1);
		return 0x80410687;
	}
	if (D_00003FF0 <= 0) {
		ret = 0x80410681;
		goto end;
	}
	if (D_00004614 != 0) {
		ret = 0x80410683;
		goto end;
	}
	auth_reset(50);
	ret = func_00003F2C();
	if (ret < 0)
		goto clr;
	ctx = D_00004614;
	ret = 0x80410687;
	ctx->unk0 = 0;
	ctx->first = 0;
	ctx->last = &ctx->first;
	ctx->ifh = sceNetIfhandle_driver_9CBA24D4(ifname);
	if (D_00004614->ifh == 0)
		goto err;
	ret = sceNetIfhandle_driver_C5623112(D_00004614->ifh, D_00004614->mac.data);
	if (ret < 0)
		goto err;
	memcpy(D_00004614->key.data, key, 0x80);
	ctx = D_00004614;
	ctx->unkA8 = maxpeers;
	ctx->alarmTime = params[0];
	ctx->arg.msg.type = 3;
	ctx->unkDC = params[1];
	ctx->msg.type = 0;
	ctx->unkE0 = params[2];
	ctx->msg.peer = 0;
	ctx->unkE4 = params[3];
	ctx->arg.ctx = ctx;
	ctx->unkE8 = params[4];
	ctx->arg.peer = 0;
	ctx->arg.msg.peer = 0;
	ctx->mbx = sceKernelCreateMbx("SceNetAdhocAuth", 0, 0);
	if (D_00004614->mbx < 0) {
		ret = D_00004614->mbx;
		goto err;
	}
	D_00004614->thid = sceKernelCreateThread("SceNetAdhocAuth", func_00001B84, prio, stack, 0x200001, 0);
	if (D_00004614->thid < 0) {
		ret = D_00004614->thid;
		goto err_mbx;
	}
	ret = sceKernelStartThread(D_00004614->thid, 4, &D_00004614);
	if (ret < 0)
		goto err_thread;
	s = sceKernelCpuSuspendIntr();
	if (D_00004614->alarm > 0) {
		sceKernelCancelAlarm(D_00004614->alarm);
		D_00004614->alarm = 0;
	}
	D_00004614->alarm = sceKernelSetAlarm(D_00004614->alarmTime, func_000034C0, &D_00004614->arg);
	sceKernelCpuResumeIntr(s);
	func_000039D4(&D_00004614->unk0, 1);
	K1_RESTORE(oldk1);
	return 0;
err_thread:
	sceKernelDeleteThread(D_00004614->thid);
err_mbx:
	sceKernelDeleteMbx(D_00004614->mbx);
err:
	func_00003F80();
clr:
	D_00004614 = 0;
end:
	K1_RESTORE(oldk1);
	return ret;
}

int _sce_pspnet_adhoc_prp_stop(void)
{
	int ret = 0;
	unsigned int oldk1;
	int s;
	int s2;
	enum AuthMsgType { AUTH_MSG_STOP = 6 };
	struct { int hdr[2]; enum AuthMsgType type; int peer; } msg;
	struct mbuf *m;

	K1_SAVE(oldk1);
	if (D_00003FF0 <= 0) {
		ret = 0x80410681;
		goto end;
	}
	if (D_00004614 == 0) {
		ret = 0x80410682;
		goto end;
	}
	s = sceKernelCpuSuspendIntr();
	if (D_00004614->alarm > 0) {
		sceKernelCancelAlarm(D_00004614->alarm);
		D_00004614->alarm = 0;
	}
	sceKernelCpuResumeIntr(s);
	msg.hdr[0] = 0;
	msg.hdr[1] = 0;
	msg.peer = 0;
	msg.type = 6;
	sceKernelSendMbx(D_00004614->mbx, &msg);
	sceKernelWaitThreadEnd(D_00004614->thid, 0);
	sceKernelTerminateThread(D_00004614->thid);
	sceKernelDeleteThread(D_00004614->thid);
	sceKernelDeleteMbx(D_00004614->mbx);
	func_00003F80();
	s2 = sceKernelCpuSuspendIntr();
	while (D_00004798.ifq_head != 0) {
		IF_DEQUEUE(&D_00004798, m);
		sceNetMFreem(m);
	}
	D_00004614 = 0;
	sceKernelCpuResumeIntr(s2);
end:
	K1_RESTORE(oldk1);
	return ret;
}

int sceNetAdhocAuth_driver_6CE209A3(void)
{
	int ret = 0;
	unsigned int oldk1;
	int s;
	Peer *p;

	K1_SAVE(oldk1);
	if (D_00003FF0 <= 0) {
		ret = 0x80410681;
		goto end;
	}
	if (D_00004614 == 0) {
		ret = 0x80410682;
		goto end;
	}
	if (D_00004614->unk0 != 1)
		goto end;
	s = sceKernelCpuSuspendIntr();
	if (D_00004614->alarm > 0) {
		sceKernelCancelAlarm(D_00004614->alarm);
		D_00004614->alarm = 0;
	}
	sceKernelCpuResumeIntr(s);
	for (p = D_00004614->first; p; p = p->next) {
		if (p->state != 4)
			continue;
		{
			int s1 = sceKernelCpuSuspendIntr();
			if (p->alarm[3] > 0) {
				sceKernelCancelAlarm(p->alarm[3]);
				p->alarm[3] = 0;
			}
			sceKernelCpuResumeIntr(s1);
		}
		{
			int s2 = sceKernelCpuSuspendIntr();
			if (p->alarm[2] > 0) {
				sceKernelCancelAlarm(p->alarm[2]);
				p->alarm[2] = 0;
			}
			sceKernelCpuResumeIntr(s2);
		}
	}
	func_000039D4((int *)D_00004614, 2);
end:
	K1_RESTORE(oldk1);
	return ret;
}

int sceNetAdhocAuth_driver_2AD8C677(void)
{
	int ret = 0;
	unsigned int oldk1;
	int s;
	Peer *p;

	K1_SAVE(oldk1);
	if (D_00003FF0 <= 0) {
		ret = 0x80410681;
		goto end;
	}
	if (D_00004614 == 0) {
		ret = 0x80410682;
		goto end;
	}
	if (D_00004614->unk0 == 1)
		goto end;
	s = sceKernelCpuSuspendIntr();
	if (D_00004614->alarm > 0) {
		sceKernelCancelAlarm(D_00004614->alarm);
		D_00004614->alarm = 0;
	}
	D_00004614->alarm = sceKernelSetAlarm(D_00004614->alarmTime, func_000034C0, &D_00004614->arg);
	sceKernelCpuResumeIntr(s);
	for (p = D_00004614->first; p; p = p->next) {
		if (p->state != 4)
			continue;
		s = sceKernelCpuSuspendIntr();
		if (p->alarm[3] > 0) {
			sceKernelCancelAlarm(p->alarm[3]);
			p->alarm[3] = 0;
		}
		p->alarm[3] = sceKernelSetAlarm(D_00004614->unkE8, func_000035C4, (char *)p + 0x2C4);
		sceKernelCpuResumeIntr(s);
		s = sceKernelCpuSuspendIntr();
		if (p->alarm[2] > 0) {
			sceKernelCancelAlarm(p->alarm[2]);
			p->alarm[2] = 0;
		}
		p->alarm[2] = sceKernelSetAlarm(D_00004614->unkE4, func_0000361C, (char *)p + 0x2AC);
		sceKernelCpuResumeIntr(s);
	}
	func_000039D4((int *)D_00004614, 1);
end:
	K1_RESTORE(oldk1);
	return ret;
}

int _sce_pspnet_adhoc_prp_get_peer_list(unsigned int *plen, char *buf)
{
	AuthPeerInfo *ent, *prev = 0;
	unsigned int len = 0;
	int ret = 0;
	int locked;
	Peer *p;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (plen == 0 || !k1ok(plen) || (buf != 0 && !k1ok(buf))) {
		K1_RESTORE(oldk1);
		return 0x80410687;
	}
	if (D_00003FF0 <= 0) {
		ret = 0x80410681;
		goto end;
	}
	if (D_00004614 == 0) {
		ret = 0x80410682;
		goto end;
	}
	locked = func_00003FBC();
	for (p = D_00004614->first; p; p = p->next) {
		if (p->state != 4)
			continue;
		if (buf) {
			if (*plen < len + sizeof(AuthPeerInfo))
				break;
			ent = (AuthPeerInfo *)(buf + len);
			ent->next = 0;
			ent->mac = p->sa.mac;
			ent->key = p->key;
			if (prev)
				prev->next = ent;
			prev = ent;
		}
		len += sizeof(AuthPeerInfo);
	}
	func_00003AC8(locked);
	*plen = len;
end:
	K1_RESTORE(oldk1);
	return ret;
}

int _sce_pspnet_adhoc_prp_get_addr_by_name(const unsigned char *key, unsigned int *plen, char *buf)
{
	int locked;
	AuthPeerInfo *ent, *prev = 0;
	unsigned int len = 0;
	int ret = 0;
	int found = 0;
	Peer *p;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (key == 0 || !k1ok(key) || plen == 0 || !k1ok(plen) || (buf != 0 && !k1ok(buf))) {
		K1_RESTORE(oldk1);
		return 0x80410687;
	}
	if (D_00003FF0 <= 0) {
		ret = 0x80410681;
		goto end;
	}
	if (D_00004614 == 0) {
		ret = 0x80410682;
		goto end;
	}
	locked = func_00003FBC();
	for (p = D_00004614->first; p; p = p->next) {
		if (p->state != 4)
			continue;
		if (memcmp(p->key.data, key, 0x80) != 0)
			continue;
		found++;
		if (buf) {
			if (*plen < len + sizeof(AuthPeerInfo))
				break;
			ent = (AuthPeerInfo *)(buf + len);
			ent->next = 0;
			ent->mac = p->sa.mac;
			ent->key = p->key;
			if (prev)
				prev->next = ent;
			prev = ent;
		}
		len += sizeof(AuthPeerInfo);
	}
	func_00003AC8(locked);
	*plen = len;
	if (found == 0)
		ret = 0x80410716;
end:
	K1_RESTORE(oldk1);
	return ret;
}

int _sce_pspnet_adhoc_prp_get_name_by_addr(const unsigned char *mac, unsigned char *key)
{
	int ret = 0;
	int locked;
	Peer *p;
	unsigned int oldk1;

	K1_SAVE(oldk1);
	if (mac == 0 || !k1ok(mac) || key == 0 || !k1ok(key)) {
		K1_RESTORE(oldk1);
		return 0x80410687;
	}
	if (D_00003FF0 <= 0) {
		ret = 0x80410681;
		goto end;
	}
	if (D_00004614 == 0) {
		ret = 0x80410682;
		goto end;
	}
	locked = func_00003FBC();
	for (p = D_00004614->first; p; p = p->next)
		if (p->state == 4 && memcmp(p->sa.mac.data, mac, 6) == 0)
			break;
	func_00003AC8(locked);
	if (p == 0)
		ret = 0x80410716;
	else
		memcpy(key, p->key.data, 0x80);
end:
	K1_RESTORE(oldk1);
	return ret;
}

int func_000014AC(struct mbuf *m)
{
	int s;

	if (m->m_pkthdr.len < 0x14)
		return -1;
	s = sceKernelCpuSuspendIntr();
	if (D_00004614 == 0 || IF_QFULL(&D_00004798))
		goto fail;
	IF_ENQUEUE(&D_00004798, m);
	if (!(D_00004614->flags & 1)) {
		D_00004614->flags |= 1;
		sceKernelSendMbx(D_00004614->mbx, &D_00004614->msg);
	}
	sceKernelCpuResumeIntr(s);
	return 0;
fail:
	sceKernelCpuResumeIntr(s);
	return -1;
}

s32 func_000011F0(void) {
    return 0;
}

s32 func_000011F8(void) {
    return _sce_pspnet_adhoc_prp_stop();
}

int func_000015D4(void)
{
	static const char s0[] = "SceNetAdhocAuth";
	int ret;
	int i;

	if (sceAdhocBBInit() < 0)
		return 0x80410688;
	for (i = 0; i < 16; i++) {
		D_00004704[i].first = 0;
		D_00004704[i].last = &D_00004704[i].first;
	}
	ret = sceKernelCreateSema(s0, 0, 1, 1, 0);
	if (ret < 0)
		return ret;
	D_00004600 = ret;
	return 0;
}

s32 func_00001290(void) {
    sceKernelDeleteSema((u32) D_00004600);
    D_00004600 = 0;
    return sceAdhocBBShutdown();
}

int func_00001690(struct sa *sa)
{
	struct sahead *head;
	int ret = 0;

	if (sa_lookup(sa->mac.data) != 0)
		ret = 0x80410686;
	else {
		head = &D_00004704[sa->mac.data[5] & 0xF];
		if ((sa->next = head->first) != 0)
			head->first->prev = &sa->next;
		else
			head->last = &sa->next;
		head->first = sa;
		sa->prev = &head->first;
	}
	return ret;
}

int func_00001770(struct sa *sa)
{
	struct sahead *head;
	int ret = 0;

	if (sa_lookup(sa->mac.data) == 0)
		ret = 0x80410685;
	else {
		head = &D_00004704[sa->mac.data[5] & 0xF];
		if (sa->next != 0)
			sa->next->prev = sa->prev;
		else
			head->last = sa->prev;
		*sa->prev = sa->next;
	}
	return ret;
}

struct sa *func_00001848(const unsigned char *mac)
{
	struct sa *p;

	for (p = D_00004704[mac[5] & 0xF].first; p; p = p->next)
		if (memcmp(p->mac.data, mac, 6) == 0)
			break;
	return p;
}

#if FW_VERSION == 100
typedef struct {
    s32 unk0;
    s32 mbxId;
    s32 unk8;
    u32 flags;
} AuthCtx1B84;

typedef struct {
    u8 pad[0x2F0];
    u32 flags;
} AuthPeer1B84;

typedef struct {
    s32 hdr[2];
    s32 type;
    AuthPeer1B84 *peer;
} AuthMsg1B84;

s32 func_00001B84(SceSize args, void *argp) {
    AuthCtx1B84 *ctx = *(AuthCtx1B84 **)argp;
    AuthMsg1B84 *msg;
    s32 intr;

    while (sceKernelReceiveMbx(ctx->mbxId, (void **)&msg, NULL) >= 0) {
        AuthPeer1B84 *peer = msg->peer;
        switch (msg->type) {
        case 0:
            intr = sceKernelCpuSuspendIntr();
            ctx->flags &= ~1;
            sceKernelCpuResumeIntr(intr);
            func_00001CE4(ctx);
            break;
        case 3:
            intr = sceKernelCpuSuspendIntr();
            ctx->flags &= ~2;
            sceKernelCpuResumeIntr(intr);
            func_0000203C(ctx);
            break;
        case 1:
            intr = sceKernelCpuSuspendIntr();
            peer->flags &= ~0x10;
            sceKernelCpuResumeIntr(intr);
            func_0000178C(ctx, peer);
            break;
        case 2:
            intr = sceKernelCpuSuspendIntr();
            peer->flags &= ~0x20;
            sceKernelCpuResumeIntr(intr);
            func_00001A34(ctx, peer);
            break;
        case 4:
            intr = sceKernelCpuSuspendIntr();
            peer->flags &= ~0x80;
            sceKernelCpuResumeIntr(intr);
            func_000021D8(ctx, peer);
            break;
        case 5:
            intr = sceKernelCpuSuspendIntr();
            peer->flags &= ~0x40;
            sceKernelCpuResumeIntr(intr);
            func_00001FE8(ctx, peer);
            break;
        case 6:
            func_00002520(ctx);
            return 0;
        }
    }
    return 0;
}
#else
INCLUDE_ASM("nonmatchings/n25d", func_00001B84);
#endif

void func_00001CE4(AuthCtx *ctx)
{
	struct mbuf *m;
	char *buf;
	int s;

	for (;;) {
		s = sceKernelCpuSuspendIntr();
		IF_DEQUEUE(&D_00004798, m);
		sceKernelCpuResumeIntr(s);
		if (m == 0)
			break;
		if (m->m_pkthdr.len != m->m_len) {
			buf = sceNetMallocInternal(m->m_pkthdr.len);
			if (buf == 0)
				goto next;
			sceNetMCopydata(m, 0, m->m_pkthdr.len, buf);
		} else
			buf = m->m_data;
		func_000027F8(ctx, buf, m->m_pkthdr.len);
		if (m->m_pkthdr.len != m->m_len)
			sceNetFreeInternal(buf);
next:
		sceNetMFreem(m);
	}
}

const unsigned char D_0000459C[4] = { 0x88, 0xC8, 0x00, 0x00 };
const unsigned char D_000045A0[4] = { 0x00, 0x01, 0x00, 0x00 };

void func_0000178C(AuthCtx *ctx, Peer *peer)
{
    int locked;
    struct mbuf *m;
    int s;

    locked = func_00003FBC();
    if (peer == NULL)
        goto out;
    if (peer->retryCount >= (u32)ctx->unkE0 || ctx->unk0 == 2) {
        func_00003E5C(ctx, peer, 0);
        func_00003BB0(ctx, peer);
        goto out;
    }
    if (peer->state == 1) {
        m = func_0000268C(ctx, 3, (u8 *)peer + 0x15C);
        if (m != NULL) {
            send_pkt(ctx, m, peer->sa.mac.data);
        }
    } else if (peer->state == 2) {
        m = func_0000268C(ctx, 5, (u8 *)peer + 0x15C);
        if (m != NULL) {
            send_pkt(ctx, m, peer->sa.mac.data);
        }
    } else if (peer->state != 3) {
        goto out;
    }
    peer->retryCount++;
    s = sceKernelCpuSuspendIntr();
    if (peer->alarm[0] > 0) {
        sceKernelCancelAlarm(peer->alarm[0]);
        peer->alarm[0] = 0;
    }
    peer->alarm[0] = sceKernelSetAlarm((u32)ctx->unkDC, func_00003514, (u8 *)peer + 0x27C);
    sceKernelCpuResumeIntr(s);
out:
    func_00003AC8(locked);
}

void func_00001A34(AuthCtx *ctx, Peer *peer)
{
    int locked;
    struct {
        u8 bb[0xA0];
        AuthKey key;
    } data;
    struct mbuf *m;

    locked = func_00003FBC();
    if (peer != NULL) {
        if (peer->state != 5)
            goto out;
        if (__builtin_expect(ctx->unk0 == 2, 0) || __builtin_expect(sceAdhocBBAuth1(&peer->sa, data.bb) < 0, 0)) {
            func_00003E5C(ctx, peer, 0);
            func_00003BB0(ctx, peer);
            goto out;
        }
        data.key = ctx->key;
        m = func_0000268C(ctx, 3, &data);
        if (m != NULL) {
            send_pkt(ctx, m, peer->sa.mac.data);
        }
        func_00003E5C(ctx, peer, 1);
    }
out:
    func_00003AC8(locked);
}

void func_0000203C(AuthCtx *ctx)
{
	int locked;
	struct mbuf *m;
	char *eh;
	int s;

	locked = func_00003FBC();
	if (ctx->unk0 != 1)
		goto out;
	if (ctx->npeers >= ctx->unkA8)
		goto alarm;
	m = func_0000268C(ctx, 2, ctx->key.data);
	if (m) {
		int s1;

		m->m_flags |= M_BCAST;
		send_pkt(ctx, m, D_00003F80);
	}
alarm:
	s = sceKernelCpuSuspendIntr();
	if (ctx->alarm > 0) {
		sceKernelCancelAlarm(ctx->alarm);
		ctx->alarm = 0;
	}
	ctx->alarm = sceKernelSetAlarm(ctx->alarmTime, func_000034C0, &ctx->arg);
	sceKernelCpuResumeIntr(s);
out:
	func_00003AC8(locked);
}

void func_000021D8(AuthCtx *ctx, Peer *peer)
{
	int locked;
	struct mbuf *m;
	int s;

	locked = func_00003FBC();
	if (peer != NULL && peer->state == 4) {
		char hdr[0x20] = {0};
		unsigned int data[4];

		data[0] = htonl(++peer->seq);
		data[1] = 0;
		data[2] = 0;
		data[3] = 0;
		if (sceMemab_driver_E6D3ACE2(&peer->sa, data, 0x10, hdr, 1) < 0)
			goto out;
		m = func_0000268C(ctx, 8, hdr);
		if (m)
			send_pkt(ctx, m, peer->sa.mac.data);
		s = sceKernelCpuSuspendIntr();
		if (peer->alarm[2] > 0) {
			sceKernelCancelAlarm(peer->alarm[2]);
			peer->alarm[2] = 0;
		}
		peer->alarm[2] = sceKernelSetAlarm(ctx->unkE4, func_0000361C, (char *)peer + 0x2AC);
		sceKernelCpuResumeIntr(s);
	}
out:
	func_00003AC8(locked);
}

#if FW_VERSION == 100
void func_00001FE8(AuthCtx *ctx, Peer *peer)
{
	int locked;
	struct mbuf *m;
	char hdr[0x20];

	locked = func_00003FBC();
	if (peer != NULL) {
		if (sceMemab_driver_E6D3ACE2(&peer->sa, NULL, 0, hdr, 0) < 0)
			goto out;
		m = func_0000268C(ctx, 7, hdr);
		if (m != NULL)
			send_pkt(ctx, m, peer->sa.mac.data);
		func_00003E5C(ctx, peer, 0);
		func_00003BB0(ctx, peer);
	}
out:
	func_00003AC8(locked);
}

void func_00002520(AuthCtx *ctx)
{
	int locked;
	struct mbuf *m;
	char hdr[0x20];
	Peer *peer;

	locked = func_00003FBC();
	if (sceMemab_driver_F1D2B9B0(NULL, 0, hdr, 0) < 0)
		goto out;
	m = func_0000268C(ctx, 7, hdr);
	if (m != NULL) {
		m->m_flags |= 0x100;
		send_pkt(ctx, m, D_00003F80);
	}
	while ((peer = ctx->first) != NULL) {
		func_00003E5C(ctx, peer, 0);
		func_00003BB0(ctx, peer);
	}
out:
	func_00003AC8(locked);
}

struct mbuf *func_0000268C(AuthCtx *ctx, unsigned char type, const void *data)
{
	struct mbuf *m;
	unsigned short len;
	char *p;

	len = D_000045AC[type];
	MGETHDR(m, M_DONTWAIT, MT_DATA);
	if (m == NULL)
		return NULL;
	if (len + 0x14 > MHLEN) {
		MCLGET(m, M_DONTWAIT);
		if ((m->m_flags & M_EXT) == 0) {
			sceNetMFree(m);
			return NULL;
		}
	}
	m->m_len = len + 0x14;
	if (data != NULL)
		memcpy(m->m_data + 0x14, data, len);
	p = m->m_data;
	p[0x10] = 1;
	p[0x11] = type;
	len = htons(len);
	memcpy(p + 0x12, &len, 2);
	m->m_pkthdr.rcvif = NULL;
	m->m_pkthdr.len = m->m_len;
	return m;
}
#else
INCLUDE_ASM("nonmatchings/n25d", func_00001FE8);

INCLUDE_ASM("nonmatchings/n25d", func_00002520);

INCLUDE_ASM("nonmatchings/n25d", func_0000268C);

INCLUDE_RODATA("nonmatchings/n25d", D_0000459C);

INCLUDE_RODATA("nonmatchings/n25d", D_000045A0);
#endif

INCLUDE_RODATA("nonmatchings/n25d", D_00003F80);

INCLUDE_RODATA("nonmatchings/n25d", D_000045AC);

void func_000027F8(AuthCtx *ctx, char *buf, int len)
{
	struct authhdr *h;
	unsigned short l;
	int locked;
	Peer *peer;
	int r;

	if (memcmp(ctx->mac.data, buf + 6, 6) == 0)
		return;
	h = (struct authhdr *)(buf + 0x10);
	if (h->ver != 1)
		return;
	if (h->type == 0 || h->type > 8)
		return;
	memcpy(&l, h->len, 2);
	l = ntohs16(l);
	if (l != D_000045AC[h->type])
		return;
	if (len < l + 0x14)
		return;
	locked = func_00003FBC();
	peer = func_00003E04(ctx, (unsigned char *)buf + 6);
	switch (h->type) {
	case 2:
		func_00002694(ctx, peer, buf);
		break;
	case 3:
		func_00002934(ctx, peer, buf);
		break;
	case 4:
		func_000032C4(ctx, peer, buf);
		break;
	case 5:
		func_00003540(ctx, peer, buf);
		break;
	case 6:
		func_000037C8(ctx, peer, buf);
		break;
	case 7:
		if (peer == 0)
			break;
		if (memcmp(buf, D_00003F80, 6) == 0)
			r = sceMemab_driver_4DF566D3(&peer->sa, 0, 0, buf + 0x14, 0, 0);
		else
			r = sceMemab_driver_B54E1AA7(&peer->sa, 0, 0, buf + 0x14, 0, 0);
		if (r < 0)
			break;
		func_00003E5C(ctx, peer, 0);
		func_00003BB0(ctx, peer);
		break;
	case 8:
		func_00003970(ctx, peer, buf);
		break;
	}
	func_00003AC8(locked);
}

#if FW_VERSION == 100
void func_00002694(AuthCtx *ctx, Peer *peer, char *pkt)
{
	AuthBuf buf;
	struct mbuf *m;
	int s;

	if (ctx->unk0 != 1)
		return;
	if (ctx->npeers >= ctx->unkA8)
		return;
	if (peer != NULL)
		return;
	peer = sceNetMallocInternal(0x2FC);
	if (peer == NULL)
		return;
	func_00003674(ctx, peer, pkt + 6, pkt + 0x14);
	if (sceAdhocBBAuth1(&peer->sa, &buf) < 0) {
		func_00003BB0(ctx, peer);
		return;
	}
	buf.key = ctx->key;
	m = func_0000268C(ctx, 3, &buf);
	*(AuthBuf *)((char *)peer + 0x15C) = buf;
	if (m != NULL) {
		send_pkt(ctx, m, peer->sa.mac.data);
	}
	peer->retryCount = 0;
	s = sceKernelCpuSuspendIntr();
	if (peer->alarm[0] > 0) {
		sceKernelCancelAlarm(peer->alarm[0]);
		peer->alarm[0] = 0;
	}
	peer->alarm[0] = sceKernelSetAlarm(ctx->unkDC, func_00003514, (char *)peer + 0x27C);
	sceKernelCpuResumeIntr(s);
	func_00003E5C(ctx, peer, 1);
}

void func_00002934(AuthCtx *ctx, Peer *peer, char *pkt)
{
	SaKey key;
	AuthBuf3 buf3;
	struct mbuf *m;
	int s;

	if (ctx->unk0 != 1)
		return;
	if (ctx->npeers >= ctx->unkA8)
		return;
	if (sceAdhocBBAuth2(&key, pkt + 0x14, &buf3) < 0)
		return;
	if (peer == NULL) {
		peer = sceNetMallocInternal(0x2FC);
		if (peer == NULL)
			return;
		func_00003674(ctx, peer, pkt + 6, pkt + 0xB4);
	} else {
		if (peer->state == 5) {
			s = sceKernelCpuSuspendIntr();
			if (peer->alarm[1] > 0) {
				sceKernelCancelAlarm(peer->alarm[1]);
				peer->alarm[1] = 0;
			}
			sceKernelCpuResumeIntr(s);
			func_00003E5C(ctx, peer, 0);
		} else if (peer->state == 2 || peer->state == 3) {
			s = sceKernelCpuSuspendIntr();
			if (peer->alarm[0] > 0) {
				sceKernelCancelAlarm(peer->alarm[0]);
				peer->alarm[0] = 0;
			}
			sceKernelCpuResumeIntr(s);
			func_00003E5C(ctx, peer, 0);
		} else if (peer->state == 4) {
			s = sceKernelCpuSuspendIntr();
			if (peer->alarm[3] > 0) {
				sceKernelCancelAlarm(peer->alarm[3]);
				peer->alarm[3] = 0;
			}
			sceKernelCpuResumeIntr(s);
			s = sceKernelCpuSuspendIntr();
			if (peer->alarm[2] > 0) {
				sceKernelCancelAlarm(peer->alarm[2]);
				peer->alarm[2] = 0;
			}
			sceKernelCpuResumeIntr(s);
			func_00003E5C(ctx, peer, 0);
		}
	}
	if (peer->state == 0) {
		peer->sa.key = key;
		m = func_0000268C(ctx, 4, &buf3);
		if (m != NULL) {
			send_pkt(ctx, m, peer->sa.mac.data);
		}
		s = sceKernelCpuSuspendIntr();
		if (peer->alarm[0] > 0) {
			sceKernelCancelAlarm(peer->alarm[0]);
			peer->alarm[0] = 0;
		}
		peer->alarm[0] = sceKernelSetAlarm(ctx->unkDC, func_00003514, (char *)peer + 0x27C);
		sceKernelCpuResumeIntr(s);
		func_00003E5C(ctx, peer, 3);
	} else if (peer->state == 1) {
		unsigned int delay;
		int s2;

		s = sceKernelCpuSuspendIntr();
		if (peer->alarm[0] > 0) {
			sceKernelCancelAlarm(peer->alarm[0]);
			peer->alarm[0] = 0;
		}
		sceKernelCpuResumeIntr(s);
		delay = (sceKernelGetSystemTimeLow() % (unsigned int)(ctx->unkDC * 2)) + 1;
		s2 = sceKernelCpuSuspendIntr();
		if (peer->alarm[1] > 0) {
			sceKernelCancelAlarm(peer->alarm[1]);
			peer->alarm[1] = 0;
		}
		peer->alarm[1] = sceKernelSetAlarm(delay, func_0000356C, (char *)peer + 0x294);
		sceKernelCpuResumeIntr(s2);
		func_00003E5C(ctx, peer, 5);
	}
}

void func_000032C4(AuthCtx *ctx, Peer *peer, char *pkt)
{
	SaKey key;
	AuthBuf2 buf2;
	struct mbuf *m;
	int s;
	int s2;

	if (ctx->unk0 != 1)
		return;
	if (peer == NULL)
		return;
	if (peer->state != 1)
		return;
	key = peer->sa.key;
	if (sceAdhocBBAuth3(&key, pkt + 0x14, &buf2) < 0)
		return;
	s = sceKernelCpuSuspendIntr();
	if (peer->alarm[0] > 0) {
		sceKernelCancelAlarm(peer->alarm[0]);
		peer->alarm[0] = 0;
	}
	sceKernelCpuResumeIntr(s);
	peer->sa.key = key;
	m = func_0000268C(ctx, 5, &buf2);
	*(AuthBuf2 *)((char *)peer + 0x15C) = buf2;
	if (m != NULL) {
		send_pkt(ctx, m, peer->sa.mac.data);
	}
	peer->retryCount = 0;
	s2 = sceKernelCpuSuspendIntr();
	if (peer->alarm[0] > 0) {
		sceKernelCancelAlarm(peer->alarm[0]);
		peer->alarm[0] = 0;
	}
	peer->alarm[0] = sceKernelSetAlarm(ctx->unkDC, func_00003514, (char *)peer + 0x27C);
	sceKernelCpuResumeIntr(s2);
	func_00003E5C(ctx, peer, 2);
}

void func_00003540(AuthCtx *ctx, Peer *peer, char *pkt)
{
	SaKey key;
	char buf4[0x60];
	struct mbuf *m;
	int s;
	int s2;

	if (ctx->unk0 != 1)
		return;
	if (peer == NULL)
		return;
	if (peer->state != 3)
		return;
	key = peer->sa.key;
	if (sceAdhocBBAuth4(&key, pkt + 0x14, buf4) < 0)
		return;
	s = sceKernelCpuSuspendIntr();
	if (peer->alarm[0] > 0) {
		sceKernelCancelAlarm(peer->alarm[0]);
		peer->alarm[0] = 0;
	}
	sceKernelCpuResumeIntr(s);
	peer->sa.key = key;
	m = func_0000268C(ctx, 6, buf4);
	peer->seq = 0;
	peer->unk2F8 = 0;
	if (m != NULL) {
		send_pkt(ctx, m, peer->sa.mac.data);
	}
	s2 = sceKernelCpuSuspendIntr();
	if (peer->alarm[3] > 0) {
		sceKernelCancelAlarm(peer->alarm[3]);
		peer->alarm[3] = 0;
	}
	peer->alarm[3] = sceKernelSetAlarm(ctx->unkE8, func_000035C4, (char *)peer + 0x2C4);
	sceKernelCpuResumeIntr(s2);
	s2 = sceKernelCpuSuspendIntr();
	if (peer->alarm[2] > 0) {
		sceKernelCancelAlarm(peer->alarm[2]);
		peer->alarm[2] = 0;
	}
	peer->alarm[2] = sceKernelSetAlarm(ctx->unkE4, func_0000361C, (char *)peer + 0x2AC);
	sceKernelCpuResumeIntr(s2);
	func_00003E5C(ctx, peer, 4);
}
#else
INCLUDE_ASM("nonmatchings/n25d", func_00002694);

INCLUDE_ASM("nonmatchings/n25d", func_00002934);

INCLUDE_ASM("nonmatchings/n25d", func_000032C4);

INCLUDE_ASM("nonmatchings/n25d", func_00003540);
#endif

void func_000037C8(AuthCtx *ctx, Peer *peer, char *pkt)
{
	SaKey key;
	int s;

	if (ctx->unk0 != 1)
		return;
	if (peer == NULL)
		return;
	if (peer->state != 2)
		return;
	key = peer->sa.key;
	if (sceAdhocBBAuth5(&key, pkt + 0x14) < 0)
		return;
	s = sceKernelCpuSuspendIntr();
	if (peer->alarm[0] > 0) {
		sceKernelCancelAlarm(peer->alarm[0]);
		peer->alarm[0] = 0;
	}
	sceKernelCpuResumeIntr(s);
	peer->sa.key = key;
	peer->seq = 0;
	peer->unk2F8 = 0;
	s = sceKernelCpuSuspendIntr();
	if (peer->alarm[3] > 0) {
		sceKernelCancelAlarm(peer->alarm[3]);
		peer->alarm[3] = 0;
	}
	peer->alarm[3] = sceKernelSetAlarm(ctx->unkE8, func_000035C4, (char *)peer + 0x2C4);
	sceKernelCpuResumeIntr(s);
	s = sceKernelCpuSuspendIntr();
	if (peer->alarm[2] > 0) {
		sceKernelCancelAlarm(peer->alarm[2]);
		peer->alarm[2] = 0;
	}
	peer->alarm[2] = sceKernelSetAlarm(ctx->unkE4, func_0000361C, (char *)peer + 0x2AC);
	sceKernelCpuResumeIntr(s);
	func_00003E5C(ctx, peer, 4);
}

typedef struct { char b[4]; } AuthSeq4;

void func_00003970(AuthCtx *ctx, Peer *peer, char *pkt)
{
	AuthSeq4 tmp;
	unsigned int seq;
	char *hdr;
	int intr;

	if (peer == NULL || peer->state != 4)
		return;
	hdr = pkt + 0x14;
	if (sceMemab_driver_B54E1AA7(&peer->sa, pkt + 0x34, 0x10, hdr, 1, 0) < 0)
		return;
	tmp = *(AuthSeq4 *)(pkt + 0x34);
	seq = ntohl(*(unsigned int *)&tmp);
	*(unsigned int *)&tmp = seq;
	if (peer->unk2F8 < seq) {
		peer->unk2F8 = seq;
		intr = sceKernelCpuSuspendIntr();
		if (peer->alarm[3] > 0) {
			sceKernelCancelAlarm(peer->alarm[3]);
			peer->alarm[3] = 0;
		}
		peer->alarm[3] = sceKernelSetAlarm(ctx->unkE8, func_000035C4, (char *)peer + 0x2C4);
		sceKernelCpuResumeIntr(intr);
	}
}

s32 func_000034C0(void **arg0) {
    s32 temp_a3;
    AuthCtx *var_v1;

    var_v1 = (AuthCtx *) *arg0;
    temp_a3 = var_v1->flags;
    if (!(temp_a3 & 2)) {
        var_v1->flags = (s32) (temp_a3 | 2);
        sceKernelSendMbx((u32)var_v1->mbx, (u8 *)var_v1 + 0xCC);
        var_v1 = (AuthCtx *) *arg0;
    }
    var_v1->alarm = 0;
    return 0;
}

s32 func_00003514(AuthAlarmArg *arg0) {
    s32 temp_a3;
    Peer *var_v1;

    var_v1 = (Peer *) ((struct alarmarg *)arg0)->peer;
    temp_a3 = var_v1->flags;
    if (!(temp_a3 & 0x10)) {
        var_v1->flags = (s32) (temp_a3 | 0x10);
        sceKernelSendMbx((u32)((struct alarmarg *)arg0)->ctx->mbx, (u8 *)var_v1 + 0x284);
        var_v1 = (Peer *) ((struct alarmarg *)arg0)->peer;
    }
    var_v1->alarm[0] = 0;
    return 0;
}

s32 func_0000356C(void *arg0) {
    s32 temp_a3;
    Peer *var_v1;

    var_v1 = (Peer *) ((struct alarmarg *)arg0)->peer;
    temp_a3 = var_v1->flags;
    if (!(temp_a3 & 0x20)) {
        var_v1->flags = (s32) (temp_a3 | 0x20);
        sceKernelSendMbx((u32)((struct alarmarg *)arg0)->ctx->mbx, (u8 *)var_v1 + 0x29C);
        var_v1 = (Peer *) ((struct alarmarg *)arg0)->peer;
    }
    var_v1->alarm[1] = 0;
    return 0;
}

s32 func_000035C4(AuthAlarmArg *arg0) {
    s32 temp_a3;
    Peer *var_v1;

    var_v1 = (Peer *) ((struct alarmarg *)arg0)->peer;
    temp_a3 = var_v1->flags;
    if (!(temp_a3 & 0x40)) {
        var_v1->flags = (s32) (temp_a3 | 0x40);
        sceKernelSendMbx((u32)((struct alarmarg *)arg0)->ctx->mbx, (u8 *)var_v1 + 0x2CC);
        var_v1 = (Peer *) ((struct alarmarg *)arg0)->peer;
    }
    var_v1->alarm[3] = 0;
    return 0;
}

s32 func_0000361C(AuthAlarmArg *arg0) {
    s32 temp_a3;
    Peer *var_v1;

    var_v1 = (Peer *) ((struct alarmarg *)arg0)->peer;
    temp_a3 = var_v1->flags;
    if (!(temp_a3 & 0x80)) {
        var_v1->flags = (s32) (temp_a3 | 0x80);
        sceKernelSendMbx((u32)((struct alarmarg *)arg0)->ctx->mbx, (u8 *)var_v1 + 0x2B4);
        var_v1 = (Peer *) ((struct alarmarg *)arg0)->peer;
    }
    var_v1->alarm[2] = 0;
    return 0;
}

typedef struct Peer100 Peer100;
typedef struct AuthCtx100 AuthCtx100;
typedef enum { AUTH_MSG_NONE = 0 } AuthMsgType100;
typedef enum { PEER_STATE_INIT = 0 } PeerState100;
struct authmsg100 {
    int hdr[2];
    AuthMsgType100 type;
    Peer100 *peer;
};
struct alarmarg100 {
    AuthCtx100 *ctx;
    Peer100 *peer;
    struct authmsg100 msg;
};
struct Peer100 {
    Peer100 *next;
    Peer100 **prev;
    PeerState100 state;
    struct sa sa;
    AuthKey key;
    unsigned char pad[0x27C - 0x15C];
    struct alarmarg100 arg[4];
    int alarm[5];
};
struct AuthCtx100 {
    int unk0[4];
    Peer100 *first;
    Peer100 **last;
    int npeers;
};

void func_00003674(AuthCtx100 *ctx, Peer100 *peer, EtherAddr *mac, AuthKey *key)
{
    peer->next = NULL;
    peer->prev = NULL;
    peer->sa.mac = *mac;
    peer->key = *key;

    peer->alarm[4] = 0;
    peer->alarm[0] = 0;
    peer->alarm[1] = 0;
    peer->alarm[2] = 0;
    peer->alarm[3] = 0;
    peer->arg[0].peer = peer;
    peer->arg[0].msg.peer = peer;
    peer->arg[1].peer = peer;
    peer->arg[1].msg.peer = peer;
    peer->arg[2].peer = peer;
    peer->arg[2].msg.peer = peer;
    peer->arg[3].peer = peer;
    peer->arg[3].msg.peer = peer;
    peer->arg[0].msg.type = 1;
    peer->arg[1].msg.type = 2;
    peer->arg[2].msg.type = 4;
    peer->arg[3].msg.type = 5;
    peer->state = 0;
    peer->arg[0].ctx = ctx;
    peer->arg[1].ctx = ctx;
    peer->arg[2].ctx = ctx;
    peer->arg[3].ctx = ctx;
    peer->next = NULL;
    peer->prev = ctx->last;
    *ctx->last = peer;
    ctx->last = &peer->next;
    ctx->npeers++;
}

void func_00003BB0(AuthCtx *ctx, Peer *peer)
{
	if (peer == NULL)
		return;
	cancelAlarm(&peer->alarm[2]);
	cancelAlarm(&peer->alarm[0]);
	cancelAlarm(&peer->alarm[1]);
	cancelAlarm(&peer->alarm[3]);
	if (peer->next != NULL)
		peer->next->prev = peer->prev;
	else
		ctx->last = peer->prev;
	*peer->prev = peer->next;
	ctx->npeers--;
	sceNetFreeInternal(peer);
}

Peer *func_00003E04(AuthCtx *ctx, const unsigned char *mac)
{
	Peer *p;

	for (p = ctx->first; p; p = p->next)
		if (memcmp(p->sa.mac.data, mac, 6) == 0)
			break;
	return p;
}

void func_00003E5C(AuthCtx *ctx, Peer *peer, int state)
{
	sceKernelWaitSema(D_00004600, 1, 0);
	if (peer->state != 4 && state == 4)
		func_00001690(&peer->sa);
	if (peer->state == 4 && state != 4)
		func_00001770(&peer->sa);
	sceKernelSignalSema(D_00004600, 1);
	peer->state = state;
}

void func_000039D4(s32 *arg0, s32 arg1) {
    *arg0 = arg1;
}

int func_00003F2C(void)
{
	D_00003FE0 = sceKernelCreateSema("SceNetAdhocAuthLock", 0, 1, 1, 0);
	if (D_00003FE0 < 0)
		return D_00003FE0;
	D_00003FE4 = -1;
	return 0;
}

void func_00003F80(void)
{
    if (D_00003FE0 > 0)
        sceKernelDeleteSema(D_00003FE0);
    D_00003FE0 = -1;
}

s32 func_00003FBC(void) {
    s32 temp_v0;
    s32 var_v1;

    temp_v0 = sceKernelGetThreadId();
    var_v1 = 0;
    if (temp_v0 != D_00003FE4) {
        sceKernelWaitSema(D_00003FE0, 1, NULL);
        D_00003FE4 = temp_v0;
        var_v1 = 1;
    }
    return var_v1;
}

void func_00003AC8(s32 arg0) {
    if (arg0 == 0) {

    } else {
        D_00003FE4 = -1;
        sceKernelSignalSema(D_00003FE0, 1);
    }
}

s32 module_start(void) {
    return 0;
}

s32 module_stop(void) {
    return 0;
}
#endif
