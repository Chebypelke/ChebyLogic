#include "ChebyLogic/detail/Ternary-inl.hpp"
#include <ChebyLogic/Gates/Ternary.hpp>

#include <cassert>

using namespace ChebyLogic::Gates::Ternary;

// Compile-time tests


static_assert(AND3(0, 0, 0) == 0);
static_assert(AND3(0, 0, 1) == 0);
static_assert(AND3(0, 1, 0) == 0);
static_assert(AND3(0, 1, 1) == 0);
static_assert(AND3(1, 0, 0) == 0);
static_assert(AND3(1, 0, 1) == 0);
static_assert(AND3(1, 1, 0) == 0);
static_assert(AND3(1, 1, 1) == 1);

static_assert(NAND3(0, 0, 0) == 1);
static_assert(NAND3(0, 0, 1) == 1);
static_assert(NAND3(0, 1, 0) == 1);
static_assert(NAND3(0, 1, 1) == 1);
static_assert(NAND3(1, 0, 0) == 1);
static_assert(NAND3(1, 0, 1) == 1);
static_assert(NAND3(1, 1, 0) == 1);
static_assert(NAND3(1, 1, 1) == 0);

static_assert(OR3(0, 0, 0) == 0);
static_assert(OR3(0, 0, 1) == 1);
static_assert(OR3(0, 1, 0) == 1);
static_assert(OR3(0, 1, 1) == 1);
static_assert(OR3(1, 0, 0) == 1);
static_assert(OR3(1, 0, 1) == 1);
static_assert(OR3(1, 1, 0) == 1);
static_assert(OR3(1, 1, 1) == 1);

static_assert(NOR3(0, 0, 0) == 1);
static_assert(NOR3(0, 0, 1) == 0);
static_assert(NOR3(0, 1, 0) == 0);
static_assert(NOR3(0, 1, 1) == 0);
static_assert(NOR3(1, 0, 0) == 0);
static_assert(NOR3(1, 0, 1) == 0);
static_assert(NOR3(1, 1, 0) == 0);
static_assert(NOR3(1, 1, 1) == 0);

static_assert(XOR3(0, 0, 0) == 0);
static_assert(XOR3(0, 0, 1) == 1);
static_assert(XOR3(0, 1, 0) == 1);
static_assert(XOR3(0, 1, 1) == 0);
static_assert(XOR3(1, 0, 0) == 1);
static_assert(XOR3(1, 0, 1) == 0);
static_assert(XOR3(1, 1, 0) == 0);
static_assert(XOR3(1, 1, 1) == 1);

static_assert(XNOR3(0, 0, 0) == 1);
static_assert(XNOR3(0, 0, 1) == 0);
static_assert(XNOR3(0, 1, 0) == 0);
static_assert(XNOR3(0, 1, 1) == 1);
static_assert(XNOR3(1, 0, 0) == 0);
static_assert(XNOR3(1, 0, 1) == 1);
static_assert(XNOR3(1, 1, 0) == 1);
static_assert(XNOR3(1, 1, 1) == 0);

static_assert(MAJORITY(0, 0, 0) == 0);
static_assert(MAJORITY(0, 0, 1) == 0);
static_assert(MAJORITY(0, 1, 0) == 0);
static_assert(MAJORITY(0, 1, 1) == 1);
static_assert(MAJORITY(1, 0, 0) == 0);
static_assert(MAJORITY(1, 0, 1) == 1);
static_assert(MAJORITY(1, 1, 0) == 1);
static_assert(MAJORITY(1, 1, 1) == 1);

static_assert(MINORITY(0, 0, 0) == 1);
static_assert(MINORITY(0, 0, 1) == 1);
static_assert(MINORITY(0, 1, 0) == 1);
static_assert(MINORITY(0, 1, 1) == 0);
static_assert(MINORITY(1, 0, 0) == 1);
static_assert(MINORITY(1, 0, 1) == 0);
static_assert(MINORITY(1, 1, 0) == 0);
static_assert(MINORITY(1, 1, 1) == 0);

