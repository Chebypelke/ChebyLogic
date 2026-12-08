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
        bool ChebyLogic_Gates_MINORITY(bool a, bool b, bool c);
        bool ChebyLogic_Gates_MUX(bool a, bool b, bool S);
        bool ChebyLogic_Gates_NMUX(bool a, bool b, bool S);
        bool ChebyLogic_Gates_CH(bool a, bool b, bool S);
        bool ChebyLogic_Gates_MUX_INV_A(bool a, bool b, bool S);
        bool ChebyLogic_Gates_MUX_INV_B(bool a, bool b, bool S);
        bool ChebyLogic_Gates_AO21(bool a, bool b, bool c);
        bool ChebyLogic_Gates_AOI21(bool a, bool b, bool c);
        bool ChebyLogic_Gates_OA21(bool a, bool b, bool c);
        bool ChebyLogic_Gates_OAI21(bool a, bool b, bool c);
        bool ChebyLogic_Gates_AXO21(bool a, bool b, bool c);
        bool ChebyLogic_Gates_AXOI21(bool a, bool b, bool c);
        bool ChebyLogic_Gates_OXO21(bool a, bool b, bool c);
        bool ChebyLogic_Gates_OXOI21(bool a, bool b, bool c);
        bool ChebyLogic_Gates_XAO21(bool a, bool b, bool c);
        bool ChebyLogic_Gates_XAOI21(bool a, bool b, bool c);
        bool ChebyLogic_Gates_XOO21(bool a, bool b, bool c);
        bool ChebyLogic_Gates_XOOI21(bool a, bool b, bool c);
    }

    inline bool AND3(bool a, bool b, bool c)      { return ChebyLogic_Gates_AND3(a, b, c); }
    inline bool NAND3(bool a, bool b, bool c)     { return ChebyLogic_Gates_NAND3(a, b, c); }
    inline bool OR3(bool a, bool b, bool c)       { return ChebyLogic_Gates_OR3(a, b, c); }
    inline bool NOR3(bool a, bool b, bool c)      { return ChebyLogic_Gates_NOR3(a, b, c); }
    inline bool XOR3(bool a, bool b, bool c)      { return ChebyLogic_Gates_XOR3(a, b, c); }
    inline bool XNOR3(bool a, bool b, bool c)     { return ChebyLogic_Gates_XNOR3(a, b, c); }
    inline bool MAJORITY(bool a, bool b, bool c)  { return ChebyLogic_Gates_MAJORITY(a, b, c); }
    inline bool MINORITY(bool a, bool b, bool c)  { return ChebyLogic_Gates_MINORITY(a, b, c); }
    inline bool MUX(bool a, bool b, bool S)       { return ChebyLogic_Gates_MUX(a, b, S); }
    inline bool NMUX(bool a, bool b, bool S)      { return ChebyLogic_Gates_NMUX(a, b, S); }
    inline bool CH(bool a, bool b, bool S)        { return ChebyLogic_Gates_CH(a, b, S); }
    inline bool MUX_INV_A(bool a, bool b, bool S) { return ChebyLogic_Gates_MUX_INV_A(a, b, S); }
    inline bool MUX_INV_B(bool a, bool b, bool S) { return ChebyLogic_Gates_MUX_INV_B(a, b, S); }
    inline bool AO21(bool a, bool b, bool c)      { return ChebyLogic_Gates_AO21(a, b, c); }      
    inline bool AOI21(bool a, bool b, bool c)     { return ChebyLogic_Gates_AOI21(a, b, c); }
    inline bool OA21(bool a, bool b, bool c)      { return ChebyLogic_Gates_OA21(a, b, c); }
    inline bool OAI21(bool a, bool b, bool c)     { return ChebyLogic_Gates_OAI21(a, b, c); }
    inline bool AXO21(bool a, bool b, bool c)     { return ChebyLogic_Gates_AXO21(a, b, c); }
    inline bool AXOI21(bool a, bool b, bool c)    { return ChebyLogic_Gates_AXOI21(a, b, c); }
    inline bool OXO21(bool a, bool b, bool c)     { return ChebyLogic_Gates_OXO21(a, b, c); }
    inline bool OXOI21(bool a, bool b, bool c)    { return ChebyLogic_Gates_OXOI21(a, b, c); }
    inline bool XAO21(bool a, bool b, bool c)     { return ChebyLogic_Gates_XAO21(a, b, c); }
    inline bool XAOI21(bool a, bool b, bool c)    { return ChebyLogic_Gates_XAOI21(a, b, c); }
    inline bool XOO21(bool a, bool b, bool c)     { return ChebyLogic_Gates_XOO21(a, b, c); }
    inline bool XOOI21(bool a, bool b, bool c)    { return ChebyLogic_Gates_XOOI21(a, b, c); }
}