// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vadder_4bits.h for the primary calling header

#ifndef VERILATED_VADDER_4BITS___024ROOT_H_
#define VERILATED_VADDER_4BITS___024ROOT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vadder_4bits__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vadder_4bits___024root final : public VerilatedModule {
  public:

    // DESIGN SPECIFIC STATE
    CData/*3:0*/ tb_adder_4bits__DOT__x;
    CData/*3:0*/ tb_adder_4bits__DOT__y;
    CData/*3:0*/ tb_adder_4bits__DOT__s;
    CData/*4:0*/ tb_adder_4bits__DOT__tmp;
    CData/*0:0*/ tb_adder_4bits__DOT__c_in;
    CData/*0:0*/ tb_adder_4bits__DOT__c_out;
    CData/*0:0*/ tb_adder_4bits__DOT__clk;
    CData/*4:0*/ tb_adder_4bits__DOT__adder__DOT__suma_interna;
    CData/*0:0*/ __VstlFirstIteration;
    CData/*0:0*/ __VactContinue;
    IData/*31:0*/ tb_adder_4bits__DOT__i;
    IData/*31:0*/ tb_adder_4bits__DOT__j;
    IData/*31:0*/ __VactIterCount;
    VlUnpacked<CData/*0:0*/, 3> __Vm_traceActivity;
    VlDelayScheduler __VdlySched;
    VlTriggerVec<1> __VstlTriggered;
    VlTriggerVec<1> __VactTriggered;
    VlTriggerVec<1> __VnbaTriggered;

    // INTERNAL VARIABLES
    Vadder_4bits__Syms* const vlSymsp;

    // CONSTRUCTORS
    Vadder_4bits___024root(Vadder_4bits__Syms* symsp, const char* v__name);
    ~Vadder_4bits___024root();
    VL_UNCOPYABLE(Vadder_4bits___024root);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
