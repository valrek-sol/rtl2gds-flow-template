// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals

#include "verilated_fst_c.h"
#include "Vtb_eight_bit_counter__Syms.h"


void Vtb_eight_bit_counter___024root__trace_chg_0_sub_0(Vtb_eight_bit_counter___024root* vlSelf, VerilatedFst::Buffer* bufp);

void Vtb_eight_bit_counter___024root__trace_chg_0(void* voidSelf, VerilatedFst::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root__trace_chg_0\n"); );
    // Body
    Vtb_eight_bit_counter___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_eight_bit_counter___024root*>(voidSelf);
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    Vtb_eight_bit_counter___024root__trace_chg_0_sub_0((&vlSymsp->vlInst.TOP), bufp);
}

void Vtb_eight_bit_counter___024root__trace_chg_0_sub_0(Vtb_eight_bit_counter___024root* vlSelf, VerilatedFst::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root__trace_chg_0_sub_0\n"); );
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 0);
    bufp->chgBit(oldp+0,(vlSelfRef.tb_eight_bit_counter__DOT__rst_n));
    bufp->chgBit(oldp+1,(vlSelfRef.tb_eight_bit_counter__DOT__clk));
    bufp->chgCData(oldp+2,(vlSelfRef.tb_eight_bit_counter__DOT__dut__DOT__counter),8);
}

void Vtb_eight_bit_counter___024root__trace_cleanup(void* voidSelf, VerilatedFst* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root__trace_cleanup\n"); );
    // Locals
    ::VlUnpacked<::CData/*0:0*/, 1> __VtraceActivity;
    for (int __Vi0 = 0; __Vi0 < 1; ++__Vi0) {
        __VtraceActivity[__Vi0] = 0;
    }
    // Body
    Vtb_eight_bit_counter___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_eight_bit_counter___024root*>(voidSelf);
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    vlSymsp->__Vm_activity = false;
    __VtraceActivity[0U] = 0U;
}
