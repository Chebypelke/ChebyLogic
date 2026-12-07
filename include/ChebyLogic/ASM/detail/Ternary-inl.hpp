#pragma once 

namespace ChebyLogic::ASM::Gates::Ternary 
{
    extern "C"
    {
        bool ChebyLogic_Gates_AND3(bool a, bool b, bool c);
        bool ChebyLogic_Gates_NAND3(bool a, bool b, bool c);
        bool ChebyLogic_Gates_OR3(bool a, bool b, bool c);
        bool ChebyLogic_Gates_NOR3(bool a, bool b, bool c);
        bool ChebyLogic_Gates_XOR3(bool a, bool b, bool c);
        bool ChebyLogic_Gates_XNOR3(bool a, bool b, bool c);
        bool ChebyLogic_Gates_MAJORITY(bool a, bool b, bool c);
        bool ChebyLogic_Gates_MUX(bool a, bool b, bool S);
    }

    inline bool AND3(bool a, bool b, bool c)                { return ChebyLogic_Gates_AND3(a, b, c); }
    inline bool NAND3(bool a, bool b, bool c)               { return ChebyLogic_Gates_NAND3(a, b, c); }
    inline bool OR3(bool a, bool b, bool c)                 { return ChebyLogic_Gates_OR3(a, b, c); }
    inline bool NOR3(bool a, bool b, bool c)                { return ChebyLogic_Gates_NOR3(a, b, c); }
    inline bool XOR3(bool a, bool b, bool c)                { return ChebyLogic_Gates_XOR3(a, b, c); }
    inline bool XNOR3(bool a, bool b, bool c)               { return ChebyLogic_Gates_XNOR3(a, b, c); }
    inline bool MAJORITY(bool a, bool b, bool c)            { return ChebyLogic_Gates_MAJORITY(a, b, c); }
    inline bool MUX(bool a, bool b, bool S)                 { return ChebyLogic_Gates_MUX(a, b, S); }
}