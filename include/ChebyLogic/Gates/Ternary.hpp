#pragma once 

namespace ChebyLogic::Gates::Ternary 
{
    constexpr bool AND3(bool a, bool b, bool c);      // A ∧ B ∧ C
    constexpr bool NAND3(bool a, bool b, bool c);     // ¬(A ∧ B ∧ C)
    constexpr bool OR3(bool a, bool b, bool c);       // A ∨ B ∨ C
    constexpr bool NOR3(bool a, bool b, bool c);      // ¬(A ∨ B ∨ C)
    constexpr bool XOR3(bool a, bool b, bool c);      // A ⊕ B ⊕ C
    constexpr bool XNOR3(bool a, bool b, bool c);     // ¬(A ⊕ B ⊕ C)
    constexpr bool MAJORITY(bool a, bool b, bool c);  // AB ∨ AC ∨ BC
    constexpr bool MINORITY(bool a, bool b, bool c);  // ¬((A ∧ B) ∨ (B ∧ C) ∨ (A ∧ C))
    constexpr bool MUX(bool a, bool b, bool S);       // (¬S ∧ A) ∨ (S ∧ B)
    constexpr bool NMUX(bool a, bool b, bool S);      // ¬((¬S ∧ A) ∨ (S ∧ B))
    constexpr bool CH(bool a, bool b, bool S);        // (S ∧ B) ⊕ (¬S ∧ A)
    constexpr bool MUX_INV_A(bool a, bool b, bool S); // (¬S ∧ ¬A) ∨ (S ∧ B)
    constexpr bool MUX_INV_B(bool a, bool b, bool S); // (¬S ∧ A) ∨ (S ∧ ¬B)
    constexpr bool AO21(bool a, bool b, bool c);      // (A ∧ B) ∨ C
    constexpr bool AOI21(bool a, bool b, bool c);     // ¬((A ∧ B) ∨ C)
    constexpr bool OA21(bool a, bool b, bool c);      // (A ∨ B) ∧ C
    constexpr bool OAI21(bool a, bool b, bool c);     // ¬((A ∨ B) ∧ C)
    constexpr bool AXO21(bool a, bool b, bool c);     // (A ∧ B) ⊕ C
    constexpr bool AXOI21(bool a, bool b, bool c);    // ¬((A ∧ B) ⊕ C)
    constexpr bool OXO21(bool a, bool b, bool c);     // (A ∨ B) ⊕ C
    constexpr bool OXOI21(bool a, bool b, bool c);    // ¬((A ∨ B) ⊕ C)
    constexpr bool XAO21(bool a, bool b, bool c);     // (A ⊕ B) ∧ C
    constexpr bool XAOI21(bool a, bool b, bool c);    // ¬((A ⊕ B) ∧ C)
    constexpr bool XOO21(bool a, bool b, bool c);     // (A ⊕ B) ∨ C
    constexpr bool XOOI21(bool a, bool b, bool c);    // ¬((A ⊕ B) ∨ C)
}

#include "../detail/Ternary-inl.hpp" // IWYU pragma: keep