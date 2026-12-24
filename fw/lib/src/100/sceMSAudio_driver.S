	.set noreorder

#include "pspimport.s"

#ifdef F_sceMSAudio_driver_0000
	IMPORT_START sceMSAudio_driver, 0x00010000, 5
#endif
#ifdef F_sceMSAudio_driver_0001
	IMPORT_FUNC sceMSAudio_driver, 0x757F4FD3, sceMSAudioInit
#endif
#ifdef F_sceMSAudio_driver_0002
	IMPORT_FUNC sceMSAudio_driver, 0x3872FBE5, sceMSAudioEnd
#endif
#ifdef F_sceMSAudio_driver_0003
	IMPORT_FUNC sceMSAudio_driver, 0x107D83D4, sceMSAudioAuth
#endif
#ifdef F_sceMSAudio_driver_0004
	IMPORT_FUNC sceMSAudio_driver, 0xE8B25D38, sceMSAudioCalculateICVn
#endif
#ifdef F_sceMSAudio_driver_0005
	IMPORT_FUNC sceMSAudio_driver, 0x47F7DAFC, sceMSAudioCheckICV
#endif
#ifdef F_sceMSAudio_driver_0006
	IMPORT_FUNC sceMSAudio_driver, 0x7B953C1A, sceMSAudioCheckICVn
#endif
#ifdef F_sceMSAudio_driver_0007
	IMPORT_FUNC sceMSAudio_driver, 0xA18A1DF6, sceMSAudioClearMACEntry
#endif
#ifdef F_sceMSAudio_driver_0008
	IMPORT_FUNC sceMSAudio_driver, 0x80BD1592, sceMSAudioDeauth
#endif
#ifdef F_sceMSAudio_driver_0009
	IMPORT_FUNC sceMSAudio_driver, 0x5D1C9867, sceMSAudioDecryptFringe
#endif
#ifdef F_sceMSAudio_driver_0010
	IMPORT_FUNC sceMSAudio_driver, 0x38178F2F, sceMSAudioDecryptTrack
#endif
#ifdef F_sceMSAudio_driver_0011
	IMPORT_FUNC sceMSAudio_driver, 0x67E58C07, sceMSAudioEndFringe
#endif
#ifdef F_sceMSAudio_driver_0012
	IMPORT_FUNC sceMSAudio_driver, 0x135F2225, sceMSAudioEndTrack
#endif
#ifdef F_sceMSAudio_driver_0013
	IMPORT_FUNC sceMSAudio_driver, 0x22DA9981, sceMSAudioInitFringe
#endif
#ifdef F_sceMSAudio_driver_0014
	IMPORT_FUNC sceMSAudio_driver, 0x9E37E51D, sceMSAudioInitTrack
#endif
#ifdef F_sceMSAudio_driver_0015
	IMPORT_FUNC sceMSAudio_driver, 0x86666DA6, sceMSAudioInvalidateICV
#endif
#ifdef F_sceMSAudio_driver_0016
	IMPORT_FUNC sceMSAudio_driver, 0xFE7BC654, sceMSAudioReadMACList
#endif
#ifdef F_sceMSAudio_driver_0017
	IMPORT_FUNC sceMSAudio_driver, 0x66F19CA3, sceMSAudioUpdateIBD
#endif
#ifdef F_sceMSAudio_driver_0018
	IMPORT_FUNC sceMSAudio_driver, 0x383DEC75, sceMSAudioGetInitialEKB
#endif
#ifdef F_sceMSAudio_driver_0019
	IMPORT_FUNC sceMSAudio_driver, 0xC1B87E96, sceMSAudioFormatICV
#endif
#ifdef F_sceMSAudio_driver_0020
	IMPORT_FUNC sceMSAudio_driver, 0x60577DBD, sceMSAudioGetICVInfo
#endif
