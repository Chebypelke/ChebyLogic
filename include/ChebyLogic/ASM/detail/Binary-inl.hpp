#pragma once 

namespace ChebyLogic::ASM::Gates::Binary 
{
    extern "C"
    {
        bool ChebyLogic_Gates_AND(bool a, bool b);
        bool ChebyLogic_Gates_NAND(bool a, bool b);
        bool ChebyLogic_Gates_OR(bool a, bool b);
        bool ChebyLogic_Gates_NOR(bool a, bool b);
        bool ChebyLogic_Gates_XOR(bool a, bool b);
        bool ChebyLogic_Gates_XNOR(bool a, bool b);
        bool ChebyLogic_Gates_IMPLIES(bool a, bool b);
        bool ChebyLogic_Gates_CONVERSE(bool a, bool b);
        bool ChebyLogic_Gates_CONVERSE_NIMPLY(bool a, bool b);
        bool ChebyLogic_Gates_NIMPLY(bool a, bool b);
    }

    inline bool AND(bool a, bool b)                { return ChebyLogic_Gates_AND(a, b); }
    inline bool NAND(bool a, bool b)               { return ChebyLogic_Gates_NAND(a, b); }
    inline bool OR(bool a, bool b)                 { return ChebyLogic_Gates_OR(a, b); }
    inline bool NOR(bool a, bool b)                { return ChebyLogic_Gates_NOR(a, b); }
    inline bool XOR(bool a, bool b)                { return ChebyLogic_Gates_XOR(a, b); }
    inline bool XNOR(bool a, bool b)               { return ChebyLogic_Gates_XNOR(a, b); }
    inline bool IMPLIES(bool a, bool b)            { return ChebyLogic_Gates_IMPLIES(a, b); }
    inline bool CONVERSE(bool a, bool b)           { return ChebyLogic_Gates_CONVERSE(a, b); }
    inline bool CONVERSE_NIMPLY(bool a, bool b)    { return ChebyLogic_Gates_CONVERSE_NIMPLY(a, b); }
    inline bool NIMPLY(bool a, bool b)             { return ChebyLogic_Gates_NIMPLY(a, b); }

}