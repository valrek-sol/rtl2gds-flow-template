// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_eight_bit_counter.h for the primary calling header

#include "Vtb_eight_bit_counter__pch.h"

VlCoroutine Vtb_eight_bit_counter___024root___eval_initial__TOP__Vtiming__0(Vtb_eight_bit_counter___024root* vlSelf);
VlCoroutine Vtb_eight_bit_counter___024root___eval_initial__TOP__Vtiming__1(Vtb_eight_bit_counter___024root* vlSelf);

void Vtb_eight_bit_counter___024root___eval_initial(Vtb_eight_bit_counter___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___eval_initial\n"); );
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    Vtb_eight_bit_counter___024root___eval_initial__TOP__Vtiming__0(vlSelf);
    Vtb_eight_bit_counter___024root___eval_initial__TOP__Vtiming__1(vlSelf);
}

void Vtb_eight_bit_counter___024root___eval_sample(Vtb_eight_bit_counter___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___eval_sample\n"); );
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_eight_bit_counter___024root___dump_triggers__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG

bool Vtb_eight_bit_counter___024root___eval_ico(Vtb_eight_bit_counter___024root* vlSelf, ::CData/*0:0*/ firstIteration) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___eval_ico\n"); );
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__VicoTriggered[0U] = ((0xfffffffffffffffeULL 
                                      & vlSelfRef.__VicoTriggered[0U]) 
                                     | (::IData)((::IData)(firstIteration)));
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_eight_bit_counter___024root___dump_triggers__ico(vlSelfRef.__VicoTriggered, "ico"s);
    }
#endif
    return (0U);
}

void Vtb_eight_bit_counter___024root___timing_ready(Vtb_eight_bit_counter___024root* vlSelf);
void Vtb_eight_bit_counter___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in);
#ifdef VL_DEBUG
VL_ATTR_COLD void Vtb_eight_bit_counter___024root___dump_triggers__act(const ::VlUnpacked<::QData/*63:0*/, 1> &triggers, const ::std::string &tag);
#endif  // VL_DEBUG
bool Vtb_eight_bit_counter___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in);
void Vtb_eight_bit_counter___024root___timing_resume(Vtb_eight_bit_counter___024root* vlSelf);

bool Vtb_eight_bit_counter___024root___eval_act(Vtb_eight_bit_counter___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___eval_act\n"); );
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VactExecute;
    // Body
    {
        // Inlined CFunc: _eval_triggers_vec__act
        vlSelfRef.__VactTriggered[0U] = (::QData)((::IData)(
                                                            (((((~ (::IData)(vlSelfRef.tb_eight_bit_counter__DOT__clk)) 
                                                                & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_eight_bit_counter__DOT__clk__0)) 
                                                               << 3U) 
                                                              | (vlSelfRef.__Vnontrivs.__VdlySched.awaitingCurrentTime() 
                                                                 << 2U)) 
                                                             | ((((~ (::IData)(vlSelfRef.tb_eight_bit_counter__DOT__rst_n)) 
                                                                  & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_eight_bit_counter__DOT__rst_n__0)) 
                                                                 << 1U) 
                                                                | ((::IData)(vlSelfRef.tb_eight_bit_counter__DOT__clk) 
                                                                   & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_eight_bit_counter__DOT__clk__0)))))));
        vlSelfRef.__Vtrigprevexpr___TOP__tb_eight_bit_counter__DOT__clk__0 
            = vlSelfRef.tb_eight_bit_counter__DOT__clk;
        vlSelfRef.__Vtrigprevexpr___TOP__tb_eight_bit_counter__DOT__rst_n__0 
            = vlSelfRef.tb_eight_bit_counter__DOT__rst_n;
    }
    Vtb_eight_bit_counter___024root___timing_ready(vlSelf);
    Vtb_eight_bit_counter___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VactTriggered, vlSelfRef.__VactTriggeredAcc);
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vtb_eight_bit_counter___024root___dump_triggers__act(vlSelfRef.__VactTriggered, "act"s);
    }
#endif
    Vtb_eight_bit_counter___024root___trigger_orInto__act_vec_vec(vlSelfRef.__VnbaTriggered, vlSelfRef.__VactTriggered);
    __VactExecute = Vtb_eight_bit_counter___024root___trigger_anySet__act(vlSelfRef.__VactTriggered);
    if (__VactExecute) {
        vlSelfRef.__VactTriggeredAcc.fill(0ULL);
        Vtb_eight_bit_counter___024root___timing_resume(vlSelf);
    }
    return (__VactExecute);
}

