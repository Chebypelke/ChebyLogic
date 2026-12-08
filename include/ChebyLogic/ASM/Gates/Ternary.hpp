#pragma once 

namespace ChebyLogic::ASM::Gates::Ternary 
{
    bool AND3(bool a, bool b, bool c);      // A ∧ B ∧ C
    bool NAND3(bool a, bool b, bool c);     // ¬(A ∧ B ∧ C)
    bool OR3(bool a, bool b, bool c);       // A ∨ B ∨ C
    bool NOR3(bool a, bool b, bool c);      // ¬(A ∨ B ∨ C)
    bool XOR3(bool a, bool b, bool c);      // A ⊕ B ⊕ C
    bool XNOR3(bool a, bool b, bool c);     // ¬(A ⊕ B ⊕ C)
    bool MAJORITY(bool a, bool b, bool c);  // AB ∨ AC ∨ BC
    bool MINORITY(bool a, bool b, bool c);  // ¬((A ∧ B) ∨ (B ∧ C) ∨ (A ∧ C))
    bool MUX(bool a, bool b, bool S);       // (¬S ∧ A) ∨ (S ∧ B)
    bool NMUX(bool a, bool b, bool S);      // ¬((¬S ∧ A) ∨ (S ∧ B))
    bool CH(bool a, bool b, bool S);        // (S ∧ B) ⊕ (¬S ∧ A)
    bool MUX_INV_A(bool a, bool b, bool S); // (¬S ∧ ¬A) ∨ (S ∧ B)
    bool MUX_INV_B(bool a, bool b, bool S); // (¬S ∧ A) ∨ (S ∧ ¬B)
    bool AO21(bool a, bool b, bool c);      // (A ∧ B) ∨ C
    bool AOI21(bool a, bool b, bool c);     // ¬((A ∧ B) ∨ C)
    bool OA21(bool a, bool b, bool c);      // (A ∨ B) ∧ C
    bool OAI21(bool a, bool b, bool c);     // ¬((A ∨ B) ∧ C)
    bool AXO21(bool a, bool b, bool c);     // (A ∧ B) ⊕ C
    bool AXOI21(bool a, bool b, bool c);    // ¬((A ∧ B) ⊕ C)
    bool OXO21(bool a, bool b, bool c);     // (A ∨ B) ⊕ C
    bool OXOI21(bool a, bool b, bool c);    // ¬((A ∨ B) ⊕ C)
    bool XAO21(bool a, bool b, bool c);     // (A ⊕ B) ∧ C
    bool XAOI21(bool a, bool b, bool c);    // ¬((A ⊕ B) ∧ C)
    bool XOO21(bool a, bool b, bool c);     // (A ⊕ B) ∨ C
    bool XOOI21(bool a, bool b, bool c);    // ¬((A ⊕ B) ∨ C)
}

#include "../detail/Ternary-inl.hpp" // IWYU pragma: keep