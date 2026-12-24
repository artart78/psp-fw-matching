typedef unsigned char u8;
typedef unsigned int u32;

extern char __executable_start[];
extern char func_00000978[];
extern char func_00000AAC[];
extern char func_00000A7C[];
extern char func_00000AE0[];
extern char func_00000B28[];
extern char func_00000B54[];

u8 D_00000E80[0x14] __attribute__((section(".bss"), aligned(4)));
u8 D_00000D44[0xc] __attribute__((section(".bss")));

void *D_00000CB0[27] __attribute__((section(".data"), aligned(4))) = { (void *)0x00000040, (void *)(__executable_start + 0xc8c), (void *)0x00ffff00, (void *)func_00000978, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x0000002c, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)0x00000000, (void *)func_00000AAC, (void *)func_00000A7C, (void *)func_00000AAC, (void *)func_00000AE0, (void *)func_00000B28, (void *)func_00000B54 };
void *D_00000D1C[3] __attribute__((section(".data"), aligned(4))) = { (void *)0x0000000c, (void *)0x00000020, (void *)((u8 *)&D_00000CB0 + 0x40) };
