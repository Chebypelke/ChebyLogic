#pragma once 

namespace ChebyLogic::Gates::Binary 
{
    constexpr bool AND(bool a, bool b);             // A ∧ B
    constexpr bool NAND(bool a, bool b);            // ¬(A ∧ B)
    constexpr bool OR(bool a, bool b);              // A ∨ B
    constexpr bool NOR(bool a, bool b);             // ¬(A ∨ B)
    constexpr bool XOR(bool a, bool b);             // A ⊕ B
    constexpr bool XNOR(bool a, bool b);            // ¬(A ⊕ B)
    constexpr bool IMPLIES(bool a, bool b);         // ¬A ∨ B
    constexpr bool CONVERSE(bool a, bool b);        // A ∨ ¬B
    constexpr bool CONVERSE_NIMPLY(bool a, bool b); // ¬A ∧ B
    constexpr bool NIMPLY(bool a, bool b);          // A ∧ ¬B
}

#include "../detail/Binary-inl.hpp" // IWYU pragma: keep