// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vadder_4bits.h for the primary calling header

#include "Vadder_4bits__pch.h"
#include "Vadder_4bits__Syms.h"
#include "Vadder_4bits___024root.h"

void Vadder_4bits___024root___ctor_var_reset(Vadder_4bits___024root* vlSelf);

Vadder_4bits___024root::Vadder_4bits___024root(Vadder_4bits__Syms* symsp, const char* v__name)
    : VerilatedModule{v__name}
    , __VdlySched{*symsp->_vm_contextp__}
    , vlSymsp{symsp}
 {
    // Reset structure values
    Vadder_4bits___024root___ctor_var_reset(this);
}

void Vadder_4bits___024root::__Vconfigure(bool first) {
    if (false && first) {}  // Prevent unused
}

Vadder_4bits___024root::~Vadder_4bits___024root() {
}
