	.set noreorder

#include "pspimport.s"

#ifdef F_InitForKernel_weak_0000
	IMPORT_START InitForKernel, 0x00090000, 5
#endif
#ifdef F_InitForKernel_weak_0001
	IMPORT_FUNC InitForKernel, 0x2C6E9FE9, sceKernelGetChunk
#endif
#ifdef F_InitForKernel_weak_0002
	IMPORT_FUNC InitForKernel, 0x7A2333AD, sceKernelInitApitype
#endif
#ifdef F_InitForKernel_weak_0003
	IMPORT_FUNC InitForKernel, 0xA6E71B93, sceKernelInitFileName
#endif