static_assert(MUX(0, 0, 0) == 0);
static_assert(MUX(0, 0, 1) == 0);
static_assert(MUX(0, 1, 0) == 0);
static_assert(MUX(0, 1, 1) == 1);
static_assert(MUX(1, 0, 0) == 1);
static_assert(MUX(1, 0, 1) == 0);
static_assert(MUX(1, 1, 0) == 1);
static_assert(MUX(1, 1, 1) == 1);

static_assert(NMUX(0, 0, 0) == 1);
static_assert(NMUX(0, 0, 1) == 1);
static_assert(NMUX(0, 1, 0) == 1);
static_assert(NMUX(0, 1, 1) == 0);
static_assert(NMUX(1, 0, 0) == 0);
static_assert(NMUX(1, 0, 1) == 1);
static_assert(NMUX(1, 1, 0) == 0);
static_assert(NMUX(1, 1, 1) == 0);

static_assert(CH(0, 0, 0) == 0);
static_assert(CH(0, 0, 1) == 0);
static_assert(CH(0, 1, 0) == 0);
static_assert(CH(0, 1, 1) == 1);
static_assert(CH(1, 0, 0) == 1);
static_assert(CH(1, 0, 1) == 0);
static_assert(CH(1, 1, 0) == 1);
static_assert(CH(1, 1, 1) == 1);

static_assert(MUX_INV_A(0, 0, 0) == 1);
static_assert(MUX_INV_A(0, 0, 1) == 0);
static_assert(MUX_INV_A(0, 1, 0) == 1);
static_assert(MUX_INV_A(0, 1, 1) == 1);
static_assert(MUX_INV_A(1, 0, 0) == 0);
static_assert(MUX_INV_A(1, 0, 1) == 0);
static_assert(MUX_INV_A(1, 1, 0) == 0);
static_assert(MUX_INV_A(1, 1, 1) == 1);

static_assert(MUX_INV_B(0, 0, 0) == 0);
static_assert(MUX_INV_B(0, 0, 1) == 1);
static_assert(MUX_INV_B(0, 1, 0) == 0);
static_assert(MUX_INV_B(0, 1, 1) == 0);
static_assert(MUX_INV_B(1, 0, 0) == 1);
static_assert(MUX_INV_B(1, 0, 1) == 1);
static_assert(MUX_INV_B(1, 1, 0) == 1);
static_assert(MUX_INV_B(1, 1, 1) == 0);

static_assert(AO21(0, 0, 0) == 0);
static_assert(AO21(0, 0, 1) == 1);
static_assert(AO21(0, 1, 0) == 0);
static_assert(AO21(0, 1, 1) == 1);
static_assert(AO21(1, 0, 0) == 0);
static_assert(AO21(1, 0, 1) == 1);
static_assert(AO21(1, 1, 0) == 1);
static_assert(AO21(1, 1, 1) == 1);

static_assert(AOI21(0, 0, 0) == 1);
static_assert(AOI21(0, 0, 1) == 0);
static_assert(AOI21(0, 1, 0) == 1);
static_assert(AOI21(0, 1, 1) == 0);
static_assert(AOI21(1, 0, 0) == 1);
static_assert(AOI21(1, 0, 1) == 0);
static_assert(AOI21(1, 1, 0) == 0);
static_assert(AOI21(1, 1, 1) == 0);

static_assert(OA21(0, 0, 0) == 0);
static_assert(OA21(0, 0, 1) == 0);
static_assert(OA21(0, 1, 0) == 0);
static_assert(OA21(0, 1, 1) == 1);
static_assert(OA21(1, 0, 0) == 0);
static_assert(OA21(1, 0, 1) == 1);
static_assert(OA21(1, 1, 0) == 0);
static_assert(OA21(1, 1, 1) == 1);

