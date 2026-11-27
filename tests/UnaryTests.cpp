#include <ChebyLogic/Gates/Unary.hpp>

#include <cassert>

using namespace ChebyLogic::Gates::Unary;

// Compile-time tests

static_assert(NOT(true) == false);
static_assert(NOT(false) == true);
static_assert(BUFFER(true) == true);
static_assert(BUFFER(false) == false);

// Runtime tests

int main()
{
    assert(NOT(true) == false);
    assert(NOT(false) == true);   
    assert(BUFFER(true) == true);
    assert(BUFFER(false) == false);
}