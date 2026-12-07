section .text

global ChebyLogic_Gates_AND
global ChebyLogic_Gates_NAND
global ChebyLogic_Gates_OR
global ChebyLogic_Gates_NOR
global ChebyLogic_Gates_XOR
global ChebyLogic_Gates_XNOR
global ChebyLogic_Gates_IMPLIES
global ChebyLogic_Gates_CONVERSE
global ChebyLogic_Gates_CONVERSE_NIMPLY
global ChebyLogic_Gates_NIMPLY

ChebyLogic_Gates_AND:
    mov al, dil
    and al, sil
    ret

ChebyLogic_Gates_NAND:
    mov al, dil
    and al, sil
    xor al, 1
    ret

ChebyLogic_Gates_OR:
    mov al, dil
    or  al, sil
    ret

ChebyLogic_Gates_NOR:
    mov al, dil
    or  al, sil
    xor al, 1
    ret

ChebyLogic_Gates_XOR:
    mov al, dil
    xor al, sil
    ret

ChebyLogic_Gates_XNOR:
    mov al, dil
    xor al, sil
    xor al, 1
    ret

ChebyLogic_Gates_IMPLIES:
    mov al, dil
    xor al, 1
    or  al, sil
    ret

ChebyLogic_Gates_CONVERSE:
    mov al, sil
    xor al, 1
    or  al, dil
    ret

ChebyLogic_Gates_CONVERSE_NIMPLY:
    mov al, dil
    xor al, 1
    and al, sil
    ret

ChebyLogic_Gates_NIMPLY:
    mov al, sil
    xor al, 1
    and al, dil
    ret