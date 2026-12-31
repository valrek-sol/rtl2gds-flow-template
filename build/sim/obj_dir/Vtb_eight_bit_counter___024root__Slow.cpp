// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vtb_eight_bit_counter.h for the primary calling header

#include "Vtb_eight_bit_counter__pch.h"

void Vtb_eight_bit_counter___024root___ctor_var_reset(Vtb_eight_bit_counter___024root* vlSelf);

void Vtb_eight_bit_counter___024root__ctor(Vtb_eight_bit_counter___024root* vlSelf, Vtb_eight_bit_counter__Syms* symsp, const char* namep) {
    vlSelf->vlSymsp = symsp;
    vlSelf->vlNamep = strdup(namep);
    // Construct members
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VdlySched, *vlSelf->vlSymsp->_vm_contextp__);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h6cf74bbc__0);
    VL_INPLACE_CONSTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h6cf74d05__0);
    // Reset structure values
    Vtb_eight_bit_counter___024root___ctor_var_reset(vlSelf);
}

Vtb_eight_bit_counter___024root::Vtb_eight_bit_counter___024root(Vtb_eight_bit_counter__Syms* symsp, const char* namep) {
    Vtb_eight_bit_counter___024root__ctor(this, symsp, namep);
}

void Vtb_eight_bit_counter___024root__dtor(Vtb_eight_bit_counter___024root* vlSelf) {
    // Destroy members
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h6cf74d05__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VtrigSched_h6cf74bbc__0);
    VL_INPLACE_DESTRUCT(vlSelf->__Vnontrivs.__VdlySched);
    VL_DO_DANGLING(std::free(const_cast<char*>(vlSelf->vlNamep)), vlSelf->vlNamep);
}

Vtb_eight_bit_counter___024root::~Vtb_eight_bit_counter___024root() {
    Vtb_eight_bit_counter___024root__dtor(this);
}
