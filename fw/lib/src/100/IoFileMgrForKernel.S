	.set noreorder

#include "pspimport.s"

#ifdef F_IoFileMgrForKernel_0000
	IMPORT_START IoFileMgrForKernel, 0x00010000, 5
#endif
#ifdef F_IoFileMgrForKernel_0001
	IMPORT_FUNC IoFileMgrForKernel, 0x810C4BC3, sceIoClose
#endif
#ifdef F_IoFileMgrForKernel_0002
	IMPORT_FUNC IoFileMgrForKernel, 0x109F50BC, sceIoOpen
#endif
#ifdef F_IoFileMgrForKernel_0003
	IMPORT_FUNC IoFileMgrForKernel, 0x6A638D83, sceIoRead
#endif
#ifdef F_IoFileMgrForKernel_0004
	IMPORT_FUNC IoFileMgrForKernel, 0x27EB27B8, sceIoLseek
#endif
#ifdef F_IoFileMgrForKernel_0005
	IMPORT_FUNC IoFileMgrForKernel, 0x63632449, sceIoIoctl
#endif
#ifdef F_IoFileMgrForKernel_0006
	IMPORT_FUNC IoFileMgrForKernel, 0x54F5FB11, sceIoDevctl
#endif
#ifdef F_IoFileMgrForKernel_0007
	IMPORT_FUNC IoFileMgrForKernel, 0xB2A628C1, sceIoAssign
#endif
#ifdef F_IoFileMgrForKernel_0008
	IMPORT_FUNC IoFileMgrForKernel, 0x8E982A74, sceIoAddDrv
#endif
#ifdef F_IoFileMgrForKernel_0009
	IMPORT_FUNC IoFileMgrForKernel, 0xC7F35804, sceIoDelDrv
#endif
