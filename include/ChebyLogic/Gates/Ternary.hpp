#pragma once 

namespace ChebyLogic::Gates::Ternary 
{
    constexpr bool AND3(bool a, bool b, bool c);     // A ∧ B ∧ C
    constexpr bool NAND3(bool a, bool b, bool c);    // ¬(A ∧ B ∧ C)
    constexpr bool OR3(bool a, bool b, bool c);      // A ∨ B ∨ C
    constexpr bool NOR3(bool a, bool b, bool c);     // ¬(A ∨ B ∨ C)
    constexpr bool XOR3(bool a, bool b, bool c);     // A ⊕ B ⊕ C
    constexpr bool XNOR3(bool a, bool b, bool c);    // ¬(A ⊕ B ⊕ C)
    constexpr bool MAJORITY(bool a, bool b, bool c); // AB ∨ AC ∨ BC
    constexpr bool MUX(bool a, bool b, bool S);      // (¬S ∧ A) ∨ (S ∧ B) 
}

#include "../detail/Ternary-inl.hpp" // IWYU pragma: keep