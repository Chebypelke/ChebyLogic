section .text

global ChebyLogic_Gates_AND3
global ChebyLogic_Gates_NAND3
global ChebyLogic_Gates_OR3
global ChebyLogic_Gates_NOR3
global ChebyLogic_Gates_XOR3
global ChebyLogic_Gates_XNOR3
global ChebyLogic_Gates_MAJORITY
global ChebyLogic_Gates_MUX

ChebyLogic_Gates_AND3:
    mov al, dil
    and al, sil
    and al, dl
    ret

ChebyLogic_Gates_NAND3:
    mov al, dil
    and al, sil
    and al, dl
    xor al, 1
    ret

ChebyLogic_Gates_OR3:
    mov al, dil
    or  al, sil
    or  al, dl
    ret

ChebyLogic_Gates_NOR3:
    mov al, dil
    or  al, sil
    or  al, dl
    xor al, 1
    ret

ChebyLogic_Gates_XOR3:
    mov al, dil
    xor al, sil
    xor al, dl
    ret

ChebyLogic_Gates_XNOR3:
    mov al, dil
    xor al, sil
    xor al, dl
    xor al, 1
    ret

ChebyLogic_Gates_MAJORITY:
    mov al, dil
    and al, sil
    mov cl, al
    mov al, dil
    and al, dl
    or  cl, al
    mov al, sil
    and al, dl
    or  al, cl
    ret

ChebyLogic_Gates_MUX: 
    mov al, dl
    xor al, 1
    and al, dil
    mov cl, al
    mov al, dl
    and al, sil
    or  al, cl
    ret