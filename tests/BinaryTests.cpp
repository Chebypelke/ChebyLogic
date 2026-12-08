#include <ChebyLogic/Gates/Binary.hpp>

#include <cassert>

using namespace ChebyLogic::Gates::Binary;

// Compile-time tests

static_assert(AND(0, 0) == 0);
static_assert(AND(0, 1) == 0);
static_assert(AND(1, 0) == 0);
static_assert(AND(1, 1) == 1);

static_assert(NAND(0, 0) == 1);
static_assert(NAND(0, 1) == 1);
static_assert(NAND(1, 0) == 1);
static_assert(NAND(1, 1) == 0);

static_assert(OR(0, 0) == 0);
static_assert(OR(0, 1) == 1);
static_assert(OR(1, 0) == 1);
static_assert(OR(1, 1) == 1);

static_assert(NOR(0, 0) == 1);
static_assert(NOR(0, 1) == 0);
static_assert(NOR(1, 0) == 0);
static_assert(NOR(1, 1) == 0);

static_assert(XOR(0, 0) == 0);
static_assert(XOR(0, 1) == 1);
static_assert(XOR(1, 0) == 1);
static_assert(XOR(1, 1) == 0);

static_assert(XNOR(0, 0) == 1);
static_assert(XNOR(0, 1) == 0);
static_assert(XNOR(1, 0) == 0);
static_assert(XNOR(1, 1) == 1);

static_assert(IMPLIES(0, 0) == 1);
static_assert(IMPLIES(0, 1) == 1);
static_assert(IMPLIES(1, 0) == 0);
static_assert(IMPLIES(1, 1) == 1);

static_assert(CONVERSE(0, 0) == 1);
static_assert(CONVERSE(0, 1) == 0);
static_assert(CONVERSE(1, 0) == 1);
static_assert(CONVERSE(1, 1) == 1);

static_assert(NIMPLY(0, 0) == 0);
static_assert(NIMPLY(0, 1) == 0);
static_assert(NIMPLY(1, 0) == 1);
static_assert(NIMPLY(1, 1) == 0);

static_assert(CONVERSE_NIMPLY(0, 0) == 0);
static_assert(CONVERSE_NIMPLY(0, 1) == 1);
static_assert(CONVERSE_NIMPLY(1, 0) == 0);
static_assert(CONVERSE_NIMPLY(1, 1) == 0);

// Runtime tests

int main()
{
    assert(AND(0, 0) == 0);
    assert(AND(0, 1) == 0);
    assert(AND(1, 0) == 0);
    assert(AND(1, 1) == 1);

    assert(NAND(0, 0) == 1);
    assert(NAND(0, 1) == 1);
    assert(NAND(1, 0) == 1);
    assert(NAND(1, 1) == 0);

    assert(OR(0, 0) == 0);
    assert(OR(0, 1) == 1);
    assert(OR(1, 0) == 1);
    assert(OR(1, 1) == 1);

    assert(NOR(0, 0) == 1);
    assert(NOR(0, 1) == 0);
    assert(NOR(1, 0) == 0);
    assert(NOR(1, 1) == 0);

    assert(XOR(0, 0) == 0);
    assert(XOR(0, 1) == 1);
    assert(XOR(1, 0) == 1);
    assert(XOR(1, 1) == 0);

    assert(XNOR(0, 0) == 1);
    assert(XNOR(0, 1) == 0);
    assert(XNOR(1, 0) == 0);
    assert(XNOR(1, 1) == 1);

    assert(IMPLIES(0, 0) == 1);
    assert(IMPLIES(0, 1) == 1);
    assert(IMPLIES(1, 0) == 0);
    assert(IMPLIES(1, 1) == 1);

    assert(CONVERSE(0, 0) == 1);
    assert(CONVERSE(0, 1) == 0);
    assert(CONVERSE(1, 0) == 1);
    assert(CONVERSE(1, 1) == 1);

    assert(NIMPLY(0, 0) == 0);
    assert(NIMPLY(0, 1) == 0);
    assert(NIMPLY(1, 0) == 1);
    assert(NIMPLY(1, 1) == 0);

    assert(CONVERSE_NIMPLY(0, 0) == 0);
    assert(CONVERSE_NIMPLY(0, 1) == 1);
    assert(CONVERSE_NIMPLY(1, 0) == 0);
    assert(CONVERSE_NIMPLY(1, 1) == 0);
}