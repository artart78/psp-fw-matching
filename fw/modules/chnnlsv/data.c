typedef unsigned char u8;
typedef unsigned int u32;

u8 D_000014C0[0x840] __attribute__((section(".bss"), aligned(64)));
u8 D_00001D00[0x814] __attribute__((section(".bss")));
u8 D_00002AD4[0x4] __attribute__((section(".bss")));
u8 D_00002AD8[0x28] __attribute__((section(".bss")));

void *__data_00001480 __attribute__((section(".data"), aligned(4))) = (void *)&D_000014C0;
void *D_00001484 __attribute__((section(".data"), aligned(4))) = (void *)((u8 *)&D_000014C0 + 0x14);
void *D_00001488 __attribute__((section(".data"), aligned(4))) = (void *)&D_00001D00;
void *D_0000148C __attribute__((section(".data"), aligned(4))) = (void *)((u8 *)&D_00001D00 + 0x14);
