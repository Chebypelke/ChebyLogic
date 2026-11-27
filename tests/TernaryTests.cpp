#include "ChebyLogic/detail/Ternary-inl.hpp"
#include <ChebyLogic/Gates/Ternary.hpp>

#include <cassert>

using namespace ChebyLogic::Gates::Ternary;

// Compile-time tests

static_assert(AND3(false, false, false) == false);
static_assert(AND3(false, false, true) == false);
static_assert(AND3(false, true, false) == false);
static_assert(AND3(false, true, true) == false);
static_assert(AND3(true, false, false) == false);
static_assert(AND3(true, false, true) == false);
static_assert(AND3(true, true, false) == false);
static_assert(AND3(true, true, true) == true);

static_assert(NAND3(false, false, false) == true);
static_assert(NAND3(false, false, true) == true);
static_assert(NAND3(false, true, false) == true);
static_assert(NAND3(false, true, true) == true);
static_assert(NAND3(true, false, false) == true);
static_assert(NAND3(true, false, true) == true);
static_assert(NAND3(true, true, false) == true);
static_assert(NAND3(true, true, true) == false);

static_assert(OR3(false, false, false) == false);
static_assert(OR3(false, false, true) == true);
static_assert(OR3(false, true, false) == true);
static_assert(OR3(false, true, true) == true);
static_assert(OR3(true, false, false) == true);
static_assert(OR3(true, false, true) == true);
static_assert(OR3(true, true, false) == true);
static_assert(OR3(true, true, true) == true);

static_assert(NOR3(false, false, false) == true);
static_assert(NOR3(false, false, true) == false);
static_assert(NOR3(false, true, false) == false);
static_assert(NOR3(false, true, true) == false);
static_assert(NOR3(true, false, false) == false);
static_assert(NOR3(true, false, true) == false);
static_assert(NOR3(true, true, false) == false);
static_assert(NOR3(true, true, true) == false);

static_assert(XOR3(false, false, false) == false);
static_assert(XOR3(false, false, true) == true);
static_assert(XOR3(false, true, false) == true);
static_assert(XOR3(false, true, true) == false);
static_assert(XOR3(true, false, false) == true);
static_assert(XOR3(true, false, true) == false);
static_assert(XOR3(true, true, false) == false);
static_assert(XOR3(true, true, true) == true);

static_assert(XNOR3(false, false, false) == true);
static_assert(XNOR3(false, false, true) == false);
static_assert(XNOR3(false, true, false) == false);
static_assert(XNOR3(false, true, true) == true);
static_assert(XNOR3(true, false, false) == false);
static_assert(XNOR3(true, false, true) == true);
static_assert(XNOR3(true, true, false) == true);
static_assert(XNOR3(true, true, true) == false);

static_assert(MAJORITY(false, false, false) == false);
static_assert(MAJORITY(false, false, true) == false);
static_assert(MAJORITY(false, true, false) == false);
static_assert(MAJORITY(false, true, true) == true);
static_assert(MAJORITY(true, false, false) == false);
static_assert(MAJORITY(true, false, true) == true);
static_assert(MAJORITY(true, true, false) == true);
static_assert(MAJORITY(true, true, true) == true);

static_assert(MUX(false, false, false) == false);
static_assert(MUX(false, false, true) == false);
static_assert(MUX(false, true, false) == false);
static_assert(MUX(false, true, true) == true);
static_assert(MUX(true, false, false) == true);
static_assert(MUX(true, false, true) == false);
static_assert(MUX(true, true, false) == true);
static_assert(MUX(true, true, true) == true);

// Runtime tests

int main()
{
    assert(AND3(false, false, false) == false);
    assert(AND3(false, false, true) == false);
    assert(AND3(false, true, false) == false);
    assert(AND3(false, true, true) == false);
    assert(AND3(true, false, false) == false);
    assert(AND3(true, false, true) == false);
    assert(AND3(true, true, false) == false);
    assert(AND3(true, true, true) == true);

    assert(NAND3(false, false, false) == true);
    assert(NAND3(false, false, true) == true);
    assert(NAND3(false, true, false) == true);
    assert(NAND3(false, true, true) == true);
    assert(NAND3(true, false, false) == true);
    assert(NAND3(true, false, true) == true);
    assert(NAND3(true, true, false) == true);
    assert(NAND3(true, true, true) == false);

    assert(OR3(false, false, false) == false);
    assert(OR3(false, false, true) == true);
    assert(OR3(false, true, false) == true);
    assert(OR3(false, true, true) == true);
    assert(OR3(true, false, false) == true);
    assert(OR3(true, false, true) == true);
    assert(OR3(true, true, false) == true);
    assert(OR3(true, true, true) == true);

    assert(NOR3(false, false, false) == true);
    assert(NOR3(false, false, true) == false);
    assert(NOR3(false, true, false) == false);
    assert(NOR3(false, true, true) == false);
    assert(NOR3(true, false, false) == false);
    assert(NOR3(true, false, true) == false);
    assert(NOR3(true, true, false) == false);
    assert(NOR3(true, true, true) == false);

    assert(XOR3(false, false, false) == false);
    assert(XOR3(false, false, true) == true);
    assert(XOR3(false, true, false) == true);
    assert(XOR3(false, true, true) == false);
    assert(XOR3(true, false, false) == true);
    assert(XOR3(true, false, true) == false);
    assert(XOR3(true, true, false) == false);
    assert(XOR3(true, true, true) == true);

    assert(XNOR3(false, false, false) == true);
    assert(XNOR3(false, false, true) == false);
    assert(XNOR3(false, true, false) == false);
    assert(XNOR3(false, true, true) == true);
    assert(XNOR3(true, false, false) == false);
    assert(XNOR3(true, false, true) == true);
    assert(XNOR3(true, true, false) == true);
    assert(XNOR3(true, true, true) == false);

    assert(MAJORITY(false, false, false) == false);
    assert(MAJORITY(false, false, true) == false);
    assert(MAJORITY(false, true, false) == false);
    assert(MAJORITY(false, true, true) == true);
    assert(MAJORITY(true, false, false) == false);
    assert(MAJORITY(true, false, true) == true);
    assert(MAJORITY(true, true, false) == true);
    assert(MAJORITY(true, true, true) == true);

    assert(MUX(false, false, false) == false);
    assert(MUX(false, false, true) == false);
    assert(MUX(false, true, false) == false);
    assert(MUX(false, true, true) == true);
    assert(MUX(true, false, false) == true);
    assert(MUX(true, false, true) == false);
    assert(MUX(true, true, false) == true);
    assert(MUX(true, true, true) == true);
}