	.set noreorder

#include "pspimport.s"

#ifdef F_ThreadManForUser_0000
	IMPORT_START ThreadManForUser, 0x40010000, 5
#endif
#ifdef F_ThreadManForUser_0001
	IMPORT_FUNC ThreadManForUser, 0x349D6D6C, sceKernelCheckCallback
#endif
#ifdef F_ThreadManForUser_0002
	IMPORT_FUNC ThreadManForUser, 0xCEADEB47, sceKernelDelayThread
#endif
#ifdef F_ThreadManForUser_0003
	IMPORT_FUNC ThreadManForUser, 0xC07BB470, sceKernelCreateFpl
#endif
#ifdef F_ThreadManForUser_0004
	IMPORT_FUNC ThreadManForUser, 0xED1410E0, sceKernelDeleteFpl
#endif
#ifdef F_ThreadManForUser_0005
	IMPORT_FUNC ThreadManForUser, 0x623AE665, sceKernelTryAllocateFpl
#endif
#ifdef F_ThreadManForUser_0006
	IMPORT_FUNC ThreadManForUser, 0xF6414A71, sceKernelFreeFpl
#endif
#ifdef F_ThreadManForUser_0007
	IMPORT_FUNC ThreadManForUser, 0xDB738F35, sceKernelGetSystemTime
#endif
#ifdef F_ThreadManForUser_0008
	IMPORT_FUNC ThreadManForUser, 0x446D8DE6, sceKernelCreateThread
#endif
#ifdef F_ThreadManForUser_0009
	IMPORT_FUNC ThreadManForUser, 0x9FA03CD3, sceKernelDeleteThread
#endif
#ifdef F_ThreadManForUser_0010
	IMPORT_FUNC ThreadManForUser, 0xF475845D, sceKernelStartThread
#endif
#ifdef F_ThreadManForUser_0011
	IMPORT_FUNC ThreadManForUser, 0xAA73C935, sceKernelExitThread
#endif
#ifdef F_ThreadManForUser_0012
	IMPORT_FUNC ThreadManForUser, 0x809CE29B, sceKernelExitDeleteThread
#endif
#ifdef F_ThreadManForUser_0013
	IMPORT_FUNC ThreadManForUser, 0xE81CAF8F, sceKernelCreateCallback
#endif
#ifdef F_ThreadManForUser_0014
	IMPORT_FUNC ThreadManForUser, 0xEDBA5844, sceKernelDeleteCallback
#endif
#ifdef F_ThreadManForUser_0015
	IMPORT_FUNC ThreadManForUser, 0x293B45B8, sceKernelGetThreadId
#endif
#ifdef F_ThreadManForUser_0016
	IMPORT_FUNC ThreadManForUser, 0x278C0DF5, sceKernelWaitThreadEnd
#endif
#ifdef F_ThreadManForUser_0017
	IMPORT_FUNC ThreadManForUser, 0xD6DA4BA1, sceKernelCreateSema
#endif
#ifdef F_ThreadManForUser_0018
	IMPORT_FUNC ThreadManForUser, 0x28B6489C, sceKernelDeleteSema
#endif
#ifdef F_ThreadManForUser_0019
	IMPORT_FUNC ThreadManForUser, 0x3F53E640, sceKernelSignalSema
#endif
#ifdef F_ThreadManForUser_0020
	IMPORT_FUNC ThreadManForUser, 0x4E3A1105, sceKernelWaitSema
#endif
#ifdef F_ThreadManForUser_0021
	IMPORT_FUNC ThreadManForUser, 0x55C20A00, sceKernelCreateEventFlag
#endif
#ifdef F_ThreadManForUser_0022
	IMPORT_FUNC ThreadManForUser, 0xEF9E4C70, sceKernelDeleteEventFlag
#endif
#ifdef F_ThreadManForUser_0023
	IMPORT_FUNC ThreadManForUser, 0x1FB15A32, sceKernelSetEventFlag
#endif
#ifdef F_ThreadManForUser_0024
	IMPORT_FUNC ThreadManForUser, 0x402FCF22, sceKernelWaitEventFlag
#endif
#ifdef F_ThreadManForUser_0025
	IMPORT_FUNC ThreadManForUser, 0x8125221D, sceKernelCreateMbx
#endif
#ifdef F_ThreadManForUser_0026
	IMPORT_FUNC ThreadManForUser, 0x86255ADA, sceKernelDeleteMbx
#endif
#ifdef F_ThreadManForUser_0027
	IMPORT_FUNC ThreadManForUser, 0xE9B3061E, sceKernelSendMbx
#endif
#ifdef F_ThreadManForUser_0028
	IMPORT_FUNC ThreadManForUser, 0x18260574, sceKernelReceiveMbx
#endif
#ifdef F_ThreadManForUser_0029
	IMPORT_FUNC ThreadManForUser, 0x56C039B5, sceKernelCreateVpl
#endif
#ifdef F_ThreadManForUser_0030
	IMPORT_FUNC ThreadManForUser, 0x89B3D48C, sceKernelDeleteVpl
#endif
#ifdef F_ThreadManForUser_0031
	IMPORT_FUNC ThreadManForUser, 0xAF36D708, sceKernelTryAllocateVpl
#endif
#ifdef F_ThreadManForUser_0032
	IMPORT_FUNC ThreadManForUser, 0xB736E9FF, sceKernelFreeVpl
#endif
#ifdef F_ThreadManForUser_0033
	IMPORT_FUNC ThreadManForUser, 0x39810265, sceKernelReferVplStatus
#endif
#ifdef F_ThreadManForUser_0034
	IMPORT_FUNC ThreadManForUser, 0x369ED59D, sceKernelGetSystemTimeLow
#endif
#ifdef F_ThreadManForUser_0035
	IMPORT_FUNC ThreadManForUser, 0x6652B8CA, sceKernelSetAlarm
#endif
#ifdef F_ThreadManForUser_0036
	IMPORT_FUNC ThreadManForUser, 0x7E65B999, sceKernelCancelAlarm
#endif