bool Vtb_eight_bit_counter___024root___eval_inact(Vtb_eight_bit_counter___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___eval_inact\n"); );
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VinactExecute;
    // Body
    __VinactExecute = vlSelfRef.__Vnontrivs.__VdlySched.awaitingZeroDelay();
    if (__VinactExecute) {
        VL_FATAL_MT("src/tb/tb_eight_bit_counter.sv", 1, "", "ZERODLY: Design Verilated with '--no-sched-zero-delay', but #0 delay executed at runtime");
    }
    return (__VinactExecute);
}

void Vtb_eight_bit_counter___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out);

bool Vtb_eight_bit_counter___024root___eval_nba(Vtb_eight_bit_counter___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___eval_nba\n"); );
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = Vtb_eight_bit_counter___024root___trigger_anySet__act(vlSelfRef.__VnbaTriggered);
    if (__VnbaExecute) {
        {
            // Inlined CFunc: _eval_body__nba
            if ((((3ULL & vlSelfRef.__VnbaTriggered[0U])) != 0ULL)) {
                {
                    // Inlined CFunc: _nba_sequent__TOP__0
                    vlSelfRef.tb_eight_bit_counter__DOT__dut__DOT__counter 
                        = ((::IData)(vlSelfRef.tb_eight_bit_counter__DOT__rst_n)
                            ? (0x000000ffU & ((::IData)(1U) 
                                              + (::IData)(vlSelfRef.tb_eight_bit_counter__DOT__dut__DOT__counter)))
                            : 0U);
                }
            }
        }
        Vtb_eight_bit_counter___024root___trigger_clear__act(vlSelfRef.__VnbaTriggered);
    }
    return (__VnbaExecute);
}

