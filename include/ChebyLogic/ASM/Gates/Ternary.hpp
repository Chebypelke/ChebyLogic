#pragma once 

namespace ChebyLogic::ASM::Gates::Ternary 
{
    bool AND3(bool a, bool b, bool c);     // A ∧ B ∧ C
    bool NAND3(bool a, bool b, bool c);    // ¬(A ∧ B ∧ C)
    bool OR3(bool a, bool b, bool c);      // A ∨ B ∨ C
    bool NOR3(bool a, bool b, bool c);     // ¬(A ∨ B ∨ C)
    bool XOR3(bool a, bool b, bool c);     // A ⊕ B ⊕ C
    bool XNOR3(bool a, bool b, bool c);    // ¬(A ⊕ B ⊕ C)
    bool MAJORITY(bool a, bool b, bool c); // AB ∨ AC ∨ BC
    bool MUX(bool a, bool b, bool S);      // (¬S ∧ A) ∨ (S ∧ B) 
}

#include "../detail/Ternary-inl.hpp" // IWYU pragma: keep