	.set noreorder

#ifdef F_RebootForKernel_0000
	.section .rodata.sceResident, "a"
	.word 0
__stub_modulestr_RebootForKernel:
	.asciz "RebootForKernel"
	.align 2
__stub_nids_RebootForKernel:
	.word 0x72E280A8
	.section .lib.stub, "a", @progbits
	.global __stub_module_RebootForKernel
__stub_module_RebootForKernel:
	.word __stub_modulestr_RebootForKernel
	.word 0x00090000
	.word 0x00010005
	.word __stub_nids_RebootForKernel
	.word sceKernelReboot
#endif