static_assert(OAI21(0, 0, 0) == 1);
static_assert(OAI21(0, 0, 1) == 1);
static_assert(OAI21(0, 1, 0) == 1);
static_assert(OAI21(0, 1, 1) == 0);
static_assert(OAI21(1, 0, 0) == 1);
static_assert(OAI21(1, 0, 1) == 0);
static_assert(OAI21(1, 1, 0) == 1);
static_assert(OAI21(1, 1, 1) == 0);

static_assert(AXO21(0, 0, 0) == 0);
static_assert(AXO21(0, 0, 1) == 1);
static_assert(AXO21(0, 1, 0) == 0);
static_assert(AXO21(0, 1, 1) == 1);
static_assert(AXO21(1, 0, 0) == 0);
static_assert(AXO21(1, 0, 1) == 1);
static_assert(AXO21(1, 1, 0) == 1);
static_assert(AXO21(1, 1, 1) == 0);

static_assert(AXOI21(0, 0, 0) == 1);
static_assert(AXOI21(0, 0, 1) == 0);
static_assert(AXOI21(0, 1, 0) == 1);
static_assert(AXOI21(0, 1, 1) == 0);
static_assert(AXOI21(1, 0, 0) == 1);
static_assert(AXOI21(1, 0, 1) == 0);
static_assert(AXOI21(1, 1, 0) == 0);
static_assert(AXOI21(1, 1, 1) == 1);

static_assert(OXO21(0, 0, 0) == 0);
static_assert(OXO21(0, 0, 1) == 1);
static_assert(OXO21(0, 1, 0) == 1);
static_assert(OXO21(0, 1, 1) == 0);
static_assert(OXO21(1, 0, 0) == 1);
static_assert(OXO21(1, 0, 1) == 0);
static_assert(OXO21(1, 1, 0) == 1);
static_assert(OXO21(1, 1, 1) == 0);

static_assert(OXOI21(0, 0, 0) == 1);
static_assert(OXOI21(0, 0, 1) == 0);
static_assert(OXOI21(0, 1, 0) == 0);
static_assert(OXOI21(0, 1, 1) == 1);
static_assert(OXOI21(1, 0, 0) == 0);
static_assert(OXOI21(1, 0, 1) == 1);
static_assert(OXOI21(1, 1, 0) == 0);
static_assert(OXOI21(1, 1, 1) == 1);

static_assert(XAO21(0, 0, 0) == 0);
static_assert(XAO21(0, 0, 1) == 0);
static_assert(XAO21(0, 1, 0) == 0);
static_assert(XAO21(0, 1, 1) == 1);
static_assert(XAO21(1, 0, 0) == 0);
static_assert(XAO21(1, 0, 1) == 1);
static_assert(XAO21(1, 1, 0) == 0);
static_assert(XAO21(1, 1, 1) == 0);

static_assert(XAOI21(0, 0, 0) == 1);
static_assert(XAOI21(0, 0, 1) == 1);
static_assert(XAOI21(0, 1, 0) == 1);
static_assert(XAOI21(0, 1, 1) == 0);
static_assert(XAOI21(1, 0, 0) == 1);
static_assert(XAOI21(1, 0, 1) == 0);
static_assert(XAOI21(1, 1, 0) == 1);
static_assert(XAOI21(1, 1, 1) == 1);

static_assert(XOO21(0, 0, 0) == 0);
static_assert(XOO21(0, 0, 1) == 1);
static_assert(XOO21(0, 1, 0) == 1);
static_assert(XOO21(0, 1, 1) == 1);
static_assert(XOO21(1, 0, 0) == 1);
static_assert(XOO21(1, 0, 1) == 1);
static_assert(XOO21(1, 1, 0) == 0);
static_assert(XOO21(1, 1, 1) == 1);

