section .note.GNU-stack noalloc noexec nowrite progbits

section .text
global fill_matrix

fill_matrix:
	imul esi, edx
	mov rax, 1
	mov rcx, 1

	_myloop:
		mov r8, rcx
		imul rcx, rcx
		test rcx, 1
		jz _iseven
		backpoint: 
		mov [rdi + (rax - 1)*4], ecx
		inc rax
		mov rcx, rax
		dec esi
		jnz _myloop
		ret

_iseven:
	imul rcx, r8
	jmp backpoint
