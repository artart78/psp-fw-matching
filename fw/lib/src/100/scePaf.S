	.set noreorder

#include "pspimport.s"

#ifdef F_scePaf_0000
	IMPORT_START scePaf, 0x00010000, 6
#endif
#ifdef F_scePaf_0001
	IMPORT_FUNC scePaf, 0xC9831AFF, sce_paf_private_printf
#endif
#ifdef F_scePaf_0002
	IMPORT_FUNC scePaf, 0x5FAC9869, sce_paf_private_malloc
#endif
#ifdef F_scePaf_0003
	IMPORT_FUNC scePaf, 0xFCB4E053, sce_paf_private_malloc2
#endif
#ifdef F_scePaf_0004
	IMPORT_FUNC scePaf, 0x26DE971C, sce_paf_private_mtrim
#endif
#ifdef F_scePaf_0005
	IMPORT_FUNC scePaf, 0x613E9AA2, sce_paf_private_mtrim2
#endif
#ifdef F_scePaf_0006
	IMPORT_FUNC scePaf, 0x545FE2DA, sce_paf_private_free
#endif
#ifdef F_scePaf_0007
	IMPORT_FUNC scePaf, 0x7EC15225, sce_paf_private_free2
#endif
#ifdef F_scePaf_0008
	IMPORT_FUNC scePaf, 0xFD4C9F47, sce_paf_private_wcslen
#endif
#ifdef F_scePaf_0009
	IMPORT_FUNC scePaf, 0xF95EA3F1, sce_paf_private_memcpy
#endif
#ifdef F_scePaf_0010
	IMPORT_FUNC scePaf, 0x6829D7AF, sce_paf_private_memset
#endif
#ifdef F_scePaf_0011
	IMPORT_FUNC scePaf, 0xCA79D58B, sce_paf_private_strlen
#endif
#ifdef F_scePaf_0012
	IMPORT_FUNC scePaf, 0x66FE90D7, sce_paf_private_strcmp
#endif
#ifdef F_scePaf_0013
	IMPORT_FUNC scePaf, 0x980228BA, sce_paf_private_strcpy
#endif
#ifdef F_scePaf_0014
	IMPORT_FUNC scePaf, 0x296897BC, sce_paf_private_sinf
#endif
#ifdef F_scePaf_0015
	IMPORT_FUNC scePaf, 0xDEDF238F, sce_paf_private_cosf
#endif
#ifdef F_scePaf_0016
	IMPORT_FUNC scePaf, 0x7BED034E, sce_paf_private_sqrtf
#endif
#ifdef F_scePaf_0017
	IMPORT_FUNC scePaf, 0xB3D58D25, sce_paf_private_floorf
#endif
#ifdef F_scePaf_0018
	IMPORT_FUNC scePaf, 0x44AAF96C, sce_paf_private_acosf
#endif
#ifdef F_scePaf_0019
	IMPORT_FUNC scePaf, 0x49A81B18, sce_paf_private_swprintf
#endif
#ifdef F_scePaf_0020
	IMPORT_FUNC scePaf, 0xFF2F98C6, sce_paf_private_strncpy
#endif
#ifdef F_scePaf_0021
	IMPORT_FUNC scePaf, 0x77D981F5, sce_paf_private_strrchr
#endif
#ifdef F_scePaf_0022
	IMPORT_FUNC scePaf, 0x71712601, sce_paf_private_sprintf
#endif
#ifdef F_scePaf_0023
	IMPORT_FUNC scePaf, 0x71460F7C, sce_paf_private_vsprintf
#endif
#ifdef F_scePaf_0024
	IMPORT_FUNC scePaf, 0xABBBB335, sce_paf_private_fopen
#endif
#ifdef F_scePaf_0025
	IMPORT_FUNC scePaf, 0xF1552447, sce_paf_private_fwrite
