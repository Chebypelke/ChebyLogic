#include <ChebyLogic/ASM/Gates/Unary.hpp>

#include <cassert>

using namespace ChebyLogic::ASM::Gates::Unary;

// Runtime tests

int main()
{
    assert(NOT(1) == 0);
    assert(NOT(0) == 1);   
    assert(BUFFER(1) == 1);
    assert(BUFFER(0) == 0);
}