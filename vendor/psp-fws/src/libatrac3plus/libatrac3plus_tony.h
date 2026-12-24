/*
 * Source: psp-fws/src/libatrac3plus/libatrac3plus_tony.h (commit 7ab628dd)
 * Changes: none (copied verbatim).
 */
#ifndef ATRAC_H
#define ATRAC_H

typedef struct AtracInfo {
	int codec;
	int channel;
	unsigned int sampleSize;
	unsigned int unkC;
	unsigned int unk10;
	unsigned int unk14;
	unsigned int unk18;
	unsigned int unk1C;
	int unk20;
	int loopNum;
	unsigned int unk28;
	unsigned int unk2C;
	unsigned int unk30;
	unsigned int state;
	int unk38;
	unsigned int unk3C;
	unsigned char *unk40;
	unsigned int unk44;
	unsigned int unk48;
	unsigned char *unk4C;
	unsigned int unk50;
	unsigned int unk54;
} AtracInfo;

unsigned int func_00002CE0(AtracInfo *info);

typedef struct {
	int codec;
	unsigned int sampleSize;
	int bitrate;
} BitrateEnt;

extern BitrateEnt D_000038B4[10];

typedef struct {
	unsigned int d1;
	unsigned int d2;
	unsigned char d4[8];
} Guid;

typedef struct {
	unsigned short tag;
	unsigned short nChannels;
	unsigned int rate;
	unsigned int bytesPerSec;
	unsigned short nBlockAlign;
	unsigned short bits;
	unsigned short cbSize;
	unsigned short validBits;
	unsigned int unk14;
	unsigned int guid1;
	unsigned short guid2[2];
	unsigned char guid4[8];
	unsigned short unk28;
	unsigned char unk2A[2];
	unsigned char unk2C[8];
	char pad34[0x40 - 0x34];
} WaveFmt;

typedef struct {
	unsigned char *buf;
	unsigned int unk4;
	unsigned int unk8;
	unsigned int unkC;
	unsigned char *unk10;
	unsigned int unk14;
	unsigned int unk18;
	unsigned int unk1C;
} AtracBufInfo;

typedef struct {
	int inUse;
	char pad4[0x44 - 0x4];
	unsigned int codec[26];
	unsigned int edram;
	char padB0[0xF0 - 0xB0];
	AtracInfo info;
} AtracCtx;

static inline int frameSamples(AtracInfo *info)
{
	int n = 0x800;

	if (info->codec == 0x1001)
		n = 0x400;
	return n;
}

static inline unsigned int umin(unsigned int a, unsigned int b)
{
	if (b >= a)
		b = a;
	return b;
}

static inline int frameSkip(AtracInfo *info)
{
	int n = 0x170;

	if (info->codec == 0x1001)
		n = 0x45;
	return n;
}

extern AtracCtx D_000039A0[4];

int sceKernelCpuSuspendIntr(void);
void sceKernelCpuResumeIntr(int intr);
int sceAudiocodecInit(unsigned int *codec, int type);
int sceAudiocodecCheckNeedMem(unsigned int *codec, int type);
int sceAudiocodecGetEDRAM(unsigned int *codec, int type);
int sceAudiocodecReleaseEDRAM(unsigned int *codec);
void func_000016A4(AtracCtx *ctx, int codec);
void func_00002320(unsigned char *dst, unsigned char *src, int n);
void func_000031B4(AtracInfo *info, AtracBufInfo *out);
void func_000031CC(AtracInfo *info, AtracBufInfo *out);
void func_000031E4(AtracInfo *info, AtracBufInfo *out);
void func_00003478(AtracInfo *info, unsigned int pos, AtracBufInfo *out);
unsigned int func_000022E4(unsigned int a, unsigned int b);

typedef struct {
	unsigned int value;
	unsigned int sampleSize;
	unsigned int key;
} ParamEnt;

extern ParamEnt D_00003900[3];

int func_00000D30(AtracCtx *ctx, WaveFmt *fmt);
int sceAtracGetAtracID(int codec);
unsigned int func_00002B44(AtracInfo *info);
unsigned int func_00002C24(AtracInfo *info);
int sceAtracReleaseAtracID(unsigned int id);
int func_00000E00(AtracCtx *ctx);
int func_00000E84(unsigned int size, unsigned int key, unsigned int *out);
int func_00000EEC(AtracCtx *ctx, short *out, int *samples, int *finish);
int sceAudiocodecDecode(unsigned int *codec, int type);
unsigned int func_000010D0(AtracInfo *info);
int func_000028CC(AtracInfo *info);

int func_00002150(AtracInfo *info);
int func_00002A78(AtracInfo *info);
int func_00002218(AtracInfo *info);
int func_00001F9C(const unsigned char *a, const unsigned char *b, unsigned int n);
void func_00002918(AtracInfo *info);
int func_00002CC8(AtracInfo *info);
void func_00003238(AtracInfo *info, unsigned int pos, AtracBufInfo *out);
void func_000035A4(AtracInfo *info, unsigned int pos, unsigned int x, unsigned int y);
int func_000033A0(AtracInfo *info, unsigned int pos, unsigned int x, unsigned int y);
int func_00001748(unsigned char *buf, unsigned int size, WaveFmt *fmt, unsigned int *a, unsigned int *c, unsigned int *d, int *e, int *f, int *g);
int func_00001E24(Guid *a, Guid *b);
unsigned int func_00001DFC(const unsigned char *buf, unsigned int *pos, unsigned int size);
#if FW_VERSION == 100
extern BitrateEnt D_00003924[10];
unsigned int func_00001E8C(const unsigned char *buf, unsigned int *pos, unsigned int size);
#else
unsigned short func_00001E8C(const unsigned char *buf, unsigned int *pos, unsigned int size);
#endif
extern Guid D_00003834;
extern Guid D_00003844;
int func_000024A0(AtracInfo *info, WaveFmt *fmt, unsigned char *buf, unsigned int a, unsigned int bufSize, unsigned int b, unsigned int c, unsigned int d, int e, int f, int g);
int func_00002588(AtracInfo *info, int type);
void func_00002550(AtracInfo *info, unsigned int x, WaveFmt *fmt);
void func_00002628(AtracInfo *info, unsigned int endSample, unsigned int dataSize, int skip0, int loopStart, int loopEnd);
void func_00002714(AtracInfo *info, unsigned int a1, unsigned int a2, unsigned int a3, unsigned int a4, unsigned int a5);
int func_000026C0(AtracInfo *info);
int func_000027F8(AtracInfo *info, unsigned int a, unsigned int b);
unsigned int func_00002F7C(unsigned int a, unsigned int b, unsigned int c, unsigned int d);
unsigned int func_00002FE0(unsigned int a, unsigned int b, unsigned int start, unsigned int end, unsigned int lim);
unsigned int func_000030D0(AtracInfo *info);
int func_000020FC(AtracInfo *info, unsigned int pos);
#endif