#endif
#ifdef F_scePaf_0026
	IMPORT_FUNC scePaf, 0x83944053, sce_paf_private_fclose
#endif
#ifdef F_scePaf_0027
	IMPORT_FUNC scePaf, 0x2FDC80B3, sce_paf_private_wcscmp
#endif
#ifdef F_scePaf_0028
	IMPORT_FUNC scePaf, 0x993E9FDC, sce_paf_private_strchr
#endif
#ifdef F_scePaf_0029
	IMPORT_FUNC scePaf, 0x3188E7DB, sce_paf_private_strstr
#endif
#ifdef F_scePaf_0030
	IMPORT_FUNC scePaf, 0xF0B4CAE7, sce_paf_private_strncmp
#endif
#ifdef F_scePaf_0031
	IMPORT_FUNC scePaf, 0x37A98AE9, sce_paf_private_atol
#endif
#ifdef F_scePaf_0032
	IMPORT_FUNC scePaf, 0x3DD2A27B, sce_paf_private_bsearch
#endif
#ifdef F_scePaf_0033
	IMPORT_FUNC scePaf, 0x902515FB, sce_paf_private_look_ctype_table
#endif
#ifdef F_scePaf_0034
	IMPORT_FUNC scePaf, 0x3586BE05, sce_paf_private_memalign
#endif
#ifdef F_scePaf_0035
	IMPORT_FUNC scePaf, 0x3FBD9639, sce_paf_private_memcmp
#endif
#ifdef F_scePaf_0036
	IMPORT_FUNC scePaf, 0x10B901E7, sce_paf_private_qsort
#endif
#ifdef F_scePaf_0037
	IMPORT_FUNC scePaf, 0x809A4F83, sce_paf_private_snprintf
#endif
#ifdef F_scePaf_0038
	IMPORT_FUNC scePaf, 0x26168DD3, sce_paf_private_strcat
#endif
#ifdef F_scePaf_0039
	IMPORT_FUNC scePaf, 0x626D68A1, sce_paf_private_strncat
#endif
#ifdef F_scePaf_0040
	IMPORT_FUNC scePaf, 0xB7E6052B, _Znwj
#endif
#ifdef F_scePaf_0041
	IMPORT_FUNC scePaf, 0xF13EBB78, _Znaj
#endif
#ifdef F_scePaf_0042
	IMPORT_FUNC scePaf, 0x4E67BB08, _ZdlPv
#endif
#ifdef F_scePaf_0043
	IMPORT_FUNC scePaf, 0xB3D2C3BB, _ZdaPv
#endif
#ifdef F_scePaf_0044
	IMPORT_FUNC scePaf, 0x962FA087, _ZN3paf8PhAppear12ShadowRenderEv
#endif
#ifdef F_scePaf_0045
	IMPORT_FUNC scePaf, 0xD4C6CC7A, _ZN3paf14PhAppearXmItem20SetDefaultLabelColorERK4vec4
#endif
#ifdef F_scePaf_0046
	IMPORT_FUNC scePaf, 0x927854C5, _ZN3paf8PhWidget8ShowFadeEfbi
#endif
#ifdef F_scePaf_0047
	IMPORT_FUNC scePaf, 0xD02C0D2E, _ZN3paf8PhWidget8HideFadeEfbi
#endif
#ifdef F_scePaf_0048
	IMPORT_FUNC scePaf, 0xF47CA1C2, _ZN3paf9PhHandler11SetCallBackEiPFvPNS_8PhWidgetEPNS_7PhEventEPvES5_
#endif
#ifdef F_scePaf_0049
	IMPORT_FUNC scePaf, 0xEAA5AFF6, _ZN3paf9PhHandler11KillTimerCBEi
#endif
#ifdef F_scePaf_0050
	IMPORT_FUNC scePaf, 0x58BFC2AC, _ZN3paf8PhWidget16SetScale_ontimerERK4vec4
