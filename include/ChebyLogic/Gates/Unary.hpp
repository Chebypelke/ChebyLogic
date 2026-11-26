#pragma once 

namespace ChebyLogic::Gates::Unary 
{
    constexpr bool NOT(bool a);    // ¬A
    constexpr bool BUFFER(bool a); // A
}

#include "../detail/Unary-inl.hpp" // IWYU pragma: keep