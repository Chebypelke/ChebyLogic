#include <ChebyLogic/Gates/Nullary.hpp>

#include <cassert>

using namespace ChebyLogic::Gates::Nullary;

// Compile-time tests

static_assert(TRUE == true);
static_assert(FALSE == false);

// Runtime tests

int main()
{
    assert(TRUE == true);
    assert(FALSE == false);
}