#endif
#ifdef F_scePaf_0051
	IMPORT_FUNC scePaf, 0x72514A05, _ZN3paf8PhWidget9FindChildEPKci
#endif
#ifdef F_scePaf_0052
	IMPORT_FUNC scePaf, 0xA69BABE3, PhiPostSystemEvent
#endif
#ifdef F_scePaf_0053
	IMPORT_FUNC scePaf, 0x79C3CBF7, _ZNK3paf7PhScene9GetCameraEi
#endif
#ifdef F_scePaf_0054
	IMPORT_FUNC scePaf, 0x3A4934E3, _ZN3paf8PhWidget14SetPos_ontimerERK4vec4PS0_
#endif
#ifdef F_scePaf_0055
	IMPORT_FUNC_WITH_ALIAS scePaf, 0x4FF65BDC, sceCryptSampleData, _ZN3paf8PhCamera16SetVirtualScreenEfff
#endif
#ifdef F_scePaf_0056
	IMPORT_FUNC scePaf, 0x7B6F0E32, _ZN3paf6PhList12PushBackItemEi
#endif
#ifdef F_scePaf_0057
	IMPORT_FUNC scePaf, 0x256218C2, _ZN3paf7PhScene10WidgetTypeEv
#endif
#ifdef F_scePaf_0058
	IMPORT_FUNC scePaf, 0x96C46364, _ZN3paf6PhText10WidgetTypeEv
#endif
#ifdef F_scePaf_0059
	IMPORT_FUNC scePaf, 0x7C31F453, _ZN3paf10PhMenuList10WidgetTypeEv
#endif
#ifdef F_scePaf_0060
	IMPORT_FUNC scePaf, 0x503FA456, _ZN3paf10PhProgress10WidgetTypeEv
#endif
#ifdef F_scePaf_0061
	IMPORT_FUNC scePaf, 0xD5F5E68F, _ZN3paf10PhMenuList11SetSelectedEi
#endif
#ifdef F_scePaf_0062
	IMPORT_FUNC scePaf, 0xCAE6374A, _ZN3paf10PhInfoList10WidgetTypeEv
#endif
#ifdef F_scePaf_0063
	IMPORT_FUNC scePaf, 0xD2463C79, _ZN3paf10PhInfoList10SetItemNumEi
#endif
#ifdef F_scePaf_0064
	IMPORT_FUNC scePaf, 0xED3E4EB1, _ZN3paf10PhItemSpin10WidgetTypeEv
#endif
#ifdef F_scePaf_0065
	IMPORT_FUNC scePaf, 0xB3659499, _ZN3paf10PhProgress8SetValueEf
#endif
#ifdef F_scePaf_0066
	IMPORT_FUNC scePaf, 0x6E94BA7B, _ZN3paf10PhProgress11ChangeValueEffi
#endif
#ifdef F_scePaf_0067
	IMPORT_FUNC scePaf, 0xA72594EF, _ZN3paf6PhList10SetItemNumEi
#endif
#ifdef F_scePaf_0068
	IMPORT_FUNC scePaf, 0xA76B9604, _ZN3paf6PhList12SetShowStateEii
#endif
#ifdef F_scePaf_0069
	IMPORT_FUNC scePaf, 0x44EB8C62, _ZN3paf6PhList6RedrawEv
#endif
#ifdef F_scePaf_0070
	IMPORT_FUNC scePaf, 0xC2C25056, _ZN3paf6PhSpin11SetSelectedEi
#endif
#ifdef F_scePaf_0071
	IMPORT_FUNC scePaf, 0x9C9B6732, _ZN3paf8PhIPAddr10WidgetTypeEv
#endif
#ifdef F_scePaf_0072
	IMPORT_FUNC scePaf, 0x78054045, _ZN3paf8PhIPAddr8GetValueEPhi
#endif
#ifdef F_scePaf_0073
	IMPORT_FUNC scePaf, 0xDF9138A8, _ZN3paf8PhIPAddr8SetValueEPh
