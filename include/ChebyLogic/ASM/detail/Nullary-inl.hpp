#pragma once 

namespace ChebyLogic::ASM::Gates::Nullary 
{
    extern "C"
    {
        bool ChebyLogic_Gates_TRUE();
        bool ChebyLogic_Gates_FALSE();
    }

    inline bool TRUE()  { return ChebyLogic_Gates_TRUE(); }
    inline bool FALSE() { return ChebyLogic_Gates_FALSE(); }
}