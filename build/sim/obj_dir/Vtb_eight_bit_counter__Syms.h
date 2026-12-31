// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Symbol table internal header
//
// Internal details; most calling programs do not need this header,
// unless using verilator public meta comments.

#ifndef VERILATED_VTB_EIGHT_BIT_COUNTER__SYMS_H_
#define VERILATED_VTB_EIGHT_BIT_COUNTER__SYMS_H_  // guard

#include "verilated.h"
#include "verilated_fst_c.h"

// INCLUDE MODEL CLASS

#include "Vtb_eight_bit_counter.h"

// INCLUDE MODULE CLASSES
#include "Vtb_eight_bit_counter___024root.h"

// SYMS CLASS (contains all model state)
class alignas(VL_CACHE_LINE_BYTES) Vtb_eight_bit_counter__Syms final : public VerilatedSyms {
  public:
    // INTERNAL STATE
    Vtb_eight_bit_counter* const __Vm_modelp;
    const bool __Vm_isRoot;
    std::string __Vm_topNames[2];
    bool __Vm_dumping = false;  // Dumping is active
    VerilatedMutex __Vm_dumperMutex;  // Protect __Vm_dumperp
    VerilatedFstC* __Vm_dumperp VL_GUARDED_BY(__Vm_dumperMutex) = nullptr;  /// Trace class for $dump*
    bool __Vm_activity = false;  ///< Used by trace routines to determine change occurred
    uint32_t __Vm_baseCode = 0;  ///< Used by trace routines when tracing multiple models
    VlDeleter __Vm_deleter;
    bool& __Vm_didInit;

    // MODULE INSTANCE STATE
    union {
        struct {
            Vtb_eight_bit_counter___024root TOP;
        } vlInst;
    };

    // CONSTRUCTORS
    Vtb_eight_bit_counter__Syms(VerilatedContext* contextp, Vtb_eight_bit_counter* modelp, const char* namep, bool isRoot);
    ~Vtb_eight_bit_counter__Syms();

    // METHODS
    const char* name() const { return vlInst.TOP.vlNamep; }
    void _traceDump();
    void _traceDumpOpen();
    void _traceDumpClose();
};

#endif  // guard
