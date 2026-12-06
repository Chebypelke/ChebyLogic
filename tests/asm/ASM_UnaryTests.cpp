#include <cassert>

extern "C"
{
    bool ChebyLogic_Gates_NOT(bool a);
    bool ChebyLogic_Gates_BUFFER(bool a);
}

// Runtime tests

int main()
{
    assert(ChebyLogic_Gates_NOT(true) == false);
    assert(ChebyLogic_Gates_NOT(false) == true);   
    assert(ChebyLogic_Gates_BUFFER(true) == true);
    assert(ChebyLogic_Gates_BUFFER(false) == false);
}