#pragma once

#include "../Gates/Unary.hpp"

namespace ChebyLogic::Gates::Ternary 
{
    constexpr bool AND3(bool a, bool b, bool c)     { return a && b && c; }
    constexpr bool NAND3(bool a, bool b, bool c)    { return Unary::NOT(AND3(a, b, c)); }
    constexpr bool OR3(bool a, bool b, bool c)      { return a || b || c; }
    constexpr bool NOR3(bool a, bool b, bool c)     { return Unary::NOT(OR3(a, b, c)); }
    constexpr bool XOR3(bool a, bool b, bool c)     { return a ^ b ^ c; }
    constexpr bool XNOR3(bool a, bool b, bool c)    { return Unary::NOT(XOR3(a, b, c)); }
    constexpr bool MAJORITY(bool a, bool b, bool c) { return (a && b) || (a && c) || (b && c); }
    constexpr bool MUX(bool a, bool b, bool S)      { return S ? b : a; }
}