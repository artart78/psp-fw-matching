	.set noreorder

#include "pspimport.s"

#ifdef F_StdioForKernel_0000
	IMPORT_START StdioForKernel, 0x00010000, 5
#endif
#ifdef F_StdioForKernel_0001
	IMPORT_FUNC StdioForKernel, 0xCAB439DF, printf
#endif
