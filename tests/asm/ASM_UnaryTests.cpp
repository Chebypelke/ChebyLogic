#include <ChebyLogic/ASM/Gates/Unary.hpp>

#include <cassert>

using namespace ChebyLogic::ASM::Gates::Unary;

// Runtime tests

int main()
{
    assert(NOT(true) == false);
    assert(NOT(false) == true);   
    assert(BUFFER(true) == true);
    assert(BUFFER(false) == false);
}