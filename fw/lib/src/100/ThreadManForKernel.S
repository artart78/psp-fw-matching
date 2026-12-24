	.set noreorder

#include "pspimport.s"

#ifdef F_ThreadManForKernel_0000
	IMPORT_START ThreadManForKernel, 0x00010000, 5
#endif
#ifdef F_ThreadManForKernel_0001
	IMPORT_FUNC ThreadManForKernel, 0xE81CAF8F, sceKernelCreateCallback
#endif
#ifdef F_ThreadManForKernel_0002
	IMPORT_FUNC ThreadManForKernel, 0xEDBA5844, sceKernelDeleteCallback
#endif
#ifdef F_ThreadManForKernel_0003
	IMPORT_FUNC ThreadManForKernel, 0xC11BA8C4, sceKernelNotifyCallback
#endif
#ifdef F_ThreadManForKernel_0004
	IMPORT_FUNC ThreadManForKernel, 0x8FD9F70C, sceKernelSuspendAllUserThreads
#endif
#ifdef F_ThreadManForKernel_0005
	IMPORT_FUNC ThreadManForKernel, 0x278C0DF5, sceKernelWaitThreadEnd
#endif
#ifdef F_ThreadManForKernel_0006
	IMPORT_FUNC ThreadManForKernel, 0xCEADEB47, sceKernelDelayThread
#endif
#ifdef F_ThreadManForKernel_0007
	IMPORT_FUNC ThreadManForKernel, 0xD6DA4BA1, sceKernelCreateSema
#endif
#ifdef F_ThreadManForKernel_0008
	IMPORT_FUNC ThreadManForKernel, 0x28B6489C, sceKernelDeleteSema
#endif
#ifdef F_ThreadManForKernel_0009
	IMPORT_FUNC ThreadManForKernel, 0x3F53E640, sceKernelSignalSema
#endif
#ifdef F_ThreadManForKernel_0010
	IMPORT_FUNC ThreadManForKernel, 0x4E3A1105, sceKernelWaitSema
#endif
#ifdef F_ThreadManForKernel_0011
	IMPORT_FUNC ThreadManForKernel, 0x58B1F937, sceKernelPollSema
#endif
#ifdef F_ThreadManForKernel_0012
	IMPORT_FUNC ThreadManForKernel, 0x55C20A00, sceKernelCreateEventFlag
#endif
#ifdef F_ThreadManForKernel_0013
	IMPORT_FUNC ThreadManForKernel, 0xEF9E4C70, sceKernelDeleteEventFlag
#endif
#ifdef F_ThreadManForKernel_0014
	IMPORT_FUNC ThreadManForKernel, 0x1FB15A32, sceKernelSetEventFlag
#endif
#ifdef F_ThreadManForKernel_0015
	IMPORT_FUNC ThreadManForKernel, 0x812346E4, sceKernelClearEventFlag
#endif
#ifdef F_ThreadManForKernel_0016
	IMPORT_FUNC ThreadManForKernel, 0x402FCF22, sceKernelWaitEventFlag
#endif
#ifdef F_ThreadManForKernel_0017
	IMPORT_FUNC ThreadManForKernel, 0x328C546A, sceKernelWaitEventFlagCB
#endif
#ifdef F_ThreadManForKernel_0018
	IMPORT_FUNC ThreadManForKernel, 0x30FD48F0, sceKernelPollEventFlag
#endif
#ifdef F_ThreadManForKernel_0019
	IMPORT_FUNC ThreadManForKernel, 0x8125221D, sceKernelCreateMbx
#endif
#ifdef F_ThreadManForKernel_0020
	IMPORT_FUNC ThreadManForKernel, 0x86255ADA, sceKernelDeleteMbx
#endif
#ifdef F_ThreadManForKernel_0021
	IMPORT_FUNC ThreadManForKernel, 0xE9B3061E, sceKernelSendMbx
#endif
#ifdef F_ThreadManForKernel_0022
	IMPORT_FUNC ThreadManForKernel, 0x18260574, sceKernelReceiveMbx
#endif
#ifdef F_ThreadManForKernel_0023
	IMPORT_FUNC ThreadManForKernel, 0x56C039B5, sceKernelCreateVpl
#endif
#ifdef F_ThreadManForKernel_0024
	IMPORT_FUNC ThreadManForKernel, 0x89B3D48C, sceKernelDeleteVpl
#endif
#ifdef F_ThreadManForKernel_0025
	IMPORT_FUNC ThreadManForKernel, 0xAF36D708, sceKernelTryAllocateVpl
#endif
#ifdef F_ThreadManForKernel_0026
	IMPORT_FUNC ThreadManForKernel, 0xB736E9FF, sceKernelFreeVpl
#endif
#ifdef F_ThreadManForKernel_0027
	IMPORT_FUNC ThreadManForKernel, 0x39810265, sceKernelReferVplStatus
