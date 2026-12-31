// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vtb_eight_bit_counter__pch.h"
#include "verilated_fst_c.h"

//============================================================
// Constructors

Vtb_eight_bit_counter::Vtb_eight_bit_counter(VerilatedContext* _vcontextp__, const char* _vcname__)
    : Vtb_eight_bit_counter{_vcontextp__, _vcname__, true} {}

Vtb_eight_bit_counter::Vtb_eight_bit_counter(VerilatedContext* _vcontextp__, const char* _vcname__, bool _vcisRoot__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vtb_eight_bit_counter__Syms(contextp(), this, _vcname__, _vcisRoot__)}
    , m_evalLoop{*this, /*convergeLimit:*/ 10000}
    , rootp{&(vlSymsp->vlInst.TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
    contextp()->traceBaseModelCbAdd(
        [this](VerilatedTraceBaseC* tfp, int levels, int options) { traceBaseModel(tfp, levels, options); });
}

Vtb_eight_bit_counter::Vtb_eight_bit_counter(const char* _vcname__)
    : Vtb_eight_bit_counter(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vtb_eight_bit_counter::~Vtb_eight_bit_counter() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vtb_eight_bit_counter___024root___eval_debug_assertions(Vtb_eight_bit_counter___024root* vlSelf);
#endif  // VL_DEBUG
VL_ATTR_COLD void Vtb_eight_bit_counter___024root___eval_static(Vtb_eight_bit_counter___024root* vlSelf);
void Vtb_eight_bit_counter___024root___eval_initial(Vtb_eight_bit_counter___024root* vlSelf);
VL_ATTR_COLD bool Vtb_eight_bit_counter___024root___eval_stl(Vtb_eight_bit_counter___024root* vlSelf, ::CData/*0:0*/ firstIteration);
void Vtb_eight_bit_counter___024root___eval_sample(Vtb_eight_bit_counter___024root* vlSelf);
bool Vtb_eight_bit_counter___024root___eval_ico(Vtb_eight_bit_counter___024root* vlSelf, ::CData/*0:0*/ firstIteration);
bool Vtb_eight_bit_counter___024root___eval_act(Vtb_eight_bit_counter___024root* vlSelf);
bool Vtb_eight_bit_counter___024root___eval_inact(Vtb_eight_bit_counter___024root* vlSelf);
bool Vtb_eight_bit_counter___024root___eval_nba(Vtb_eight_bit_counter___024root* vlSelf);
bool Vtb_eight_bit_counter___024root___eval_obs(Vtb_eight_bit_counter___024root* vlSelf);
bool Vtb_eight_bit_counter___024root___eval_react(Vtb_eight_bit_counter___024root* vlSelf);
void Vtb_eight_bit_counter___024root___eval_postponed(Vtb_eight_bit_counter___024root* vlSelf);
VL_ATTR_COLD void Vtb_eight_bit_counter___024root___eval_final(Vtb_eight_bit_counter___024root* vlSelf);
VL_ATTR_COLD void Vtb_eight_bit_counter___024root___eval_dump_triggers__stl(Vtb_eight_bit_counter___024root* vlSelf);
VL_ATTR_COLD void Vtb_eight_bit_counter___024root___eval_dump_triggers__ico(Vtb_eight_bit_counter___024root* vlSelf);
VL_ATTR_COLD void Vtb_eight_bit_counter___024root___eval_dump_triggers__act(Vtb_eight_bit_counter___024root* vlSelf);
VL_ATTR_COLD void Vtb_eight_bit_counter___024root___eval_dump_triggers__nba(Vtb_eight_bit_counter___024root* vlSelf);
VL_ATTR_COLD void Vtb_eight_bit_counter___024root___eval_dump_triggers__obs(Vtb_eight_bit_counter___024root* vlSelf);
VL_ATTR_COLD void Vtb_eight_bit_counter___024root___eval_dump_triggers__react(Vtb_eight_bit_counter___024root* vlSelf);

void Vtb_eight_bit_counter::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vtb_eight_bit_counter::eval_step\n"); );
    m_evalLoop.eval();
}

void Vtb_eight_bit_counter::evalBegin() {
#ifdef VL_DEBUG
    // Debug assertions
    Vtb_eight_bit_counter___024root___eval_debug_assertions(&(vlSymsp->vlInst.TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
}

void Vtb_eight_bit_counter::evalEnd() {
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
    vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.cleanupForevered();
}

void Vtb_eight_bit_counter::evalStatic() {
    Vtb_eight_bit_counter___024root___eval_static(&(vlSymsp->vlInst.TOP));
}

void Vtb_eight_bit_counter::evalInitial() {
    Vtb_eight_bit_counter___024root___eval_initial(&(vlSymsp->vlInst.TOP));
}

bool Vtb_eight_bit_counter::evalStl(bool firstIteration) {
    return Vtb_eight_bit_counter___024root___eval_stl(&(vlSymsp->vlInst.TOP), firstIteration);
}

void Vtb_eight_bit_counter::evalSample() {
    Vtb_eight_bit_counter___024root___eval_sample(&(vlSymsp->vlInst.TOP));
}

bool Vtb_eight_bit_counter::evalIco(bool firstIteration) {
    return Vtb_eight_bit_counter___024root___eval_ico(&(vlSymsp->vlInst.TOP), firstIteration);
}

bool Vtb_eight_bit_counter::evalAct() {
    return Vtb_eight_bit_counter___024root___eval_act(&(vlSymsp->vlInst.TOP));
}

bool Vtb_eight_bit_counter::evalInact() {
    return Vtb_eight_bit_counter___024root___eval_inact(&(vlSymsp->vlInst.TOP));
}

bool Vtb_eight_bit_counter::evalNba() {
    return Vtb_eight_bit_counter___024root___eval_nba(&(vlSymsp->vlInst.TOP));
}

bool Vtb_eight_bit_counter::evalObs() {
    return Vtb_eight_bit_counter___024root___eval_obs(&(vlSymsp->vlInst.TOP));
}

bool Vtb_eight_bit_counter::evalReact() {
    return Vtb_eight_bit_counter___024root___eval_react(&(vlSymsp->vlInst.TOP));
}

void Vtb_eight_bit_counter::evalPostponed() {
    Vtb_eight_bit_counter___024root___eval_postponed(&(vlSymsp->vlInst.TOP));
}

void Vtb_eight_bit_counter::evalFinal() {
    Vtb_eight_bit_counter___024root___eval_final(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_eight_bit_counter::dumpTriggersStl() {
    Vtb_eight_bit_counter___024root___eval_dump_triggers__stl(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_eight_bit_counter::dumpTriggersIco() {
    Vtb_eight_bit_counter___024root___eval_dump_triggers__ico(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_eight_bit_counter::dumpTriggersAct() {
    Vtb_eight_bit_counter___024root___eval_dump_triggers__act(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_eight_bit_counter::dumpTriggersNba() {
    Vtb_eight_bit_counter___024root___eval_dump_triggers__nba(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_eight_bit_counter::dumpTriggersObs() {
    Vtb_eight_bit_counter___024root___eval_dump_triggers__obs(&(vlSymsp->vlInst.TOP));
}

VL_ATTR_COLD void Vtb_eight_bit_counter::dumpTriggersReact() {
    Vtb_eight_bit_counter___024root___eval_dump_triggers__react(&(vlSymsp->vlInst.TOP));
}

void Vtb_eight_bit_counter::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vtb_eight_bit_counter::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vtb_eight_bit_counter::eventsPending() { return !vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.empty() && !contextp()->gotFinish(); }

uint64_t Vtb_eight_bit_counter::nextTimeSlot() { return vlSymsp->vlInst.TOP.__Vnontrivs.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vtb_eight_bit_counter::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

VL_ATTR_COLD void Vtb_eight_bit_counter::final() {
    contextp()->executingFinal(true);
    evalFinal();
    contextp()->executingFinal(false);
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vtb_eight_bit_counter::hierName() const { return vlSymsp->name(); }
const char* Vtb_eight_bit_counter::modelName() const { return "Vtb_eight_bit_counter"; }
unsigned Vtb_eight_bit_counter::threads() const { return 1; }
void Vtb_eight_bit_counter::prepareClone() const { contextp()->prepareClone(); }
void Vtb_eight_bit_counter::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vtb_eight_bit_counter::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false}};
};

//============================================================
// Trace configuration

void Vtb_eight_bit_counter___024root__trace_decl_types(VerilatedFst* tracep);

void Vtb_eight_bit_counter___024root__trace_init_top(Vtb_eight_bit_counter___024root* vlSelf, VerilatedFst* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedFst* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vtb_eight_bit_counter___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vtb_eight_bit_counter___024root*>(voidSelf);
    Vtb_eight_bit_counter__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(vlSymsp->name(), VerilatedTracePrefixType::SCOPE_MODULE);
    Vtb_eight_bit_counter___024root__trace_decl_types(tracep);
    Vtb_eight_bit_counter___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vtb_eight_bit_counter___024root__trace_register(Vtb_eight_bit_counter___024root* vlSelf, VerilatedFst* tracep);

VL_ATTR_COLD void Vtb_eight_bit_counter::traceBaseModel(VerilatedTraceBaseC* tfp, int levels, int options) {
    (void)levels; (void)options;
    VerilatedFstC* const stfp = dynamic_cast<VerilatedFstC*>(tfp);
    if (VL_UNLIKELY(!stfp)) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vtb_eight_bit_counter::trace()' called on non-VerilatedFstC object;"
            " use --trace-fst with VerilatedFst object, and --trace-vcd with VerilatedVcd object");
    }
    stfp->spTrace()->addModel(this);
    stfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->vlInst.TOP), name(), false, 3);
    Vtb_eight_bit_counter___024root__trace_register(&(vlSymsp->vlInst.TOP), stfp->spTrace());
}
