#include <ChebyLogic/Gates/Binary.hpp>

#include <cassert>

using namespace ChebyLogic::Gates::Binary;

// Compile-time tests

static_assert(AND(false, false) == false);
static_assert(AND(false, true) == false);
static_assert(AND(true, false) == false);
static_assert(AND(true, true) == true);

static_assert(NAND(false, false) == true);
static_assert(NAND(false, true) == true);
static_assert(NAND(true, false) == true);
static_assert(NAND(true, true) == false);

static_assert(OR(false, false) == false);
static_assert(OR(false, true) == true);
static_assert(OR(true, false) == true);
static_assert(OR(true, true) == true);

static_assert(NOR(false, false) == true);
static_assert(NOR(false, true) == false);
static_assert(NOR(true, false) == false);
static_assert(NOR(true, true) == false);

static_assert(XOR(false, false) == false);
static_assert(XOR(false, true) == true);
static_assert(XOR(true, false) == true);
static_assert(XOR(true, true) == false);

static_assert(XNOR(false, false) == true);
static_assert(XNOR(false, true) == false);
static_assert(XNOR(true, false) == false);
static_assert(XNOR(true, true) == true);

static_assert(IMPLIES(false, false) == true);
static_assert(IMPLIES(false, true) == true);
static_assert(IMPLIES(true, false) == false);
static_assert(IMPLIES(true, true) == true);

static_assert(CONVERSE(false, false) == true);
static_assert(CONVERSE(false, true) == false);
static_assert(CONVERSE(true, false) == true);
static_assert(CONVERSE(true, true) == true);

static_assert(NIMPLY(false, false) == false);
static_assert(NIMPLY(false, true) == false);
static_assert(NIMPLY(true, false) == true);
static_assert(NIMPLY(true, true) == false);

static_assert(CONVERSE_NIMPLY(false, false) == false);
static_assert(CONVERSE_NIMPLY(false, true) == true);
static_assert(CONVERSE_NIMPLY(true, false) == false);
static_assert(CONVERSE_NIMPLY(true, true) == false);

// Runtime tests

int main()
{
    assert(AND(false, false) == false);
    assert(AND(false, true) == false);
    assert(AND(true, false) == false);
    assert(AND(true, true) == true);

    assert(NAND(false, false) == true);
    assert(NAND(false, true) == true);
    assert(NAND(true, false) == true);
    assert(NAND(true, true) == false);

    assert(OR(false, false) == false);
    assert(OR(false, true) == true);
    assert(OR(true, false) == true);
    assert(OR(true, true) == true);

    assert(NOR(false, false) == true);
    assert(NOR(false, true) == false);
    assert(NOR(true, false) == false);
    assert(NOR(true, true) == false);

    assert(XOR(false, false) == false);
    assert(XOR(false, true) == true);
    assert(XOR(true, false) == true);
    assert(XOR(true, true) == false);

    assert(XNOR(false, false) == true);
    assert(XNOR(false, true) == false);
    assert(XNOR(true, false) == false);
    assert(XNOR(true, true) == true);

    assert(IMPLIES(false, false) == true);
    assert(IMPLIES(false, true) == true);
    assert(IMPLIES(true, false) == false);
    assert(IMPLIES(true, true) == true);

    assert(CONVERSE(false, false) == true);
    assert(CONVERSE(false, true) == false);
    assert(CONVERSE(true, false) == true);
    assert(CONVERSE(true, true) == true);

    assert(NIMPLY(false, false) == false);
    assert(NIMPLY(false, true) == false);
    assert(NIMPLY(true, false) == true);
    assert(NIMPLY(true, true) == false);

    assert(CONVERSE_NIMPLY(false, false) == false);
    assert(CONVERSE_NIMPLY(false, true) == true);
    assert(CONVERSE_NIMPLY(true, false) == false);
    assert(CONVERSE_NIMPLY(true, true) == false);
}