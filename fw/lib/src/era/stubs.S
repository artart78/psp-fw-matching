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
#ifdef F_ThreadManForKernel_0006
#if NID_SORTED
	IMPORT_FUNC_ORD  "ThreadManForKernel", D6DA4BA1, 0xD6DA4BA1, sceKernelCreateSema
#else
	IMPORT_FUNC_ORD  "ThreadManForKernel", 05, 0xD6DA4BA1, sceKernelCreateSema
#endif
#endif
#ifdef F_ThreadManForKernel_0007
#if NID_SORTED
	IMPORT_FUNC_ORD  "ThreadManForKernel", 28B6489C, 0x28B6489C, sceKernelDeleteSema
#else
	IMPORT_FUNC_ORD  "ThreadManForKernel", 06, 0x28B6489C, sceKernelDeleteSema
#endif
#endif
#ifdef F_ThreadManForKernel_0008
#if NID_SORTED
	IMPORT_FUNC_ORD  "ThreadManForKernel", 3F53E640, 0x3F53E640, sceKernelSignalSema
#else
	IMPORT_FUNC_ORD  "ThreadManForKernel", 07, 0x3F53E640, sceKernelSignalSema
#endif
#endif
#ifdef F_ThreadManForKernel_0009
#if NID_SORTED
	IMPORT_FUNC_ORD  "ThreadManForKernel", 4E3A1105, 0x4E3A1105, sceKernelWaitSema
#else
	IMPORT_FUNC_ORD  "ThreadManForKernel", 08, 0x4E3A1105, sceKernelWaitSema
#endif
#endif
#ifdef F_ThreadManForKernel_0010
#if NID_SORTED
	IMPORT_FUNC_ORD  "ThreadManForKernel", 58B1F937, 0x58B1F937, sceKernelPollSema
#else
	IMPORT_FUNC_ORD  "ThreadManForKernel", 09, 0x58B1F937, sceKernelPollSema
#endif
#endif
#ifdef F_ThreadManForKernel_0011
	IMPORT_FUNC_ORD  "ThreadManForKernel", 0DDCD2C9, 0x0DDCD2C9, sceKernelTryLockMutex
#endif
#ifdef F_ThreadManForKernel_0012
	IMPORT_FUNC_ORD  "ThreadManForKernel", 6B30100F, 0x6B30100F, sceKernelUnlockMutex
#endif
#ifdef F_ThreadManForKernel_0013
	IMPORT_FUNC_ORD  "ThreadManForKernel", B011B11F, 0xB011B11F, sceKernelLockMutex
#endif
#ifdef F_ThreadManForKernel_0014
	IMPORT_FUNC_ORD  "ThreadManForKernel", B7D098C6, 0xB7D098C6, sceKernelCreateMutex
#endif
#ifdef F_ThreadManForKernel_0015
	IMPORT_FUNC_ORD  "ThreadManForKernel", F8170FBE, 0xF8170FBE, sceKernelDeleteMutex
#endif

#ifdef F_sceSysEventForKernel_0000
	IMPORT_START "sceSysEventForKernel", ((0x0001 << 16) | LIB_VER), 5, 1
#endif
#ifdef F_sceSysEventForKernel_0001
	IMPORT_FUNC_ORD  "sceSysEventForKernel", CD9E4BB5, 0xCD9E4BB5, sceKernelRegisterSysEventHandler
#endif
#ifdef F_sceSysEventForKernel_0002
	IMPORT_FUNC_ORD  "sceSysEventForKernel", D7D3FDCD, 0xD7D3FDCD, sceKernelUnregisterSysEventHandler
#endif

#ifdef F_sceI2c_driver_0000
	IMPORT_START "sceI2c_driver", ((0x0001 << 16) | LIB_VER), 5, 1
#endif
#ifdef F_sceI2c_driver_0001
	IMPORT_FUNC_ORD  "sceI2c_driver", I2C_ORD_SETCLK, I2C_NID_SETCLK, sceI2cSetClock
#endif
#ifdef F_sceI2c_driver_0002
	IMPORT_FUNC_ORD  "sceI2c_driver", I2C_ORD_TX, I2C_NID_TX, sceI2cMasterTransmit
#endif
#ifdef F_sceI2c_driver_0003
	IMPORT_FUNC_ORD  "sceI2c_driver", I2C_ORD_TXRX, I2C_NID_TXRX, sceI2cMasterTransmitReceive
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
