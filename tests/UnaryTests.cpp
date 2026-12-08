#include <ChebyLogic/Gates/Unary.hpp>

#include <cassert>

using namespace ChebyLogic::Gates::Unary;

// Compile-time tests

static_assert(NOT(1) == 0);
static_assert(NOT(0) == 1);
static_assert(BUFFER(1) == 1);
static_assert(BUFFER(0) == 0);

// Runtime tests

int main()
{
    assert(NOT(1) == 0);
    assert(NOT(0) == 1);   
    assert(BUFFER(1) == 1);
    assert(BUFFER(0) == 0);
}