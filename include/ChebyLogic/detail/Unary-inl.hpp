#pragma once 

namespace ChebyLogic::Gates::Unary 
{
    constexpr bool NOT(bool a)    { return !a; }
    constexpr bool BUFFER(bool a) { return a; }
}