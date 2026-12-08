#pragma once

namespace ChebyLogic::Gates::Ternary 
{
    constexpr bool AND3(bool a, bool b, bool c)      { return a && b && c; }
    constexpr bool NAND3(bool a, bool b, bool c)     { return !AND3(a, b, c); }
    constexpr bool OR3(bool a, bool b, bool c)       { return a || b || c; }
    constexpr bool NOR3(bool a, bool b, bool c)      { return !OR3(a, b, c); }
    constexpr bool XOR3(bool a, bool b, bool c)      { return a ^ b ^ c; }
    constexpr bool XNOR3(bool a, bool b, bool c)     { return !XOR3(a, b, c); }
    constexpr bool MAJORITY(bool a, bool b, bool c)  { return (a && b) || (a && c) || (b && c); }
    constexpr bool MINORITY(bool a, bool b, bool c)  { return !OR3(a && b, b && c, a && c); }
    constexpr bool MUX(bool a, bool b, bool S)       { return (!S && a) || (S && b); }
    constexpr bool NMUX(bool a, bool b, bool S)      { return !MUX(a, b, S); }
    constexpr bool CH(bool a, bool b, bool S)        { return (S && b) ^ (!S && a); }
    constexpr bool MUX_INV_A(bool a, bool b, bool S) { return (!S && !a) || (S && b); }
    constexpr bool MUX_INV_B(bool a, bool b, bool S) { return (!S && a) || (S && !b); }
    constexpr bool AO21(bool a, bool b, bool c)      { return (a && b) || c; }      
    constexpr bool AOI21(bool a, bool b, bool c)     { return !((a && b) || c); }
    constexpr bool OA21(bool a, bool b, bool c)      { return (a || b) && c; }
    constexpr bool OAI21(bool a, bool b, bool c)     { return !((a || b) && c); }
    constexpr bool AXO21(bool a, bool b, bool c)     { return (a && b) ^ c; }
    constexpr bool AXOI21(bool a, bool b, bool c)    { return !((a && b) ^ c); }
    constexpr bool OXO21(bool a, bool b, bool c)     { return (a || b) ^ c; }
    constexpr bool OXOI21(bool a, bool b, bool c)    { return !((a || b) ^ c); }
    constexpr bool XAO21(bool a, bool b, bool c)     { return (a ^ b) && c; }
    constexpr bool XAOI21(bool a, bool b, bool c)    { return !((a ^ b) && c); }
    constexpr bool XOO21(bool a, bool b, bool c)     { return (a ^ b) || c; }
    constexpr bool XOOI21(bool a, bool b, bool c)    { return !((a ^ b) || c); }
}