bool Vtb_eight_bit_counter___024root___eval_obs(Vtb_eight_bit_counter___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___eval_obs\n"); );
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

bool Vtb_eight_bit_counter___024root___eval_react(Vtb_eight_bit_counter___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___eval_react\n"); );
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    return (0U);
}

void Vtb_eight_bit_counter___024root___eval_postponed(Vtb_eight_bit_counter___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___eval_postponed\n"); );
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}

void Vtb_eight_bit_counter___024root____VbeforeTrig_h6cf74bbc__0(Vtb_eight_bit_counter___024root* vlSelf, const char* __VeventDescription);
void Vtb_eight_bit_counter___024root____VbeforeTrig_h6cf74d05__0(Vtb_eight_bit_counter___024root* vlSelf, const char* __VeventDescription);

VlCoroutine Vtb_eight_bit_counter___024root___eval_initial__TOP__Vtiming__0(Vtb_eight_bit_counter___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___eval_initial__TOP__Vtiming__0\n"); );
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::IData/*31:0*/ tb_eight_bit_counter__DOT__unnamedblk1_1__DOT____Vrepeat0;
    tb_eight_bit_counter__DOT__unnamedblk1_1__DOT____Vrepeat0 = 0;
    ::IData/*31:0*/ tb_eight_bit_counter__DOT__unnamedblk1_2__DOT____Vrepeat1;
    tb_eight_bit_counter__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0;
    ::IData/*31:0*/ tb_eight_bit_counter__DOT__unnamedblk1_3__DOT____Vrepeat2;
    tb_eight_bit_counter__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0;
    // Body
    vlSymsp->_vm_contextp__->dumpfile("build/sim/hello_world.fst"s);
    vlSymsp->_traceDumpOpen();
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x00000000000003e8ULL, 
                                                     nullptr, 
                                                     "src/tb/tb_eight_bit_counter.sv", 
                                                     19);
    vlSelfRef.tb_eight_bit_counter__DOT__rst_n = 0U;
    tb_eight_bit_counter__DOT__unnamedblk1_1__DOT____Vrepeat0 = 2U;
    while (VL_LTS_III(32, 0U, tb_eight_bit_counter__DOT__unnamedblk1_1__DOT____Vrepeat0)) {
        Vtb_eight_bit_counter___024root____VbeforeTrig_h6cf74bbc__0(vlSelf, 
                                                                    "@(negedge tb_eight_bit_counter.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6cf74bbc__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(negedge tb_eight_bit_counter.clk)", 
                                                                         "src/tb/tb_eight_bit_counter.sv", 
                                                                         21);
        tb_eight_bit_counter__DOT__unnamedblk1_1__DOT____Vrepeat0 
            = (tb_eight_bit_counter__DOT__unnamedblk1_1__DOT____Vrepeat0 
               - (::IData)(1U));
    }
    vlSelfRef.tb_eight_bit_counter__DOT__rst_n = 1U;
    tb_eight_bit_counter__DOT__unnamedblk1_2__DOT____Vrepeat1 = 0x0000007fU;
    while (VL_LTS_III(32, 0U, tb_eight_bit_counter__DOT__unnamedblk1_2__DOT____Vrepeat1)) {
        Vtb_eight_bit_counter___024root____VbeforeTrig_h6cf74d05__0(vlSelf, 
                                                                    "@(posedge tb_eight_bit_counter.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6cf74d05__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_eight_bit_counter.clk)", 
                                                                         "src/tb/tb_eight_bit_counter.sv", 
                                                                         24);
        tb_eight_bit_counter__DOT__unnamedblk1_2__DOT____Vrepeat1 
            = (tb_eight_bit_counter__DOT__unnamedblk1_2__DOT____Vrepeat1 
               - (::IData)(1U));
    }
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x00000000000003e8ULL, 
                                                     nullptr, 
                                                     "src/tb/tb_eight_bit_counter.sv", 
                                                     25);
    if (VL_UNLIKELY(((0U != (::IData)(vlSelfRef.tb_eight_bit_counter__DOT__dut__DOT__counter))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_eight_bit_counter.sv:28: Assertion failed in %m: FAIL: LED should be LOW at count 127\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("src/tb/tb_eight_bit_counter.sv", 28, "", false);
    }
    Vtb_eight_bit_counter___024root____VbeforeTrig_h6cf74d05__0(vlSelf, 
                                                                "@(posedge tb_eight_bit_counter.clk)");
    co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6cf74d05__0.trigger(0U, 
                                                                     nullptr, 
                                                                     "@(posedge tb_eight_bit_counter.clk)", 
                                                                     "src/tb/tb_eight_bit_counter.sv", 
                                                                     30);
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x00000000000003e8ULL, 
                                                     nullptr, 
                                                     "src/tb/tb_eight_bit_counter.sv", 
                                                     31);
    if (VL_UNLIKELY(((1U != (::IData)(vlSelfRef.tb_eight_bit_counter__DOT__dut__DOT__counter))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_eight_bit_counter.sv:34: Assertion failed in %m: FAIL: LED should be HIGH at count 128\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("src/tb/tb_eight_bit_counter.sv", 34, "", false);
    }
    tb_eight_bit_counter__DOT__unnamedblk1_3__DOT____Vrepeat2 = 0x00000080U;
    while (VL_LTS_III(32, 0U, tb_eight_bit_counter__DOT__unnamedblk1_3__DOT____Vrepeat2)) {
        Vtb_eight_bit_counter___024root____VbeforeTrig_h6cf74d05__0(vlSelf, 
                                                                    "@(posedge tb_eight_bit_counter.clk)");
        co_await vlSelfRef.__Vnontrivs.__VtrigSched_h6cf74d05__0.trigger(0U, 
                                                                         nullptr, 
                                                                         "@(posedge tb_eight_bit_counter.clk)", 
                                                                         "src/tb/tb_eight_bit_counter.sv", 
                                                                         36);
        tb_eight_bit_counter__DOT__unnamedblk1_3__DOT____Vrepeat2 
            = (tb_eight_bit_counter__DOT__unnamedblk1_3__DOT____Vrepeat2 
               - (::IData)(1U));
    }
    co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x00000000000003e8ULL, 
                                                     nullptr, 
                                                     "src/tb/tb_eight_bit_counter.sv", 
                                                     37);
    if (VL_UNLIKELY(((0U != (::IData)(vlSelfRef.tb_eight_bit_counter__DOT__dut__DOT__counter))))) {
        VL_WRITEF_NX("[%0t] %%Fatal: tb_eight_bit_counter.sv:40: Assertion failed in %m: FAIL: LED should be LOW after counter wraps\n",3, 'M',vlSymsp->__Vm_topNames[1].c_str(),"", 'T',-9
                     , '#',64,VL_TIME_UNITED_Q(1000));
        VL_STOP_MT("src/tb/tb_eight_bit_counter.sv", 40, "", false);
    }
    VL_WRITEF_NX("PASS: Hello World RTL simulation successful\n",0);
    VL_FINISH_MT("src/tb/tb_eight_bit_counter.sv", 44, "");
    co_return;
}

VlCoroutine Vtb_eight_bit_counter___024root___eval_initial__TOP__Vtiming__1(Vtb_eight_bit_counter___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___eval_initial__TOP__Vtiming__1\n"); );
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    while (VL_LIKELY(!vlSymsp->_vm_contextp__->gotFinish())) {
        co_await vlSelfRef.__Vnontrivs.__VdlySched.delay(0x0000000000001388ULL, 
                                                         nullptr, 
                                                         "src/tb/tb_eight_bit_counter.sv", 
                                                         13);
        vlSelfRef.tb_eight_bit_counter__DOT__clk = 
            (1U & (~ (::IData)(vlSelfRef.tb_eight_bit_counter__DOT__clk)));
    }
    co_return;
}

bool Vtb_eight_bit_counter___024root___trigger_anySet__ico(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___trigger_anySet__ico\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

bool Vtb_eight_bit_counter___024root___trigger_anySet__act(const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___trigger_anySet__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        if (in[n]) {
            return (1U);
        }
        n = ((::IData)(1U) + n);
    } while ((1U > n));
    return (0U);
}

void Vtb_eight_bit_counter___024root___timing_ready(Vtb_eight_bit_counter___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___timing_ready\n"); );
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    if ((((8ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h6cf74bbc__0.ready(
                                                              "@(negedge tb_eight_bit_counter.clk)");
    }
    if ((((1ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h6cf74d05__0.ready(
                                                              "@(posedge tb_eight_bit_counter.clk)");
    }
}

void Vtb_eight_bit_counter___024root___timing_resume(Vtb_eight_bit_counter___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___timing_resume\n"); );
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelfRef.__Vnontrivs.__VtrigSched_h6cf74bbc__0.moveToResumeQueue(
                                                                      "@(negedge tb_eight_bit_counter.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h6cf74d05__0.moveToResumeQueue(
                                                                      "@(posedge tb_eight_bit_counter.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h6cf74bbc__0.resume(
                                                           "@(negedge tb_eight_bit_counter.clk)");
    vlSelfRef.__Vnontrivs.__VtrigSched_h6cf74d05__0.resume(
                                                           "@(posedge tb_eight_bit_counter.clk)");
    if ((((4ULL & vlSelfRef.__VactTriggered[0U])) != 0ULL)) {
        vlSelfRef.__Vnontrivs.__VdlySched.resume();
    }
}

void Vtb_eight_bit_counter___024root___trigger_orInto__act_vec_vec(::VlUnpacked<::QData/*63:0*/, 1> &out, const ::VlUnpacked<::QData/*63:0*/, 1> &in) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___trigger_orInto__act_vec_vec\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = (out[n] | in[n]);
        n = ((::IData)(1U) + n);
    } while ((0U >= n));
}

void Vtb_eight_bit_counter___024root___trigger_clear__act(::VlUnpacked<::QData/*63:0*/, 1> &out) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___trigger_clear__act\n"); );
    // Locals
    ::IData/*31:0*/ n;
    // Body
    n = 0U;
    do {
        out[n] = 0ULL;
        n = ((::IData)(1U) + n);
    } while ((1U > n));
}

void Vtb_eight_bit_counter___024root____VbeforeTrig_h6cf74bbc__0(Vtb_eight_bit_counter___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root____VbeforeTrig_h6cf74bbc__0\n"); );
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((((~ (::IData)(vlSelfRef.tb_eight_bit_counter__DOT__clk)) 
                                        & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_eight_bit_counter__DOT__clk__0)) 
                                       << 3U) | ((::IData)(vlSelfRef.tb_eight_bit_counter__DOT__clk) 
                                                 & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_eight_bit_counter__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_eight_bit_counter__DOT__clk__0 
        = vlSelfRef.tb_eight_bit_counter__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h6cf74d05__0.ready(__VeventDescription);
    }
    if ((8ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h6cf74bbc__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

void Vtb_eight_bit_counter___024root____VbeforeTrig_h6cf74d05__0(Vtb_eight_bit_counter___024root* vlSelf, const char* __VeventDescription) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root____VbeforeTrig_h6cf74d05__0\n"); );
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Locals
    ::VlUnpacked<::QData/*63:0*/, 1> __VTmp;
    // Body
    __VTmp[0U] = (::QData)((::IData)(((((~ (::IData)(vlSelfRef.tb_eight_bit_counter__DOT__clk)) 
                                        & (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_eight_bit_counter__DOT__clk__0)) 
                                       << 3U) | ((::IData)(vlSelfRef.tb_eight_bit_counter__DOT__clk) 
                                                 & (~ (::IData)(vlSelfRef.__Vtrigprevexpr___TOP__tb_eight_bit_counter__DOT__clk__0))))));
    vlSelfRef.__Vtrigprevexpr___TOP__tb_eight_bit_counter__DOT__clk__0 
        = vlSelfRef.tb_eight_bit_counter__DOT__clk;
    if ((1ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h6cf74d05__0.ready(__VeventDescription);
    }
    if ((8ULL & __VTmp[0U])) {
        vlSelfRef.__Vnontrivs.__VtrigSched_h6cf74bbc__0.ready(__VeventDescription);
    }
    vlSelfRef.__VactTriggeredAcc[0U] = (vlSelfRef.__VactTriggeredAcc[0U] 
                                        | __VTmp[0U]);
}

#ifdef VL_DEBUG
void Vtb_eight_bit_counter___024root___eval_debug_assertions(Vtb_eight_bit_counter___024root* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vtb_eight_bit_counter___024root___eval_debug_assertions\n"); );
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
}
#endif  // VL_DEBUG
