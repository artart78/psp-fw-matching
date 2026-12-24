typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];
extern char func_00000590[];

u8 D_000008E0[0x98] __attribute__((section(".bss"), aligned(4)));

void *D_000008A0[16] __attribute__((section(".data"), aligned(4))) = { (void *)0x00000040, (void *)(__executable_start + 0x848), (void *)0x00ffff00, (void *)func_00000590, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000 };
