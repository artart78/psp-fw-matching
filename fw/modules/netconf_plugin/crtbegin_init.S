	.set noreorder
	.section .init, "ax", @progbits
	jal __executable_start + 0xac
	nop
	.section .fini, "ax", @progbits
	jal __executable_start + 0x24
	nop
	.section .ctors, "aw", @progbits
	.align 2
	.word 0xffffffff
	.section .dtors, "aw", @progbits
	.align 2
	.word 0xffffffff
