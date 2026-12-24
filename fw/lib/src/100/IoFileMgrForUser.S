	.set noreorder

#include "pspimport.s"

#ifdef F_IoFileMgrForUser_0000
	IMPORT_START IoFileMgrForUser, 0x40010000, 5
#endif
#ifdef F_IoFileMgrForUser_0001
	IMPORT_FUNC IoFileMgrForUser, 0x6A638D83, sceIoRead
#endif
#ifdef F_IoFileMgrForUser_0002
	IMPORT_FUNC IoFileMgrForUser, 0x42EC03AC, sceIoWrite
#endif
#ifdef F_IoFileMgrForUser_0003
	IMPORT_FUNC IoFileMgrForUser, 0x27EB27B8, sceIoLseek
#endif
#ifdef F_IoFileMgrForUser_0004
	IMPORT_FUNC IoFileMgrForUser, 0x63632449, sceIoIoctl
#endif
#ifdef F_IoFileMgrForUser_0005
	IMPORT_FUNC IoFileMgrForUser, 0xB29DDF9C, sceIoDopen
#endif
#ifdef F_IoFileMgrForUser_0006
	IMPORT_FUNC IoFileMgrForUser, 0xEB092469, sceIoDclose
#endif
#ifdef F_IoFileMgrForUser_0007
	IMPORT_FUNC IoFileMgrForUser, 0xF27A9C51, sceIoRemove
#endif
#ifdef F_IoFileMgrForUser_0008
	IMPORT_FUNC IoFileMgrForUser, 0x06A70004, sceIoMkdir
#endif
#ifdef F_IoFileMgrForUser_0009
	IMPORT_FUNC IoFileMgrForUser, 0xACE946E8, sceIoGetstat
#endif
#ifdef F_IoFileMgrForUser_0010
	IMPORT_FUNC IoFileMgrForUser, 0x779103A0, sceIoRename
#endif
#ifdef F_IoFileMgrForUser_0011
	IMPORT_FUNC IoFileMgrForUser, 0x54F5FB11, sceIoDevctl
#endif
#ifdef F_IoFileMgrForUser_0012
	IMPORT_FUNC IoFileMgrForUser, 0x810C4BC3, sceIoClose
#endif
#ifdef F_IoFileMgrForUser_0013
	IMPORT_FUNC IoFileMgrForUser, 0x109F50BC, sceIoOpen
#endif
