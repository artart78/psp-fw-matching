/*
 * Unified PSP import stub macros for static libraries (lib*.a) across all firmware eras.
 * Places stubs in .sceStub.text.<module>[.<order>] and NIDs in .rodata.sceNid.<module>[.<order>]
 * so SORT() in linkfile_*.prx orders libraries alphabetically (and functions by ascending NID
 * or explicit index when <order> is given), while .lib.stub / .rodata.sceResident follow -l order.
 */

.macro IMPORT_START module, flags_ver, ent_len=5, null_varptr=0
	.set push
	.section .rodata.sceResident, "a"
	.word   0
__stub_modulestr_\module:
	.asciz  "\module"
	.align  2

	.section .lib.stub, "a", @progbits
	.global __stub_module_\module
__stub_module_\module:
	.word   __stub_modulestr_\module
	.word   \flags_ver
	.word   \ent_len
	.word   __executable_start
	.word   __executable_start
	.if \ent_len >= 6
	.if \null_varptr
	.word   0
	.else
	.word   __executable_start
	.endif
	.endif
	.set pop
.endm

.macro IMPORT_FUNC module, funcid, funcname
	.set push
	.set noreorder

	.extern __stub_module_\module
	.section .sceStub.text.\module, "ax", @progbits
	.globl  \funcname
	.type   \funcname, @function
	.ent    \funcname, 0
\funcname:
	.word   __stub_module_\module
	.word   \funcid
	.end    \funcname
	.size   \funcname, .-\funcname

	.section .rodata.sceNid.\module, "a"
	.word   \funcid

	.set pop
.endm

.macro IMPORT_FUNC_ORD module, order, funcid, funcname
	.set push
	.set noreorder

	.extern __stub_module_\module
	.section .sceStub.text.\module.\order, "ax", @progbits
	.globl  \funcname
	.type   \funcname, @function
	.ent    \funcname, 0
\funcname:
	.word   __stub_module_\module
	.word   \funcid
	.end    \funcname
	.size   \funcname, .-\funcname

	.section .rodata.sceNid.\module.\order, "a"
	.word   \funcid

	.set pop
.endm

.macro IMPORT_FUNC_WITH_ALIAS module, funcid, funcname, alias
	.set push
	.set noreorder

	.extern __stub_module_\module
	.section .sceStub.text.\module, "ax", @progbits
	.globl  \alias
	.type   \alias, @function
\alias:
	.globl  \funcname
	.type   \funcname, @function
	.ent    \funcname, 0
\funcname:
	.word   __stub_module_\module
	.word   \funcid
	.end    \funcname
	.size   \funcname, .-\funcname

	.section .rodata.sceNid.\module, "a"
	.word   \funcid

	.set pop
.endm
