section .text

global ChebyLogic_Gates_TRUE
global ChebyLogic_Gates_FALSE

ChebyLogic_Gates_TRUE:
    mov al, 1
    ret

ChebyLogic_Gates_FALSE:
    mov al, 0
    ret