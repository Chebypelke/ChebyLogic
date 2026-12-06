section .text

global ChebyLogic_Gates_NOT
global ChebyLogic_Gates_BUFFER

ChebyLogic_Gates_NOT:
    xor dil, 1
    mov al, dil 
    ret

ChebyLogic_Gates_BUFFER:
    mov al, dil
    ret