; SPDX-License-Identifier: MIT
bits 64
%macro return_value 1
    mov eax, %1
    ret
%endmacro
return_value 42