#endif
#ifdef F_scePaf_0074
	IMPORT_FUNC scePaf, 0xEF52945B, _ZN3paf8PhWidget10SetTimeoutEifPFvPS0_PNS_7PhTimerEiPvES4_
#endif
#ifdef F_scePaf_0075
	IMPORT_FUNC scePaf, 0x33096E46, _ZN3paf8PhWidget11SetIntervalEifPFvPS0_PNS_7PhTimerEiPvES4_
#endif
#ifdef F_scePaf_0076
	IMPORT_FUNC scePaf, 0x0AEDCDA1, _ZN3paf8PhWidget6GetPosEPS0_RK4vec4
#endif
#ifdef F_scePaf_0077
	IMPORT_FUNC scePaf, 0xD35B454A, _ZN3paf8PhWidget13DestroyWidgetEv
#endif
#ifdef F_scePaf_0078
	IMPORT_FUNC scePaf, 0x3F81333A, _ZN3paf9PhHandler9IsTimerCBEi
#endif
#ifdef F_scePaf_0079
	IMPORT_FUNC scePaf, 0xD24E4016, _ZN3paf9PhSRender8SetStyleEii
#endif
#ifdef F_scePaf_0080
	IMPORT_FUNC scePaf, 0x8AB03D91, _ZNK3paf8PhWidget8GetChildEi
#endif
#ifdef F_scePaf_0081
	IMPORT_FUNC scePaf, 0x86B41BA3, _ZN3paf8PhWidget13UpdateCamerasEv
#endif
#ifdef F_scePaf_0082
	IMPORT_FUNC scePaf, 0x8DEB3DB3, _ZN3paf12MiconPointee6AddRefEv
#endif
#ifdef F_scePaf_0083
	IMPORT_FUNC scePaf, 0xBA09CF46, _ZN3paf12MiconPointee7ReleaseEv
#endif
#ifdef F_scePaf_0084
	IMPORT_FUNC scePaf, 0x4ADAEF94, _ZN3paf7PhMiconC1EPNS_8PhWidgetEPNS_8PhAppearE
#endif
#ifdef F_scePaf_0085
	IMPORT_FUNC scePaf, 0x95708BC0, _ZN3paf7PhMicon8SetMovieERKNS_10MiconRCPtrINS_13MovieResourceEEE
#endif
#ifdef F_scePaf_0086
	IMPORT_FUNC scePaf, 0x2120282A, _ZN3paf7PhMicon4PlayEv
#endif
#ifdef F_scePaf_0087
	IMPORT_FUNC scePaf, 0x4129A915, _ZN3paf7PhMicon6EnableEib
#endif
#ifdef F_scePaf_0088
	IMPORT_FUNC scePaf, 0x21B885B8, _ZN3paf8PhWidget6LookAtEPS0_RK4vec4S1_S4_
#endif
#ifdef F_scePaf_0089
	IMPORT_FUNC scePaf, 0xA574DB92, _ZN3paf6PhText14ReleaseSurfaceEv
#endif
#ifdef F_scePaf_0090
	IMPORT_FUNC scePaf, 0xC6F44EF9, _ZN3paf7PhModel10WidgetTypeEv
#endif
#ifdef F_scePaf_0091
	IMPORT_FUNC scePaf, 0x6B678D44, _ZN3paf7PhModel14SetPatchDivideEi
#endif
#ifdef F_scePaf_0092
	IMPORT_FUNC scePaf, 0xE15A64EA, _ZN3paf7PhModel8SetModelEPvi
#endif
#ifdef F_scePaf_0093
	IMPORT_FUNC scePaf, 0x6A772BF7, _ZN3paf7PhModel16SetCurrentMotionEif
#endif
#ifdef F_scePaf_0094
	IMPORT_FUNC scePaf, 0x6CF44237, _ZN3paf7PhModel14SetFrameRepeatEi