#endif
#ifdef F_ThreadManForKernel_0028
	IMPORT_FUNC ThreadManForKernel, 0xC07BB470, sceKernelCreateFpl
#endif
#ifdef F_ThreadManForKernel_0029
	IMPORT_FUNC ThreadManForKernel, 0xED1410E0, sceKernelDeleteFpl
#endif
#ifdef F_ThreadManForKernel_0030
	IMPORT_FUNC ThreadManForKernel, 0xD979E9BF, sceKernelAllocateFpl
#endif
#ifdef F_ThreadManForKernel_0031
	IMPORT_FUNC ThreadManForKernel, 0x623AE665, sceKernelTryAllocateFpl
#endif
#ifdef F_ThreadManForKernel_0032
	IMPORT_FUNC ThreadManForKernel, 0xF6414A71, sceKernelFreeFpl
#endif
#ifdef F_ThreadManForKernel_0033
	IMPORT_FUNC ThreadManForKernel, 0xBA6B92E2, sceKernelSysClock2USec
#endif
#ifdef F_ThreadManForKernel_0034
	IMPORT_FUNC ThreadManForKernel, 0xDB738F35, sceKernelGetSystemTime
#endif
#ifdef F_ThreadManForKernel_0035
	IMPORT_FUNC ThreadManForKernel, 0x369ED59D, sceKernelGetSystemTimeLow
#endif
#ifdef F_ThreadManForKernel_0036
	IMPORT_FUNC ThreadManForKernel, 0x6652B8CA, sceKernelSetAlarm
#endif
#ifdef F_ThreadManForKernel_0037
	IMPORT_FUNC ThreadManForKernel, 0x7E65B999, sceKernelCancelAlarm
#endif
#ifdef F_ThreadManForKernel_0038
	IMPORT_FUNC ThreadManForKernel, 0x04E72261, sceKernelAllocateKTLS
#endif
#ifdef F_ThreadManForKernel_0039
	IMPORT_FUNC ThreadManForKernel, 0xD198B811, sceKernelFreeKTLS
#endif
#ifdef F_ThreadManForKernel_0040
	IMPORT_FUNC ThreadManForKernel, 0x3AD875C3, sceKernelGetThreadKTLS
#endif
#ifdef F_ThreadManForKernel_0041
	IMPORT_FUNC ThreadManForKernel, 0xA249EAAE, sceKernelGetKTLS
#endif
#ifdef F_ThreadManForKernel_0042
	IMPORT_FUNC ThreadManForKernel, 0x446D8DE6, sceKernelCreateThread
#endif
#ifdef F_ThreadManForKernel_0043
	IMPORT_FUNC ThreadManForKernel, 0x9FA03CD3, sceKernelDeleteThread
#endif
#ifdef F_ThreadManForKernel_0044
	IMPORT_FUNC ThreadManForKernel, 0xF475845D, sceKernelStartThread
#endif
#ifdef F_ThreadManForKernel_0045
	IMPORT_FUNC ThreadManForKernel, 0xAA73C935, sceKernelExitThread
#endif
#ifdef F_ThreadManForKernel_0046
	IMPORT_FUNC ThreadManForKernel, 0x809CE29B, sceKernelExitDeleteThread
#endif
#ifdef F_ThreadManForKernel_0047
	IMPORT_FUNC ThreadManForKernel, 0x616403BA, sceKernelTerminateThread
#endif
#ifdef F_ThreadManForKernel_0048
	IMPORT_FUNC ThreadManForKernel, 0x383F7BCC, sceKernelTerminateDeleteThread
#endif
#ifdef F_ThreadManForKernel_0049
	IMPORT_FUNC ThreadManForKernel, 0x3AD58B8C, sceKernelSuspendDispatchThread
#endif
#ifdef F_ThreadManForKernel_0050
	IMPORT_FUNC ThreadManForKernel, 0x27E22EC2, sceKernelResumeDispatchThread
#endif
#ifdef F_ThreadManForKernel_0051
	IMPORT_FUNC ThreadManForKernel, 0x71BC9871, sceKernelChangeThreadPriority
#endif
#ifdef F_ThreadManForKernel_0052
	IMPORT_FUNC ThreadManForKernel, 0x293B45B8, sceKernelGetThreadId
#endif
#ifdef F_ThreadManForKernel_0053
	IMPORT_FUNC ThreadManForKernel, 0x94AA61EE, sceKernelGetThreadCurrentPriority
#endif
#ifdef F_ThreadManForKernel_0054
	IMPORT_FUNC ThreadManForKernel, 0xF6427665, sceKernelGetUserLevel
#endif
#ifdef F_ThreadManForKernel_0055
	IMPORT_FUNC ThreadManForKernel, 0xDD55A192, ThreadManForKernel_DD55A192
#endif
#ifdef F_ThreadManForKernel_0056
	IMPORT_FUNC ThreadManForKernel, 0xBC31C1B9, sceKernelExtendKernelStack
#endif
