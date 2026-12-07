#pragma once 

namespace ChebyLogic::ASM::Gates::Binary 
{
    bool AND(bool a, bool b);             // A ∧ B
    bool NAND(bool a, bool b);            // ¬(A ∧ B)
    bool OR(bool a, bool b);              // A ∨ B
    bool NOR(bool a, bool b);             // ¬(A ∨ B)
    bool XOR(bool a, bool b);             // A ⊕ B
    bool XNOR(bool a, bool b);            // ¬(A ⊕ B)
    bool IMPLIES(bool a, bool b);         // ¬A ∨ B
    bool CONVERSE(bool a, bool b);        // A ∨ ¬B
    bool CONVERSE_NIMPLY(bool a, bool b); // ¬A ∧ B
    bool NIMPLY(bool a, bool b);          // A ∧ ¬B
}

#include "../detail/Binary-inl.hpp" // IWYU pragma: keep