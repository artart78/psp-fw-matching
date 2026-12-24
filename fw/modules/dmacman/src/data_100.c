typedef unsigned char u8;
typedef unsigned int u32;

u8 g_dmaOps[0x2a00] __attribute__((section(".bss"), aligned(4)));
u8 g_dmaFreeOp[0x4] __attribute__((section(".bss")));
u8 g_dmaQueueHead[0x4] __attribute__((section(".bss")));
u8 g_dmaQueueTail[0x4] __attribute__((section(".bss")));
u8 g_dmaCh[0x50] __attribute__((section(".bss")));
u8 g_dmacSave[0x1c] __attribute__((section(".bss")));
