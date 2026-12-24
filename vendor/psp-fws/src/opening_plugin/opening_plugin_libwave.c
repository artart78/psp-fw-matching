/*
 * Source: psp-fws/src/opening_plugin/opening_plugin_libwave.c (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
/* compiler[350,351,352]: 1.6.1 */
/* cflags[350,351,352]: -O2 -frename-registers */
/* SDK libwave.o (cc1 1.6.1), after psp-compiler-ground decomp_src/psp184/UCJS90007/libwave.c */
#include "common.h"

#if FW_VERSION >= 350
#include "common.h"
/* libwave_sdk.h (inlined) */
/* cflags: -O2 -frename-registers */
#include "common.h"

typedef struct {
	void *data;
	unsigned int size;
	int vol_l;
	int vol_r;
	int unk10;
	int unk14;
	int flags;
	int stat;
	int pos;
	int unk24;
	int unk28;
	int unk2C;
	int unk30;
	int unk34;
	int unk38;
	int unk3C;
	int unk40;
	int unk44;
	int unk48;
} SceWaveVoice;

typedef struct {
	int thid;
	int ch;
	int prio;
} SceWaveMain;

extern volatile int D_00010490;
extern volatile int D_00010494;
extern char D_0008BE6C[];
extern char D_0008BEDC[];
extern SceWaveVoice D_00011318[8];
extern SceWaveVoice D_00011578[8];
extern SceWaveMain D_000117D8;
extern void *D_000117E4;
extern void *D_000117E8;
extern int D_000117EC[3];

int sceAudioChReserve(int channel, int samplecount, int format);
int sceAudioChRelease(int channel);
int sceAudioSetChannelDataLen(int channel, int samplecount);
int sceAudioChangeChannelVolume(int channel, int leftvol, int rightvol);

int func_000020F8(unsigned int ch);
int func_00002390(unsigned int ch);
int sceAudioOutputPanned(int channel, int leftvol, int rightvol, void *buffer);
int sceAudioOutputPannedBlocking(int channel, int leftvol, int rightvol, void *buffer);
int sceAudioOutputBlocking(int channel, int vol, void *buffer);
int sceAudioChangeChannelConfig(int channel, int format);
int sceAudioGetChannelRestLength(int channel);
int sceKernelCreateThread(const char *name, void *entry, int initPriority, int stackSize, unsigned int attr, void *option);
int sceKernelStartThread(int thid, unsigned int arglen, void *argp);
int sceKernelDelayThread(unsigned int delay);
int sceKernelWaitThreadEnd(int thid, unsigned int *timeout);
int sceKernelDeleteThread(int thid);
int sceKernelExitThread(int status);
extern char D_0008BEEC[2][0x700];
typedef int (*SceWaveCallback)(int ch, void *buf, int size, int arg);
static int func_00020658(char *buf);
int func_00002C88(short *dst, unsigned char *src, int *h1, int *h2);
static void func_00002DC0(int ch, void *dst);
static void func_0000306C(int ch, void *dst);
void func_000211A0(int ch, short *out, short *src);
int func_0002053C(unsigned int args, void *argp);

static __inline__ void wclr_i(void *dst, unsigned int n)
{
	char *p = dst;
	unsigned int i;

	for (i = 0; i < n; i++)
		*p++ = 0;
}

static __inline__ void wcpy_i(void *dst, const void *src, unsigned int n)
{
	char *d = dst;
	const char *s = src;
	unsigned int i;

	for (i = 0; i < n; i++)
		*d++ = *s++;
}

int sceWaveInit(void);
int sceWaveSetVoice(unsigned int ch, void *data, int size, int flags);
int sceWaveSetVolume(unsigned int ch, unsigned int left, unsigned int right);
int sceWaveGetVolume(unsigned int ch, int *left, int *right);
int sceWaveSetVolumeEx(unsigned int ch, unsigned int left, unsigned int right);
int sceWavePlay(unsigned int ch, int left, int right);
int sceWavePlayEx(unsigned int ch, unsigned int left, unsigned int right);
int sceWaveStart(int prio);
int sceWaveSetLoopMode(unsigned int ch, int mode);
int func_00020498(int prio);
int func_0002053C(unsigned int args, void *argp);
int func_00002C88(short *dst, unsigned char *vag, int *hist1, int *hist2);
void func_000211A0(int ch, short *out, short *src);











