typedef unsigned char u8;
typedef unsigned int u32;

extern char func_00000180[];
extern char func_00000530[];
extern char func_000005B8[];
extern char func_000007B0[];

u8 D_00001F20[0x104] __attribute__((section(".bss"), aligned(4)));

void *D_00001F00[5] __attribute__((section(".data"), aligned(4))) = { (void *)0x050000ff, (void *)func_00000180, (void *)func_00000530, (void *)func_000005B8, (void *)func_000007B0 };
