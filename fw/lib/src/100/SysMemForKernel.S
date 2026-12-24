	.set noreorder

#include "pspimport.s"

#ifdef F_SysMemForKernel_0000
	IMPORT_START SysMemForKernel, 0x00010000, 5
#endif
#ifdef F_SysMemForKernel_0001
	IMPORT_FUNC SysMemForKernel, 0x1C1FBFE7, sceKernelCreateHeap
#endif
#ifdef F_SysMemForKernel_0002
	IMPORT_FUNC SysMemForKernel, 0xC9805775, sceKernelDeleteHeap
#endif
#ifdef F_SysMemForKernel_0003
	IMPORT_FUNC SysMemForKernel, 0x636C953B, sceKernelAllocHeapMemory
#endif
#ifdef F_SysMemForKernel_0004
	IMPORT_FUNC SysMemForKernel, 0x7B749390, sceKernelFreeHeapMemory
#endif
#ifdef F_SysMemForKernel_0005
	IMPORT_FUNC SysMemForKernel, 0x55A40B2C, sceKernelQueryMemoryPartitionInfo
#endif
#ifdef F_SysMemForKernel_0006
	IMPORT_FUNC SysMemForKernel, 0xA2A65F0E, sceKernelFillFreeBlock
#endif
#ifdef F_SysMemForKernel_0007
	IMPORT_FUNC SysMemForKernel, 0x237DBD4F, sceKernelAllocPartitionMemory
#endif
#ifdef F_SysMemForKernel_0008
	IMPORT_FUNC SysMemForKernel, 0xCE5544F4, sceKernelResizeMemoryBlock
#endif
#ifdef F_SysMemForKernel_0009
	IMPORT_FUNC SysMemForKernel, 0xB6D61D02, sceKernelFreePartitionMemory
#endif
#ifdef F_SysMemForKernel_0010
	IMPORT_FUNC SysMemForKernel, 0x2A3E5280, sceKernelQueryMemoryInfo
#endif
#ifdef F_SysMemForKernel_0011
	IMPORT_FUNC SysMemForKernel, 0xEB4C0E1B, sceKernelQueryBlockSize
#endif
#ifdef F_SysMemForKernel_0012
	IMPORT_FUNC SysMemForKernel, 0x82CCA14F, sceKernelQueryMemoryBlockInfo
#endif
#ifdef F_SysMemForKernel_0013
	IMPORT_FUNC SysMemForKernel, 0x9D9A5BA1, sceKernelGetBlockHeadAddr
#endif
#ifdef F_SysMemForKernel_0014
	IMPORT_FUNC SysMemForKernel, 0xCF4DE78C, sceKernelGetUIDcontrolBlock
#endif
