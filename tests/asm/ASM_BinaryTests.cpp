#include <ChebyLogic/ASM/Gates/Binary.hpp>

#include <cassert>

using namespace ChebyLogic::ASM::Gates::Binary;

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