#endif
#ifdef F_scePaf_0095
	IMPORT_FUNC scePaf, 0xFB3A9617, _ZN3paf7SurfaceC1EPNS_11SurfacePoolEii9ImageMode10ImageOrderbi
#endif
#ifdef F_scePaf_0096
	IMPORT_FUNC scePaf, 0x08DD2D50, _ZNK3paf11SurfaceBase13PixelsToBytesEi
#endif
#ifdef F_scePaf_0097
	IMPORT_FUNC scePaf, 0x846E1F0A, _ZN3paf7Surface4CopyEiPKv10ImageOrderi
#endif
#ifdef F_scePaf_0098
	IMPORT_FUNC scePaf, 0x50DC7446, _ZmlRK4vec4f
#endif
#ifdef F_scePaf_0099
	IMPORT_FUNC scePaf, 0x940D9797, _ZN3paf4View15SetDrawPriorityEi
#endif
#ifdef F_scePaf_0100
	IMPORT_FUNC scePaf, 0x4708AED4, _ZNK3paf4View10FindWidgetEPKc
#endif
#ifdef F_scePaf_0101
	IMPORT_FUNC scePaf, 0x32A70C80, _ZNK3paf4View8GetModelEPKc
#endif
#ifdef F_scePaf_0102
	IMPORT_FUNC scePaf, 0xCAF05F1D, _ZN3paf4View12PageActivateEPKc
#endif
#ifdef F_scePaf_0103
	IMPORT_FUNC scePaf, 0x49CE42F7, _ZN3paf4View9PlaySoundEPKc
#endif
#ifdef F_scePaf_0104
	IMPORT_FUNC scePaf, 0x63B24F4D, _ZN3paf4View16PlayAnimSequenceEPNS_8PhWidgetEPKc
#endif
#ifdef F_scePaf_0105
	IMPORT_FUNC scePaf, 0x3481F595, _ZN3paf4View9PageCloseEPKc
#endif
#ifdef F_scePaf_0106
	IMPORT_FUNC scePaf, 0x986FEBD1, _ZN3paf4View15SetEventHandlerEPKNS_18EventFunctionEntryE
#endif
#ifdef F_scePaf_0107
	IMPORT_FUNC scePaf, 0x458A9C95, _ZNK3paf4View6GetArgEPKc
#endif
#ifdef F_scePaf_0108
	IMPORT_FUNC scePaf, 0xD3D12890, _ZNK3paf4View8ArgumentcviEv
#endif
#ifdef F_scePaf_0109
	IMPORT_FUNC scePaf, 0x98E1BC87, _ZN3paf9Framework9InitParamC1Ev
#endif
#ifdef F_scePaf_0110
	IMPORT_FUNC scePaf, 0x84240C1D, _ZN3paf9FrameworkC1ERKNS0_9InitParamE
#endif
#ifdef F_scePaf_0111
	IMPORT_FUNC scePaf, 0x5D786CDD, _ZN3paf9FrameworkD1Ev
#endif
#ifdef F_scePaf_0112
	IMPORT_FUNC scePaf, 0x6E95EFAA, _ZN3paf4View9InitParamC1Ev
#endif
#ifdef F_scePaf_0113
	IMPORT_FUNC scePaf, 0x88D73AED, _ZN3paf4View4LoadERKNS0_9InitParamEPFvPS0_E
#endif
#ifdef F_scePaf_0114
	IMPORT_FUNC scePaf, 0xD4FAE7D0, _ZN3paf4View4FindEPKc
#endif
#ifdef F_scePaf_0115
	IMPORT_FUNC scePaf, 0x338C3774, _ZNK3paf4View12GetInterfaceEi
#endif
#ifdef F_scePaf_0116
	IMPORT_FUNC scePaf, 0xDC2CA0F7, _ZNK3paf4View10GetTextureEPKc
