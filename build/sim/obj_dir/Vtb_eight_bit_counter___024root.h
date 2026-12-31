// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vtb_eight_bit_counter.h for the primary calling header

#ifndef VERILATED_VTB_EIGHT_BIT_COUNTER___024ROOT_H_
#define VERILATED_VTB_EIGHT_BIT_COUNTER___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vtb_eight_bit_counter__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vtb_eight_bit_counter___024root final {
  public:

    // TRIVIALLY CONSTRUCTIBLE STATE
    ::CData/*0:0*/ tb_eight_bit_counter__DOT__rst_n;
    ::CData/*0:0*/ tb_eight_bit_counter__DOT__clk;
    ::CData/*7:0*/ tb_eight_bit_counter__DOT__dut__DOT__counter;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__tb_eight_bit_counter__DOT__clk__0;
    ::CData/*0:0*/ __Vtrigprevexpr___TOP__tb_eight_bit_counter__DOT__rst_n__0;
    ::IData/*31:0*/ __Vi;
    ::VlUnpacked<::QData/*63:0*/, 1> __VstlTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VicoTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggered;
    ::VlUnpacked<::QData/*63:0*/, 1> __VactTriggeredAcc;
    ::VlUnpacked<::QData/*63:0*/, 1> __VnbaTriggered;

    // NOT TRIVIALLY CONSTRUCTIBLE STATE
    union {
        struct {
            ::VlDelayScheduler __VdlySched;
            ::VlTriggerScheduler __VtrigSched_h6cf74bbc__0;
            ::VlTriggerScheduler __VtrigSched_h6cf74d05__0;
        } __Vnontrivs;
    };

    // INTERNAL VARIABLES
    Vtb_eight_bit_counter__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vtb_eight_bit_counter___024root(Vtb_eight_bit_counter__Syms* symsp, const char* namep);
    ~Vtb_eight_bit_counter___024root();
    VL_UNCOPYABLE(Vtb_eight_bit_counter___024root);
    VL_UNMOVABLE(Vtb_eight_bit_counter___024root);

    // INTERNAL METHODS
};


#endif  // guard
