#include <ChebyLogic/Gates/Nullary.hpp>

#include <cassert>

using namespace ChebyLogic::Gates::Nullary;

// Compile-time tests

static_assert(TRUE == 1);
static_assert(FALSE == 0);

// Runtime tests

int main()
{
    assert(TRUE == 1);
    assert(FALSE == 0);
}