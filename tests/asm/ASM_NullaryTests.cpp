#include <ChebyLogic/ASM/Gates/Nullary.hpp>

#include <cassert>

using namespace ChebyLogic::ASM::Gates::Nullary;

// Runtime tests

int main()
{
    assert(TRUE() == true);
    assert(FALSE() == false);
}