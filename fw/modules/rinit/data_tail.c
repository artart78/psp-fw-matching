typedef unsigned int u32;

u32 __malloc_sbrk_base __attribute__((section(".data"), aligned(4))) = 0xffffffff;
