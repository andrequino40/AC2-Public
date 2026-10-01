// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Model implementation (design independent parts)

#include "Vadder_4bits__pch.h"
#include "verilated_vcd_c.h"

//============================================================
// Constructors

Vadder_4bits::Vadder_4bits(VerilatedContext* _vcontextp__, const char* _vcname__)
    : VerilatedModel{*_vcontextp__}
    , vlSymsp{new Vadder_4bits__Syms(contextp(), _vcname__, this)}
    , rootp{&(vlSymsp->TOP)}
{
    // Register model with the context
    contextp()->addModel(this);
}

Vadder_4bits::Vadder_4bits(const char* _vcname__)
    : Vadder_4bits(Verilated::threadContextp(), _vcname__)
{
}

//============================================================
// Destructor

Vadder_4bits::~Vadder_4bits() {
    delete vlSymsp;
}

//============================================================
// Evaluation function

#ifdef VL_DEBUG
void Vadder_4bits___024root___eval_debug_assertions(Vadder_4bits___024root* vlSelf);
#endif  // VL_DEBUG
void Vadder_4bits___024root___eval_static(Vadder_4bits___024root* vlSelf);
void Vadder_4bits___024root___eval_initial(Vadder_4bits___024root* vlSelf);
void Vadder_4bits___024root___eval_settle(Vadder_4bits___024root* vlSelf);
void Vadder_4bits___024root___eval(Vadder_4bits___024root* vlSelf);

void Vadder_4bits::eval_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+++++TOP Evaluate Vadder_4bits::eval_step\n"); );
#ifdef VL_DEBUG
    // Debug assertions
    Vadder_4bits___024root___eval_debug_assertions(&(vlSymsp->TOP));
#endif  // VL_DEBUG
    vlSymsp->__Vm_activity = true;
    vlSymsp->__Vm_deleter.deleteAll();
    if (VL_UNLIKELY(!vlSymsp->__Vm_didInit)) {
        vlSymsp->__Vm_didInit = true;
        VL_DEBUG_IF(VL_DBG_MSGF("+ Initial\n"););
        Vadder_4bits___024root___eval_static(&(vlSymsp->TOP));
        Vadder_4bits___024root___eval_initial(&(vlSymsp->TOP));
        Vadder_4bits___024root___eval_settle(&(vlSymsp->TOP));
    }
    VL_DEBUG_IF(VL_DBG_MSGF("+ Eval\n"););
    Vadder_4bits___024root___eval(&(vlSymsp->TOP));
    // Evaluate cleanup
    Verilated::endOfEval(vlSymsp->__Vm_evalMsgQp);
}

void Vadder_4bits::eval_end_step() {
    VL_DEBUG_IF(VL_DBG_MSGF("+eval_end_step Vadder_4bits::eval_end_step\n"); );
#ifdef VM_TRACE
    // Tracing
    if (VL_UNLIKELY(vlSymsp->__Vm_dumping)) vlSymsp->_traceDump();
#endif  // VM_TRACE
}

//============================================================
// Events and timing
bool Vadder_4bits::eventsPending() { return !vlSymsp->TOP.__VdlySched.empty(); }

uint64_t Vadder_4bits::nextTimeSlot() { return vlSymsp->TOP.__VdlySched.nextTimeSlot(); }

//============================================================
// Utilities

const char* Vadder_4bits::name() const {
    return vlSymsp->name();
}

//============================================================
// Invoke final blocks

void Vadder_4bits___024root___eval_final(Vadder_4bits___024root* vlSelf);

VL_ATTR_COLD void Vadder_4bits::final() {
    Vadder_4bits___024root___eval_final(&(vlSymsp->TOP));
}

//============================================================
// Implementations of abstract methods from VerilatedModel

const char* Vadder_4bits::hierName() const { return vlSymsp->name(); }
const char* Vadder_4bits::modelName() const { return "Vadder_4bits"; }
unsigned Vadder_4bits::threads() const { return 1; }
void Vadder_4bits::prepareClone() const { contextp()->prepareClone(); }
void Vadder_4bits::atClone() const {
    contextp()->threadPoolpOnClone();
}
std::unique_ptr<VerilatedTraceConfig> Vadder_4bits::traceConfig() const {
    return std::unique_ptr<VerilatedTraceConfig>{new VerilatedTraceConfig{false, false, false}};
};

//============================================================
// Trace configuration

void Vadder_4bits___024root__trace_decl_types(VerilatedVcd* tracep);

void Vadder_4bits___024root__trace_init_top(Vadder_4bits___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD static void trace_init(void* voidSelf, VerilatedVcd* tracep, uint32_t code) {
    // Callback from tracep->open()
    Vadder_4bits___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vadder_4bits___024root*>(voidSelf);
    Vadder_4bits__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (!vlSymsp->_vm_contextp__->calcUnusedSigs()) {
        VL_FATAL_MT(__FILE__, __LINE__, __FILE__,
            "Turning on wave traces requires Verilated::traceEverOn(true) call before time 0.");
    }
    vlSymsp->__Vm_baseCode = code;
    tracep->pushPrefix(std::string{vlSymsp->name()}, VerilatedTracePrefixType::SCOPE_MODULE);
    Vadder_4bits___024root__trace_decl_types(tracep);
    Vadder_4bits___024root__trace_init_top(vlSelf, tracep);
    tracep->popPrefix();
}

VL_ATTR_COLD void Vadder_4bits___024root__trace_register(Vadder_4bits___024root* vlSelf, VerilatedVcd* tracep);

VL_ATTR_COLD void Vadder_4bits::trace(VerilatedVcdC* tfp, int levels, int options) {
    if (tfp->isOpen()) {
        vl_fatal(__FILE__, __LINE__, __FILE__,"'Vadder_4bits::trace()' shall not be called after 'VerilatedVcdC::open()'.");
    }
    if (false && levels && options) {}  // Prevent unused
    tfp->spTrace()->addModel(this);
    tfp->spTrace()->addInitCb(&trace_init, &(vlSymsp->TOP));
    Vadder_4bits___024root__trace_register(&(vlSymsp->TOP), tfp->spTrace());
}
