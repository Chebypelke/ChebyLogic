section .text

global ChebyLogic_Gates_AND3
global ChebyLogic_Gates_NAND3
global ChebyLogic_Gates_OR3
global ChebyLogic_Gates_NOR3
global ChebyLogic_Gates_XOR3
global ChebyLogic_Gates_XNOR3
global ChebyLogic_Gates_MAJORITY
global ChebyLogic_Gates_MINORITY
global ChebyLogic_Gates_MUX
global ChebyLogic_Gates_NMUX
global ChebyLogic_Gates_CH
global ChebyLogic_Gates_MUX_INV_A
global ChebyLogic_Gates_MUX_INV_B
global ChebyLogic_Gates_AO21
global ChebyLogic_Gates_AOI21
global ChebyLogic_Gates_OA21
global ChebyLogic_Gates_OAI21
global ChebyLogic_Gates_AXO21
global ChebyLogic_Gates_AXOI21
global ChebyLogic_Gates_OXO21
global ChebyLogic_Gates_OXOI21
global ChebyLogic_Gates_XAO21
global ChebyLogic_Gates_XAOI21
global ChebyLogic_Gates_XOO21
global ChebyLogic_Gates_XOOI21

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

ChebyLogic_Gates_MINORITY:
    mov al, dil
    and al, sil
    mov cl, al
    mov al, dil
    and al, dl
    or  cl, al
    mov al, sil
    and al, dl
    or  al, cl
    xor al, 1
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

ChebyLogic_Gates_NMUX:
    mov al, dl
    xor al, 1
    and al, dil
    mov cl, al
    mov al, dl
    and al, sil
    or  al, cl
    xor al, 1
    ret

ChebyLogic_Gates_CH:
    mov al, dl
    xor al, 1
    and al, dil
    mov cl, dl
    and cl, sil
    xor al, cl
    ret

ChebyLogic_Gates_MUX_INV_A:
    mov al, dil
    xor al, 1
    mov cl, dl
    xor cl, 1
    and al, cl
    mov cl, dl
    and cl, sil
    or  al, cl
    ret

ChebyLogic_Gates_MUX_INV_B:
    mov al, sil
    xor al, 1
    mov cl, dl
    and al, dl
    xor cl, 1
    and cl, dil
    or  al, cl
    ret

ChebyLogic_Gates_AO21:
    mov al, dil
    and al, sil
    or  al, dl
    ret

ChebyLogic_Gates_AOI21:
    mov al, dil
    and al, sil
    or  al, dl
    xor al, 1
    ret

ChebyLogic_Gates_OA21:
    mov al, dil
    or  al, sil
    and al, dl
    ret

ChebyLogic_Gates_OAI21:
    mov al, dil
    or  al, sil
    and al, dl
    xor al, 1
    ret

ChebyLogic_Gates_AXO21:
    mov al, dil
    and al, sil
    xor al, dl
    ret

ChebyLogic_Gates_AXOI21:
    mov al, dil
    and al, sil
    xor al, dl
    xor al, 1
    ret

ChebyLogic_Gates_OXO21:
    mov al, dil
    or  al, sil
    xor al, dl
    ret

ChebyLogic_Gates_OXOI21:
    mov al, dil
    or  al, sil
    xor al, dl
    xor al, 1
    ret

ChebyLogic_Gates_XAO21:
    mov al, dil
    xor al, sil
    and al, dl
    ret

ChebyLogic_Gates_XAOI21:
    mov al, dil
    xor al, sil
    and al, dl
    xor al, 1
    ret

ChebyLogic_Gates_XOO21:
    mov al, dil
    xor al, sil
    or  al, dl
    ret

ChebyLogic_Gates_XOOI21:
    mov al, dil
    xor al, sil
    or  al, dl
    xor al, 1
    ret