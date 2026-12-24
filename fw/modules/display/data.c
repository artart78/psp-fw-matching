typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];
extern char func_00000468[];
extern char func_00002C9C[];
extern char func_00002C7C[];
extern char func_00002CC0[];
extern char func_00002CF8[];

u8 g_display[0x8c] __attribute__((section(".bss"), aligned(4)));
u8 g_Vblank[0x18] __attribute__((section(".bss")));

void *D_000020D0[27] __attribute__((section(".data"), aligned(4))) = { (void *)0x00000040, (void *)(__executable_start + 0x1f94), (void *)0x00ffff00, (void *)func_00000468, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x0000002c, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)func_00002C9C, (void *)func_00002C7C, (void *)func_00002C9C, (void *)func_00002CC0, (void *)func_00002CF8, (void *)0x00000000 };
void *D_0000213C[3] __attribute__((section(".data"), aligned(4))) = { (void *)0x0000000c, (void *)0x00000020, (void *)((u8 *)&D_000020D0 + 0x40) };
