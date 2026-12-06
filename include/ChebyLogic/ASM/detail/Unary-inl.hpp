#pragma once 

namespace ChebyLogic::ASM::Gates::Unary 
{
    extern "C"
    {
        bool ChebyLogic_Gates_NOT(bool a);
        bool ChebyLogic_Gates_BUFFER(bool a);
    }

    inline bool NOT(bool a)    { return ChebyLogic_Gates_NOT(a); }
    inline bool BUFFER(bool a) { return ChebyLogic_Gates_BUFFER(a); }
}