#include <cassert>

extern "C"
{
    bool ChebyLogic_Gates_TRUE();
    bool ChebyLogic_Gates_FALSE();
}

// Runtime tests

int main()
{
    assert(ChebyLogic_Gates_TRUE() == true);
    assert(ChebyLogic_Gates_FALSE() == false);
}