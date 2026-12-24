	.set noreorder

#include "pspimport.s"

#ifdef F_vsh_0000
	IMPORT_START vsh, 0x00010000, 6
#endif
#ifdef F_vsh_0001
	IMPORT_FUNC vsh, 0x81BBD0D1, _ZN3vsh10FixedAlloc4LockEPKc
#endif
#ifdef F_vsh_0002
	IMPORT_FUNC vsh, 0x6286E89D, _ZN3vsh10FixedAlloc6UnlockEPKc
#endif
#ifdef F_vsh_0003
	IMPORT_FUNC vsh, 0x34DA1B67, _ZN3vsh10FixedAlloc8InstanceEv
#endif
#ifdef F_vsh_0004
	IMPORT_FUNC vsh, 0x182745AF, vvvGetVersion
#endif
