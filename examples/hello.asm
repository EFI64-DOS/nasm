bits 64
global main
extern puts
section .text
main:
 sub rsp,40
 lea rcx,[rel msg]
 call puts
 xor eax,eax
 add rsp,40
 ret
section .rdata
msg db 'NASM EDOS PASS',0
