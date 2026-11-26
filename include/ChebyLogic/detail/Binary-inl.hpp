#pragma once

#include "../Gates/Unary.hpp"

namespace ChebyLogic::Gates::Binary 
{
    constexpr bool AND(bool a, bool b)             { return a && b; }
    constexpr bool NAND(bool a, bool b)            { return Unary::NOT(AND(a, b)); }
    constexpr bool OR(bool a, bool b)              { return a || b; }
    constexpr bool NOR(bool a, bool b)             { return Unary::NOT(OR(a, b)); }
    constexpr bool XOR(bool a, bool b)             { return a ^ b; }
    constexpr bool XNOR(bool a, bool b)            { return Unary::NOT(XOR(a, b)); }
    constexpr bool IMPLIES(bool a, bool b)         { return OR(Unary::NOT(a), b); }
    constexpr bool CONVERSE(bool a, bool b)        { return OR(a, Unary::NOT(b)); }
    constexpr bool CONVERSE_NIMPLY(bool a, bool b) { return AND(Unary::NOT(a), b); }
    constexpr bool NIMPLY(bool a, bool b)          { return AND(a, Unary::NOT(b)); }
}