#endif
#ifdef F_scePaf_0117
	IMPORT_FUNC scePaf, 0xBB3CBD19, scePaf_BB3CBD19
#endif
#ifdef F_scePaf_0118
	IMPORT_FUNC scePaf, 0x27F64616, _ZN3paf4View12PageCloseAllEv
#endif
#ifdef F_scePaf_0119
	IMPORT_FUNC scePaf, 0x72129CFB, _ZN3paf4View12SetInterfaceEiPv
#endif
#ifdef F_scePaf_0120
	IMPORT_FUNC scePaf, 0xDAB59652, _ZNK3paf4View8PageRootEPKc
#endif
#ifdef F_scePaf_0121
	IMPORT_FUNC scePaf, 0x1A45C860, _ZN3paf4View6UnloadEPS0_PFvPKcE
#endif
#ifdef F_scePaf_0122
	IMPORT_FUNC scePaf, 0xD7215544, _ZN3paf4View8GetSoundEPKc
#endif
#ifdef F_scePaf_0123
	IMPORT_FUNC scePaf, 0x5DFB5858, _ZN3paf9Framework8InstanceEv
#endif
#ifdef F_scePaf_0124
	IMPORT_FUNC scePaf, 0x5EBC648F, _ZN3paf4View12PageActivateEPv
#endif
#ifdef F_scePaf_0125
	IMPORT_FUNC scePaf, 0x5470B915, _ZN3paf4View14PageInactivateEPKc
#endif
#ifdef F_scePaf_0126
	IMPORT_FUNC scePaf, 0xF4AB3180, _ZN3paf9Framework3RunEi
#endif
#ifdef F_scePaf_0127
	IMPORT_FUNC scePaf, 0xF609FA81, _ZN3paf4View8PageOpenEPKcii
#endif
#ifdef F_scePaf_0128
	IMPORT_FUNC scePaf, 0x58C69BDA, PAF_Resource_ResolveRefWString
#endif
#ifdef F_scePaf_0129
	IMPORT_FUNC scePaf, 0xE32B3558, PAF_Resource_DOMGetNodeData
#endif
#ifdef F_scePaf_0130
	IMPORT_FUNC scePaf, 0x86237EB3, PAF_Resource_DOMGetNodeChildByPos
#endif
#ifdef F_scePaf_0131
	IMPORT_FUNC scePaf, 0xBEF9FF15, PAF_Resource_DOMGetNodeChildByID
#endif
#ifdef F_scePaf_0132
	IMPORT_FUNC scePaf, 0x602EB0CE, PAF_Resource_GetPageNodeByID
#endif
#ifdef F_scePaf_0133
	IMPORT_FUNC scePaf, 0x95960A88, PAF_Resource_ResolveRefString
#endif
#ifdef F_scePaf_0134
	IMPORT_FUNC scePaf, 0x72A0044D, _ZN3paf6ModuleC1EPKcS2_i
#endif
#ifdef F_scePaf_0135
	IMPORT_FUNC scePaf, 0x4612DB4B, _ZN3paf6ModuleD1Ev
#endif
#ifdef F_scePaf_0136
	IMPORT_FUNC scePaf, 0x78219D10, scePaf_78219D10
#endif
#ifdef F_scePaf_0137
	IMPORT_FUNC scePaf, 0x97FDA760, _ZN3paf6Module12SetInterfaceEiPv
#endif
#ifdef F_scePaf_0138
	IMPORT_FUNC scePaf, 0x298246CD, _ZNK3paf6Module12GetInterfaceEi
#endif
#ifdef F_scePaf_0139
	IMPORT_FUNC scePaf, 0x12C50A9D, _ZN3paf5Image9SetExtentERKNS_11ImageExtentENS_12OpResizeTypeE
#endif
#ifdef F_scePaf_0140
	IMPORT_FUNC scePaf, 0x3D451DE8, _ZN3paf5Image8ToBufferEb
