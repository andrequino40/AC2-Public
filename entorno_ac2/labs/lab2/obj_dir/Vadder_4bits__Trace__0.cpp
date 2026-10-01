// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Tracing implementation internals
#include "verilated_vcd_c.h"
#include "Vadder_4bits__Syms.h"


void Vadder_4bits___024root__trace_chg_0_sub_0(Vadder_4bits___024root* vlSelf, VerilatedVcd::Buffer* bufp);

void Vadder_4bits___024root__trace_chg_0(void* voidSelf, VerilatedVcd::Buffer* bufp) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_4bits___024root__trace_chg_0\n"); );
    // Init
    Vadder_4bits___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vadder_4bits___024root*>(voidSelf);
    Vadder_4bits__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    if (VL_UNLIKELY(!vlSymsp->__Vm_activity)) return;
    // Body
    Vadder_4bits___024root__trace_chg_0_sub_0((&vlSymsp->TOP), bufp);
}

void Vadder_4bits___024root__trace_chg_0_sub_0(Vadder_4bits___024root* vlSelf, VerilatedVcd::Buffer* bufp) {
    if (false && vlSelf) {}  // Prevent unused
    Vadder_4bits__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_4bits___024root__trace_chg_0_sub_0\n"); );
    // Init
    uint32_t* const oldp VL_ATTR_UNUSED = bufp->oldp(vlSymsp->__Vm_baseCode + 1);
    // Body
    if (VL_UNLIKELY((vlSelf->__Vm_traceActivity[1U] 
                     | vlSelf->__Vm_traceActivity[2U]))) {
        bufp->chgCData(oldp+0,(vlSelf->tb_adder_4bits__DOT__x),4);
        bufp->chgCData(oldp+1,(vlSelf->tb_adder_4bits__DOT__y),4);
        bufp->chgCData(oldp+2,(vlSelf->tb_adder_4bits__DOT__tmp),5);
        bufp->chgBit(oldp+3,(vlSelf->tb_adder_4bits__DOT__c_in));
        bufp->chgBit(oldp+4,(vlSelf->tb_adder_4bits__DOT__clk));
        bufp->chgIData(oldp+5,(vlSelf->tb_adder_4bits__DOT__i),32);
        bufp->chgIData(oldp+6,(vlSelf->tb_adder_4bits__DOT__j),32);
    }
    bufp->chgCData(oldp+7,(vlSelf->tb_adder_4bits__DOT__s),4);
    bufp->chgBit(oldp+8,(vlSelf->tb_adder_4bits__DOT__c_out));
    bufp->chgCData(oldp+9,(vlSelf->tb_adder_4bits__DOT__adder__DOT__suma_interna),5);
}

void Vadder_4bits___024root__trace_cleanup(void* voidSelf, VerilatedVcd* /*unused*/) {
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_4bits___024root__trace_cleanup\n"); );
    // Init
    Vadder_4bits___024root* const __restrict vlSelf VL_ATTR_UNUSED = static_cast<Vadder_4bits___024root*>(voidSelf);
    Vadder_4bits__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    // Body
    vlSymsp->__Vm_activity = false;
    vlSymsp->TOP.__Vm_traceActivity[0U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[1U] = 0U;
    vlSymsp->TOP.__Vm_traceActivity[2U] = 0U;
}