int sceKernelDeleteThread(int thid);








extern const signed char D_000301A4[2][5];

int func_0000202C(unsigned int ch, int *left, int *right)
{
	if (ch >= 8)
		return 0x80440005;
	if (left == NULL)
		return 0x8044000A;
	if (right == NULL)
		return 0x8044000A;
	*left = D_00011318[ch].vol_l;
	*right = D_00011318[ch].vol_r;
	return 0;
}

int func_0000208C(unsigned int ch, int *rest)
{
	if (ch >= 8)
		return 0x80440005;
	if (rest == NULL)
		return 0x8044000C;
	if (D_00011318[ch].stat == 0)
		*rest = 0;
	else if (!(D_00011318[ch].flags & 0x400))
		*rest = D_00011318[ch].size - D_00011318[ch].pos;
	else
		*rest = 0;
	return 0;
}

int func_000020F8(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	return D_00011318[ch].stat;
}

INCLUDE_ASM("nonmatchings/opening_plugin_libwave", func_0000212C);

int func_00002390(unsigned int ch)
{
	int ret = 0x80440005;

	if (ch < 8) {
		if (D_00011318[ch].stat != 0) {
			D_00011318[ch].flags |= 0x120000;
			D_00011578[ch].stat = 0;
			D_00011578[ch].pos = 0;
			D_00011578[ch].unk30 = 0;
			D_00011578[ch].unk34 = 0;
			D_00011578[ch].unk28 = 0;
			D_00011578[ch].unk2C = 0;
		} else {
			D_00011318[ch].pos = 0;
			D_00011318[ch].unk30 = 0;
			D_00011318[ch].unk34 = 0;
			D_00011318[ch].unk28 = 0;
			D_00011318[ch].unk2C = 0;
		}
		ret = 0;
	}
	return ret;
}

int func_0000241C(unsigned int ch, int samplecount)
{
	if (ch >= 4)
		return 0x80440010;
	if ((unsigned int)(samplecount - 64) > 0xff80)
		return 0x80440011;
	if (samplecount & 0x3f)
		return 0x80440011;
	return sceAudioSetChannelDataLen(D_000117EC[ch], samplecount);
}

int func_0000248C(unsigned int ch, unsigned int left, unsigned int right)
{
	if (ch >= 4)
		return 0x80440010;
	if (left > 0x8000)
		return 0x8044000A;
	if (right > 0x8000)
		return 0x8044000A;
	return sceAudioChangeChannelVolume(D_000117EC[ch], left, right);
}

int func_000024F4(unsigned int ch, unsigned int left, unsigned int right, void *buf)
{
	if (ch >= 4)
		return 0x80440010;
	if (left > 0x8000)
		return 0x8044000A;
	if (right > 0x8000)
		return 0x8044000A;
	return sceAudioOutputPanned(D_000117EC[ch], left, right, buf);
}

int func_0000255C(unsigned int ch, unsigned int left, unsigned int right, void *buf)
{
	if (ch >= 4)
		return 0x80440010;
	if (left > 0x8000)
		return 0x8044000A;
	if (right > 0x8000)
		return 0x8044000A;
	return sceAudioOutputPannedBlocking(D_000117EC[ch], left, right, buf);
}

INCLUDE_ASM("nonmatchings/opening_plugin_libwave", func_000025C4);

int func_00002600(void)
{
	int i;

	if (D_00010490 != 3)
		return 0x80440004;
	for (i = 0; i < 8; i++)
		func_00002390(i);
	D_00010494 = 1;
	sceKernelWaitThreadEnd(D_000117D8.thid, NULL);
	sceKernelDeleteThread(D_000117D8.thid);
	D_00010494 = 0;
	D_00010490 = 1;
	return 0;
}

