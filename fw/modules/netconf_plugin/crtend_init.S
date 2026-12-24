	.set noreorder
	.section .init, "ax", @progbits
	jal __executable_start + 0xedd0
	nop
	.section .ctors, "aw", @progbits
	.align 2
	.word 0x00000000
	.section .dtors, "aw", @progbits
	.align 2
	.word 0x00000000
