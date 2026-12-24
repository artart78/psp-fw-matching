	.set noreorder

#include "pspimport.s"

#ifdef F_scePEQ_0000
	IMPORT_START scePEQ, 0x40010000, 5
#endif
#ifdef F_scePEQ_0001
	IMPORT_FUNC scePEQ, 0xFC45514B, scePEQ_FC45514B
#endif
#ifdef F_scePEQ_0002
	IMPORT_FUNC scePEQ, 0xF7EA0632, scePEQ_F7EA0632
#endif
#ifdef F_scePEQ_0003
	IMPORT_FUNC scePEQ, 0xED13C3B5, scePEQ_ED13C3B5
#endif