int func_0000269C(void)
{
	if (D_00010490 != 1)
		return 0x80440002;
	sceAudioChRelease(D_000117D8.ch);
	sceAudioChRelease(D_000117EC[0]);
	sceAudioChRelease(D_000117EC[1]);
	sceAudioChRelease(D_000117EC[2]);
	D_000117E4 = NULL;
	D_000117E8 = NULL;
	D_00010490 = 0;
	return 0;
}

INCLUDE_ASM("nonmatchings/opening_plugin_libwave", func_00002720);

int func_00002778(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	if (D_00011318[ch].stat != 0) {
		D_00011578[ch].stat = 0;
		D_00011318[ch].flags |= 0x140000;
	}
	return 0;
}

int func_000027D8(unsigned int ch)
{
	if (ch >= 8)
		return 0x80440005;
	if (D_00011318[ch].stat == 0)
		D_00011318[ch].stat = 1;
	return 0;
}

void func_0000281C(void)
{
	int i;

	for (i = 0; i < 8; i++)
		func_00002390(i);
}

int func_00002854(unsigned int ch, int format)
{
	if (ch >= 4)
		return 0x80440010;
	return sceAudioChangeChannelConfig(D_000117EC[ch], format);
}

int func_00002890(unsigned int ch)
{
	if (ch >= 4)
		return 0x80440010;
	return sceAudioGetChannelRestLength(D_000117EC[ch]);
}

INCLUDE_RODATA("nonmatchings/opening_plugin_libwave", D_00004204);

INCLUDE_RODATA("nonmatchings/opening_plugin_libwave", D_000102E4);

INCLUDE_RODATA("nonmatchings/opening_plugin_libwave", D_00010308);

INCLUDE_ASM("nonmatchings/opening_plugin_libwave", func_000028CC);

INCLUDE_ASM("nonmatchings/opening_plugin_libwave", func_00002988);

INCLUDE_ASM("nonmatchings/opening_plugin_libwave", func_00002AA0);

INCLUDE_ASM("nonmatchings/opening_plugin_libwave", func_00002C88);

static void func_00002DC0(int ch, void *dst)
{
	char *data = D_00011318[ch].data;
	int ret;

	wclr_i(dst, 0x70);
	switch ((unsigned char)D_00011318[ch].flags) {
	case 0:
		if (D_00011318[ch].pos + 16 <= (int)D_00011318[ch].size) {
			wcpy_i(D_000117E4, data + D_00011318[ch].pos, 16);
			D_00011318[ch].pos += 16;
			func_00002C88(dst, D_000117E4, &D_00011318[ch].unk30, &D_00011318[ch].unk34);
		} else {
			D_00011318[ch].pos = 0;
			D_00011318[ch].stat = 0;
		}
		break;
	case 1:
		if ((int)D_00011318[ch].size < 16)
			break;
		for (;;) {
			if (D_00011318[ch].pos + 16 <= (int)D_00011318[ch].size) {
				unsigned int i = 0;
				char *d = D_000117E4;
				char *s = data + D_00011318[ch].pos;
			cl:
				*d++ = *s++;
				i++;
				if (i < 16)
					goto cl;
				goto decode;
			}
			break;
		}
		D_00011318[ch].pos = D_00011318[ch].unk10;
		wcpy_i(D_000117E4, data + D_00011318[ch].pos, 16);
		goto decode;
	case 2:
		if ((int)D_00011318[ch].size < 16)
			break;
		if (D_00011318[ch].pos + 16 <= (int)D_00011318[ch].size) {
			wcpy_i(D_000117E4, data + D_00011318[ch].pos, 16);
		} else {
			D_00011318[ch].pos = 0;
			D_00011318[ch].stat = 0;
			break;
		}
	decode:
		ret = func_00002C88(dst, D_000117E4, &D_00011318[ch].unk30, &D_00011318[ch].unk34);
		switch (ret) {
		case 6:
			D_00011318[ch].unk10 = D_00011318[ch].pos;
			D_00011318[ch].pos += 16;
			break;
		case 3:
			D_00011318[ch].unk14 = D_00011318[ch].pos;
			D_00011318[ch].pos = D_00011318[ch].unk10;
			break;
		default:
			D_00011318[ch].pos += 16;
			break;
		}
		break;
	}
}

