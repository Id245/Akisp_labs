default rel

section .data
	input dd 255
	cnt dd 0
	iter dd 32
	result db 0

section .text
	global _start


_start:
	mov eax, [input]
	mov ebx, [cnt]
	mov ecx, [iter]
	_myloop:
		test eax, 1
		jz _iszero
		_backhere:
		shr eax, 1
		dec ecx
		jnz _myloop
	mov [result], bl
	mov eax, 60
	xor edi,edi
	syscall

_iszero:
	inc ebx
	jmp _backhere
