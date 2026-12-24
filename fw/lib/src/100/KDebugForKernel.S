	.set noreorder

#include "pspimport.s"

#ifdef F_KDebugForKernel_0000
	IMPORT_START KDebugForKernel, 0x00010000, 5
#endif
#ifdef F_KDebugForKernel_0001
	IMPORT_FUNC KDebugForKernel, 0x2FF4E9F9, sceKernelAssert
#endif
#ifdef F_KDebugForKernel_0002
	IMPORT_FUNC KDebugForKernel, 0xE146606D, sceKernelRegisterDebugPutchar
#endif
#ifdef F_KDebugForKernel_0003
	IMPORT_FUNC KDebugForKernel, 0x84F370BC, Kprintf
#endif
#ifdef F_KDebugForKernel_0004
	IMPORT_FUNC KDebugForKernel, 0x5CE9838B, sceKernelDebugWrite
#endif
#ifdef F_KDebugForKernel_0005
	IMPORT_FUNC KDebugForKernel, 0x66253C4E, sceKernelRegisterDebugWrite
#endif
#ifdef F_KDebugForKernel_0006
	IMPORT_FUNC KDebugForKernel, 0xE6554FDA, sceKernelRegisterDebugRead
#endif
#ifdef F_KDebugForKernel_0007
	IMPORT_FUNC KDebugForKernel, 0x7D1C74F0, sceKernelDebugEchoSet
#endif
#ifdef F_KDebugForKernel_0008
	IMPORT_FUNC KDebugForKernel, 0x24C32559, sceKernelDipsw
#endif
#ifdef F_KDebugForKernel_0009
	IMPORT_FUNC KDebugForKernel, 0xD636B827, sceKernelDipswAll
#endif
#ifdef F_KDebugForKernel_0010
	IMPORT_FUNC KDebugForKernel, 0x333DCEC7, sceKernelSm1RegisterOperations
#endif
#ifdef F_KDebugForKernel_0011
	IMPORT_FUNC KDebugForKernel, 0xE892D9A1, sceKernelSm1ReferOperations
#endif
#ifdef F_KDebugForKernel_0012
	IMPORT_FUNC KDebugForKernel, 0xB7251823, sceKernelDeci2pReferOperations
#endif