static void func_0000306C(int ch, void *dst)
{
	char *data = D_00011318[ch].data;

	if (!(D_00011318[ch].flags & 1)) {
		if (!(D_00011318[ch].flags & 0x200)) {
			if (D_00011318[ch].pos + 0x38 <= (int)D_00011318[ch].size) {
				wcpy_i(dst, data + D_00011318[ch].pos, 0x38);
				D_00011318[ch].pos += 0x38;
			} else {
				int m;

				wclr_i(dst, 0x70);
				m = D_00011318[ch].size - D_00011318[ch].pos;
				wcpy_i(dst, data + D_00011318[ch].pos, m);
				D_00011318[ch].pos = 0;
				D_00011318[ch].stat = 0;
			}
		} else {
			if (D_00011318[ch].pos + 0x70 <= (int)D_00011318[ch].size) {
				wcpy_i(dst, data + D_00011318[ch].pos, 0x70);
				D_00011318[ch].pos += 0x70;
			} else {
				int m;

				wclr_i(dst, 0x70);
				m = D_00011318[ch].size - D_00011318[ch].pos;
				wcpy_i(dst, data + D_00011318[ch].pos, m);
				D_00011318[ch].pos = 0;
				D_00011318[ch].stat = 0;
			}
		}
	} else {
		for (;;) {
			if (!(D_00011318[ch].flags & 0x200)) {
				if ((int)D_00011318[ch].size >= 0x38) {
					if (D_00011318[ch].pos + 0x38 < (int)D_00011318[ch].size) {
						wcpy_i(dst, data + D_00011318[ch].pos, 0x38);
						D_00011318[ch].pos += 0x38;
					} else {
						int m = D_00011318[ch].size - D_00011318[ch].pos;

						wcpy_i(dst, data + D_00011318[ch].pos, m);
						D_00011318[ch].pos = 0;
						wcpy_i((char *)dst + m, data, 0x38 - m);
						D_00011318[ch].pos = 0x38 - m;
					}
				} else {
					int n, rem;

					n = D_00011318[ch].size - D_00011318[ch].pos;
					wcpy_i(dst, data + D_00011318[ch].pos, n);
					D_00011318[ch].pos = 0;
					rem = 0x38 - n;
					for (;;) {
						if ((int)D_00011318[ch].size < rem) {
							wcpy_i((char *)dst + n, data, D_00011318[ch].size);
							n += D_00011318[ch].size;
							rem -= D_00011318[ch].size;
						} else {
							wcpy_i((char *)dst + n, data, rem);
							D_00011318[ch].pos += rem;
							break;
						}
					}
				}
				return;
			}
			break;
		}
		if ((int)D_00011318[ch].size >= 0x70) {
			if (D_00011318[ch].pos + 0x70 < (int)D_00011318[ch].size) {
				wcpy_i(dst, data + D_00011318[ch].pos, 0x70);
				D_00011318[ch].pos += 0x70;
			} else {
				int m = D_00011318[ch].size - D_00011318[ch].pos;

				wcpy_i(dst, data + D_00011318[ch].pos, m);
				D_00011318[ch].pos = 0;
				wcpy_i((char *)dst + m, data, 0x70 - m);
				D_00011318[ch].pos = 0x70 - m;
			}
		} else {
			int n, rem;

			n = D_00011318[ch].size - D_00011318[ch].pos;
			wcpy_i(dst, data + D_00011318[ch].pos, n);
			D_00011318[ch].pos = 0;
			rem = 0x70 - n;
			for (;;) {
				if ((int)D_00011318[ch].size < rem) {
					wcpy_i((char *)dst + n, data, D_00011318[ch].size);
					n += D_00011318[ch].size;
					rem -= D_00011318[ch].size;
				} else {
					wcpy_i((char *)dst + n, data, rem);
					D_00011318[ch].pos += rem;
					break;
				}
			}
		}
	}
}
#endif
