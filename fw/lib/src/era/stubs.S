	.set noreorder
#include "pspimport.s"

#ifdef F_InterruptManagerForKernel_0000
	IMPORT_START "InterruptManagerForKernel", ((0x0009 << 16) | LIB_VER), INT_LEN, 1
#endif
#ifdef F_InterruptManagerForKernel_0001
#if NID_SORTED
	IMPORT_FUNC_ORD  "InterruptManagerForKernel", 092968F4, 0x092968F4, sceKernelCpuSuspendIntr
#else
	IMPORT_FUNC_ORD  "InterruptManagerForKernel", 00, 0x092968F4, sceKernelCpuSuspendIntr
#endif
#endif
#ifdef F_InterruptManagerForKernel_0002
#if NID_SORTED
	IMPORT_FUNC_ORD  "InterruptManagerForKernel", 5F10D406, 0x5F10D406, sceKernelCpuResumeIntr
#else
	IMPORT_FUNC_ORD  "InterruptManagerForKernel", 01, 0x5F10D406, sceKernelCpuResumeIntr
#endif
#endif
#ifdef F_InterruptManagerForKernel_0003
#if NID_SORTED
	IMPORT_FUNC_ORD  "InterruptManagerForKernel", 3B84732D, 0x3B84732D, sceKernelCpuResumeIntrWithSync
#else
	IMPORT_FUNC_ORD  "InterruptManagerForKernel", 02, 0x3B84732D, sceKernelCpuResumeIntrWithSync
#endif
#endif
#ifdef F_InterruptManagerForKernel_0004
#if NID_SORTED
	IMPORT_FUNC_ORD  "InterruptManagerForKernel", 58DD8978, 0x58DD8978, sceKernelRegisterIntrHandler
#else
	IMPORT_FUNC_ORD  "InterruptManagerForKernel", 03, 0x58DD8978, sceKernelRegisterIntrHandler
#endif
#endif
#ifdef F_InterruptManagerForKernel_0005
#if NID_SORTED
	IMPORT_FUNC_ORD  "InterruptManagerForKernel", F987B1F0, 0xF987B1F0, sceKernelReleaseIntrHandler
#else
	IMPORT_FUNC_ORD  "InterruptManagerForKernel", 04, 0xF987B1F0, sceKernelReleaseIntrHandler
#endif
#endif
#ifdef F_InterruptManagerForKernel_0006
#if NID_SORTED
	IMPORT_FUNC_ORD  "InterruptManagerForKernel", 4D6E7305, 0x4D6E7305, sceKernelEnableIntr
#else
	IMPORT_FUNC_ORD  "InterruptManagerForKernel", 05, 0x4D6E7305, sceKernelEnableIntr
#endif
#endif
#ifdef F_InterruptManagerForKernel_0007
#if NID_SORTED
	IMPORT_FUNC_ORD  "InterruptManagerForKernel", D774BA45, 0xD774BA45, sceKernelDisableIntr
#else
	IMPORT_FUNC_ORD  "InterruptManagerForKernel", 06, 0xD774BA45, sceKernelDisableIntr
#endif
#endif

#ifdef F_SysclibForKernel_0000
	IMPORT_START "SysclibForKernel", ((0x0001 << 16) | LIB_VER), 5, 1
#endif
#ifdef F_SysclibForKernel_0001
	IMPORT_FUNC_ORD  "SysclibForKernel", 10F3BB61, 0x10F3BB61, memset
#endif

#ifdef F_ThreadManForKernel_0000
	IMPORT_START "ThreadManForKernel", ((0x0001 << 16) | LIB_VER), TM_LEN, 1
#endif
#ifdef F_ThreadManForKernel_0001
#if NID_SORTED
	IMPORT_FUNC_ORD  "ThreadManForKernel", 55C20A00, 0x55C20A00, sceKernelCreateEventFlag
#else
	IMPORT_FUNC_ORD  "ThreadManForKernel", 00, 0x55C20A00, sceKernelCreateEventFlag
#endif
#endif
#ifdef F_ThreadManForKernel_0002
#if NID_SORTED
	IMPORT_FUNC_ORD  "ThreadManForKernel", EF9E4C70, 0xEF9E4C70, sceKernelDeleteEventFlag
#else
	IMPORT_FUNC_ORD  "ThreadManForKernel", 01, 0xEF9E4C70, sceKernelDeleteEventFlag
#endif
#endif
#ifdef F_ThreadManForKernel_0003
#if NID_SORTED
	IMPORT_FUNC_ORD  "ThreadManForKernel", 1FB15A32, 0x1FB15A32, sceKernelSetEventFlag
#else
	IMPORT_FUNC_ORD  "ThreadManForKernel", 02, 0x1FB15A32, sceKernelSetEventFlag
#endif
#endif
#ifdef F_ThreadManForKernel_0004
#if NID_SORTED
	IMPORT_FUNC_ORD  "ThreadManForKernel", 402FCF22, 0x402FCF22, sceKernelWaitEventFlag
#else
	IMPORT_FUNC_ORD  "ThreadManForKernel", 03, 0x402FCF22, sceKernelWaitEventFlag
#endif
#endif
#ifdef F_ThreadManForKernel_0005
#if NID_SORTED
	IMPORT_FUNC_ORD  "ThreadManForKernel", 812346E4, 0x812346E4, sceKernelClearEventFlag
#else
	IMPORT_FUNC_ORD  "ThreadManForKernel", 04, 0x812346E4, sceKernelClearEventFlag
#endif
#endif

#ifdef F_sceSuspendForKernel_0000
	IMPORT_START "sceSuspendForKernel", ((0x0001 << 16) | LIB_VER), 5, 1
#endif
#ifdef F_sceSuspendForKernel_0001
	IMPORT_FUNC_ORD  "sceSuspendForKernel", 00, 0x91A77137, sceKernelRegisterSuspendHandler
#endif
#ifdef F_sceSuspendForKernel_0002
	IMPORT_FUNC_ORD  "sceSuspendForKernel", 01, 0xB43D1A8C, sceKernelRegisterResumeHandler
#endif

#ifdef F_KDebugForKernel_0000
	IMPORT_START "KDebugForKernel", ((0x0001 << 16) | LIB_VER), 5, 1
#endif
#ifdef F_KDebugForKernel_0001
	IMPORT_FUNC_ORD  "KDebugForKernel", 84F370BC, 0x84F370BC, Kprintf
#endif