static_assert(XOOI21(0, 0, 0) == 1);
static_assert(XOOI21(0, 0, 1) == 0);
static_assert(XOOI21(0, 1, 0) == 0);
static_assert(XOOI21(0, 1, 1) == 0);
static_assert(XOOI21(1, 0, 0) == 0);
static_assert(XOOI21(1, 0, 1) == 0);
static_assert(XOOI21(1, 1, 0) == 1);
static_assert(XOOI21(1, 1, 1) == 0);

// Runtime tests

int main()
{
    assert(AND3(0, 0, 0) == 0);
    assert(AND3(0, 0, 1) == 0);
    assert(AND3(0, 1, 0) == 0);
    assert(AND3(0, 1, 1) == 0);
    assert(AND3(1, 0, 0) == 0);
    assert(AND3(1, 0, 1) == 0);
    assert(AND3(1, 1, 0) == 0);
    assert(AND3(1, 1, 1) == 1);

    assert(NAND3(0, 0, 0) == 1);
    assert(NAND3(0, 0, 1) == 1);
    assert(NAND3(0, 1, 0) == 1);
    assert(NAND3(0, 1, 1) == 1);
    assert(NAND3(1, 0, 0) == 1);
    assert(NAND3(1, 0, 1) == 1);
    assert(NAND3(1, 1, 0) == 1);
    assert(NAND3(1, 1, 1) == 0);

    assert(OR3(0, 0, 0) == 0);
    assert(OR3(0, 0, 1) == 1);
    assert(OR3(0, 1, 0) == 1);
    assert(OR3(0, 1, 1) == 1);
    assert(OR3(1, 0, 0) == 1);
    assert(OR3(1, 0, 1) == 1);
    assert(OR3(1, 1, 0) == 1);
    assert(OR3(1, 1, 1) == 1);

    assert(NOR3(0, 0, 0) == 1);
    assert(NOR3(0, 0, 1) == 0);
    assert(NOR3(0, 1, 0) == 0);
    assert(NOR3(0, 1, 1) == 0);
    assert(NOR3(1, 0, 0) == 0);
    assert(NOR3(1, 0, 1) == 0);
    assert(NOR3(1, 1, 0) == 0);
    assert(NOR3(1, 1, 1) == 0);

    assert(XOR3(0, 0, 0) == 0);
    assert(XOR3(0, 0, 1) == 1);
    assert(XOR3(0, 1, 0) == 1);
    assert(XOR3(0, 1, 1) == 0);
    assert(XOR3(1, 0, 0) == 1);
    assert(XOR3(1, 0, 1) == 0);
    assert(XOR3(1, 1, 0) == 0);
    assert(XOR3(1, 1, 1) == 1);

    assert(XNOR3(0, 0, 0) == 1);
    assert(XNOR3(0, 0, 1) == 0);
    assert(XNOR3(0, 1, 0) == 0);
    assert(XNOR3(0, 1, 1) == 1);
    assert(XNOR3(1, 0, 0) == 0);
    assert(XNOR3(1, 0, 1) == 1);
    assert(XNOR3(1, 1, 0) == 1);
    assert(XNOR3(1, 1, 1) == 0);

    assert(MAJORITY(0, 0, 0) == 0);
    assert(MAJORITY(0, 0, 1) == 0);
    assert(MAJORITY(0, 1, 0) == 0);
    assert(MAJORITY(0, 1, 1) == 1);
    assert(MAJORITY(1, 0, 0) == 0);
    assert(MAJORITY(1, 0, 1) == 1);
    assert(MAJORITY(1, 1, 0) == 1);
    assert(MAJORITY(1, 1, 1) == 1);

    assert(MINORITY(0, 0, 0) == 1);
    assert(MINORITY(0, 0, 1) == 1);
    assert(MINORITY(0, 1, 0) == 1);
    assert(MINORITY(0, 1, 1) == 0);
    assert(MINORITY(1, 0, 0) == 1);
    assert(MINORITY(1, 0, 1) == 0);
    assert(MINORITY(1, 1, 0) == 0);
    assert(MINORITY(1, 1, 1) == 0);

    assert(MUX(0, 0, 0) == 0);
    assert(MUX(0, 0, 1) == 0);
    assert(MUX(0, 1, 0) == 0);
    assert(MUX(0, 1, 1) == 1);
    assert(MUX(1, 0, 0) == 1);
    assert(MUX(1, 0, 1) == 0);
    assert(MUX(1, 1, 0) == 1);
    assert(MUX(1, 1, 1) == 1);

    assert(NMUX(0, 0, 0) == 1);
    assert(NMUX(0, 0, 1) == 1);
    assert(NMUX(0, 1, 0) == 1);
    assert(NMUX(0, 1, 1) == 0);
    assert(NMUX(1, 0, 0) == 0);
    assert(NMUX(1, 0, 1) == 1);
    assert(NMUX(1, 1, 0) == 0);
    assert(NMUX(1, 1, 1) == 0);

    assert(CH(0, 0, 0) == 0);
    assert(CH(0, 0, 1) == 0);
    assert(CH(0, 1, 0) == 0);
    assert(CH(0, 1, 1) == 1);
    assert(CH(1, 0, 0) == 1);
    assert(CH(1, 0, 1) == 0);
    assert(CH(1, 1, 0) == 1);
    assert(CH(1, 1, 1) == 1);

    assert(MUX_INV_A(0, 0, 0) == 1);
    assert(MUX_INV_A(0, 0, 1) == 0);
    assert(MUX_INV_A(0, 1, 0) == 1);
    assert(MUX_INV_A(0, 1, 1) == 1);
    assert(MUX_INV_A(1, 0, 0) == 0);
    assert(MUX_INV_A(1, 0, 1) == 0);
    assert(MUX_INV_A(1, 1, 0) == 0);
    assert(MUX_INV_A(1, 1, 1) == 1);

    assert(MUX_INV_B(0, 0, 0) == 0);
    assert(MUX_INV_B(0, 0, 1) == 1);
    assert(MUX_INV_B(0, 1, 0) == 0);
    assert(MUX_INV_B(0, 1, 1) == 0);
    assert(MUX_INV_B(1, 0, 0) == 1);
    assert(MUX_INV_B(1, 0, 1) == 1);
    assert(MUX_INV_B(1, 1, 0) == 1);
    assert(MUX_INV_B(1, 1, 1) == 0);

    assert(AO21(0, 0, 0) == 0);
    assert(AO21(0, 0, 1) == 1);
    assert(AO21(0, 1, 0) == 0);
    assert(AO21(0, 1, 1) == 1);
    assert(AO21(1, 0, 0) == 0);
    assert(AO21(1, 0, 1) == 1);
    assert(AO21(1, 1, 0) == 1);
    assert(AO21(1, 1, 1) == 1);

    assert(AOI21(0, 0, 0) == 1);
    assert(AOI21(0, 0, 1) == 0);
    assert(AOI21(0, 1, 0) == 1);
    assert(AOI21(0, 1, 1) == 0);
    assert(AOI21(1, 0, 0) == 1);
    assert(AOI21(1, 0, 1) == 0);
    assert(AOI21(1, 1, 0) == 0);
    assert(AOI21(1, 1, 1) == 0);

    assert(OA21(0, 0, 0) == 0);
    assert(OA21(0, 0, 1) == 0);
    assert(OA21(0, 1, 0) == 0);
    assert(OA21(0, 1, 1) == 1);
    assert(OA21(1, 0, 0) == 0);
    assert(OA21(1, 0, 1) == 1);
    assert(OA21(1, 1, 0) == 0);
    assert(OA21(1, 1, 1) == 1);

    assert(OAI21(0, 0, 0) == 1);
    assert(OAI21(0, 0, 1) == 1);
    assert(OAI21(0, 1, 0) == 1);
    assert(OAI21(0, 1, 1) == 0);
    assert(OAI21(1, 0, 0) == 1);
    assert(OAI21(1, 0, 1) == 0);
    assert(OAI21(1, 1, 0) == 1);
    assert(OAI21(1, 1, 1) == 0);

    assert(AXO21(0, 0, 0) == 0);
    assert(AXO21(0, 0, 1) == 1);
    assert(AXO21(0, 1, 0) == 0);
    assert(AXO21(0, 1, 1) == 1);
    assert(AXO21(1, 0, 0) == 0);
    assert(AXO21(1, 0, 1) == 1);
    assert(AXO21(1, 1, 0) == 1);
    assert(AXO21(1, 1, 1) == 0);

    assert(AXOI21(0, 0, 0) == 1);
    assert(AXOI21(0, 0, 1) == 0);
    assert(AXOI21(0, 1, 0) == 1);
    assert(AXOI21(0, 1, 1) == 0);
    assert(AXOI21(1, 0, 0) == 1);
    assert(AXOI21(1, 0, 1) == 0);
    assert(AXOI21(1, 1, 0) == 0);
    assert(AXOI21(1, 1, 1) == 1);

    assert(OXO21(0, 0, 0) == 0);
    assert(OXO21(0, 0, 1) == 1);
    assert(OXO21(0, 1, 0) == 1);
    assert(OXO21(0, 1, 1) == 0);
    assert(OXO21(1, 0, 0) == 1);
    assert(OXO21(1, 0, 1) == 0);
    assert(OXO21(1, 1, 0) == 1);
    assert(OXO21(1, 1, 1) == 0);

    assert(OXOI21(0, 0, 0) == 1);
    assert(OXOI21(0, 0, 1) == 0);
    assert(OXOI21(0, 1, 0) == 0);
    assert(OXOI21(0, 1, 1) == 1);
    assert(OXOI21(1, 0, 0) == 0);
    assert(OXOI21(1, 0, 1) == 1);
    assert(OXOI21(1, 1, 0) == 0);
    assert(OXOI21(1, 1, 1) == 1);

    assert(XAO21(0, 0, 0) == 0);
    assert(XAO21(0, 0, 1) == 0);
    assert(XAO21(0, 1, 0) == 0);
    assert(XAO21(0, 1, 1) == 1);
    assert(XAO21(1, 0, 0) == 0);
    assert(XAO21(1, 0, 1) == 1);
    assert(XAO21(1, 1, 0) == 0);
    assert(XAO21(1, 1, 1) == 0);

    assert(XAOI21(0, 0, 0) == 1);
    assert(XAOI21(0, 0, 1) == 1);
    assert(XAOI21(0, 1, 0) == 1);
    assert(XAOI21(0, 1, 1) == 0);
    assert(XAOI21(1, 0, 0) == 1);
    assert(XAOI21(1, 0, 1) == 0);
    assert(XAOI21(1, 1, 0) == 1);
    assert(XAOI21(1, 1, 1) == 1);

    assert(XOO21(0, 0, 0) == 0);
    assert(XOO21(0, 0, 1) == 1);
    assert(XOO21(0, 1, 0) == 1);
    assert(XOO21(0, 1, 1) == 1);
    assert(XOO21(1, 0, 0) == 1);
    assert(XOO21(1, 0, 1) == 1);
    assert(XOO21(1, 1, 0) == 0);
    assert(XOO21(1, 1, 1) == 1);

    assert(XOOI21(0, 0, 0) == 1);
    assert(XOOI21(0, 0, 1) == 0);
    assert(XOOI21(0, 1, 0) == 0);
    assert(XOOI21(0, 1, 1) == 0);
    assert(XOOI21(1, 0, 0) == 0);
    assert(XOOI21(1, 0, 1) == 0);
    assert(XOOI21(1, 1, 0) == 1);
    assert(XOOI21(1, 1, 1) == 0);
}