#pragma once 

namespace ChebyLogic::ASM::Gates::Unary 
{
    bool NOT(bool a);    // ¬A
    bool BUFFER(bool a); // A
}

#include "../detail/Unary-inl.hpp" // IWYU pragma: keep