#endif
#ifdef F_scePaf_0141
	IMPORT_FUNC scePaf, 0x8FE88010, _ZN3paf5Image4OpenEPKcPvNS_11ImageFormatEjj
#endif
#ifdef F_scePaf_0142
	IMPORT_FUNC scePaf, 0x21A183A7, _ZN3paf5ImageD1Ev
#endif
#ifdef F_scePaf_0143
	IMPORT_FUNC scePaf, 0xC6A8BEE2, sceCccDecodeUTF8
#endif
#ifdef F_scePaf_0144
	IMPORT_FUNC scePaf, 0x8406F469, sceCccEncodeUTF16
#endif
#ifdef F_scePaf_0145
	IMPORT_FUNC scePaf, 0xD4DAB044, sceCccSetCTable
#endif
#ifdef F_scePaf_0146
	IMPORT_FUNC scePaf, 0x00D1378F, sceCccUTF8toUTF16
#endif
#ifdef F_scePaf_0147
	IMPORT_FUNC scePaf, 0xB7D3C112, sceCccStrlenUTF8
#endif
#ifdef F_scePaf_0148
	IMPORT_FUNC scePaf, 0x4BDEB2A8, sceCccStrlenUTF16
#endif
#ifdef F_scePaf_0149
	IMPORT_FUNC scePaf, 0x41B724A5, sceCccUTF16toUTF8
#endif
#ifdef F_scePaf_0150
	IMPORT_FUNC scePaf, 0xEA39A7C1, InputDevice_PspPad_GetKeyAssign
#endif
#ifdef F_scePaf_0151
	IMPORT_FUNC scePaf, 0xAAD0EE78, InputDevice_PspPad_SetDigitalHandler
#endif
#ifdef F_scePaf_0152
	IMPORT_FUNC scePaf, 0xAD43F865, InputDevice_PspPad_SetKeyAssign
#endif
#ifdef F_scePaf_0153
	IMPORT_FUNC scePaf, 0x533F3856, _ZN3paf12FormatStringEPKwS1_S1_S1_S1_S1_S1_S1_S1_S1_
#endif
#ifdef F_scePaf_0154
	IMPORT_FUNC scePaf, 0x139D9047, _ZN3paf23SetFormatStringCallbackEPFPKwwE
#endif
#ifdef F_scePaf_0155
	IMPORT_FUNC scePaf, 0x27760582, File_AllocLoad
#endif
#ifdef F_scePaf_0156
	IMPORT_FUNC scePaf, 0xA0ED77C4, Job_Start
#endif
#ifdef F_scePaf_0157
	IMPORT_FUNC scePaf, 0x35F25BA1, Job_Cancel
#endif
#ifdef F_scePaf_0158
	IMPORT_FUNC scePaf, 0x9948CDB3, Heap_Free
#endif
#ifdef F_scePaf_0159
	IMPORT_FUNC scePaf, 0xC4BAD564, _ZN3paf5SleepEi
#endif
#ifdef F_scePaf_0160
	IMPORT_FUNC scePaf, 0xD27DE19A, _ZN3paf8DateTime3NowEv
#endif
#ifdef F_scePaf_0161
	IMPORT_FUNC scePaf, 0xBAE16A39, _ZN3paf8DateTime6FormatEPwjPKw
#endif
#ifdef F_scePaf_0162
	IMPORT_FUNC scePaf, 0x2CFAE498, _ZN3paf8DateTime13SetDateFormatEPKw
#endif
#ifdef F_scePaf_0163
	IMPORT_FUNC scePaf, 0x58846DF3, _ZN3paf8DateTime13SetTimeFormatEPKw
#endif
#ifdef F_scePaf_0164
	IMPORT_FUNC scePaf, 0xE357380E, _ZN3paf8DateTime17SetDateTimeFormatEPKw
#endif
