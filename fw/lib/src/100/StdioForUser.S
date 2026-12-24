	.set noreorder

#include "pspimport.s"

#ifdef F_StdioForUser_0000
	IMPORT_START StdioForUser, 0x40010000, 5
#endif
#ifdef F_StdioForUser_0001
	IMPORT_FUNC StdioForUser, 0x172D316E, sceKernelStdin
#endif
#ifdef F_StdioForUser_0002
	IMPORT_FUNC StdioForUser, 0xA6BAB2E9, sceKernelStdout
#endif
#ifdef F_StdioForUser_0003
	IMPORT_FUNC StdioForUser, 0xF78BA90A, sceKernelStderr
#endif
