	.set noreorder

#include "pspimport.s"

#ifdef F_sceGe_user_0000
	IMPORT_START sceGe_user, 0x40010000, 5
#endif
#ifdef F_sceGe_user_0001
	IMPORT_FUNC sceGe_user, 0x438A385A, sceGeSaveContext
#endif
#ifdef F_sceGe_user_0002
	IMPORT_FUNC sceGe_user, 0x0BF608FB, sceGeRestoreContext
#endif
