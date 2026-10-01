// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vadder_4bits.h for the primary calling header

#include "Vadder_4bits__pch.h"
#include "Vadder_4bits___024root.h"

VlCoroutine Vadder_4bits___024root___eval_initial__TOP__Vtiming__0(Vadder_4bits___024root* vlSelf);

void Vadder_4bits___024root___eval_initial(Vadder_4bits___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vadder_4bits__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_4bits___024root___eval_initial\n"); );
    // Body
    Vadder_4bits___024root___eval_initial__TOP__Vtiming__0(vlSelf);
}

VlCoroutine Vadder_4bits___024root___eval_initial__TOP__Vtiming__0__0(Vadder_4bits___024root* vlSelf);
VlCoroutine Vadder_4bits___024root___eval_initial__TOP__Vtiming__0__1(Vadder_4bits___024root* vlSelf);

VL_INLINE_OPT VlCoroutine Vadder_4bits___024root___eval_initial__TOP__Vtiming__0(Vadder_4bits___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vadder_4bits__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_4bits___024root___eval_initial__TOP__Vtiming__0\n"); );
    // Body
    co_await Vadder_4bits___024root___eval_initial__TOP__Vtiming__0__0(vlSelf);
    co_await Vadder_4bits___024root___eval_initial__TOP__Vtiming__0__1(vlSelf);
}

VL_INLINE_OPT void Vadder_4bits___024root___act_sequent__TOP__0(Vadder_4bits___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vadder_4bits__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_4bits___024root___act_sequent__TOP__0\n"); );
    // Body
    vlSelf->tb_adder_4bits__DOT__adder__DOT__suma_interna 
        = (0x1fU & (((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                     + (IData)(vlSelf->tb_adder_4bits__DOT__y)) 
                    + (IData)(vlSelf->tb_adder_4bits__DOT__c_in)));
    vlSelf->tb_adder_4bits__DOT__c_out = (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__adder__DOT__suma_interna) 
                                                >> 4U));
    vlSelf->tb_adder_4bits__DOT__s = (0xfU & (IData)(vlSelf->tb_adder_4bits__DOT__adder__DOT__suma_interna));
}

void Vadder_4bits___024root___eval_act(Vadder_4bits___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vadder_4bits__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_4bits___024root___eval_act\n"); );
    // Body
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        Vadder_4bits___024root___act_sequent__TOP__0(vlSelf);
    }
}

void Vadder_4bits___024root___eval_nba(Vadder_4bits___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vadder_4bits__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_4bits___024root___eval_nba\n"); );
    // Body
    if ((1ULL & vlSelf->__VnbaTriggered.word(0U))) {
        Vadder_4bits___024root___act_sequent__TOP__0(vlSelf);
    }
}

void Vadder_4bits___024root___timing_resume(Vadder_4bits___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vadder_4bits__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_4bits___024root___timing_resume\n"); );
    // Body
    if ((1ULL & vlSelf->__VactTriggered.word(0U))) {
        vlSelf->__VdlySched.resume();
    }
}

void Vadder_4bits___024root___eval_triggers__act(Vadder_4bits___024root* vlSelf);

bool Vadder_4bits___024root___eval_phase__act(Vadder_4bits___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vadder_4bits__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_4bits___024root___eval_phase__act\n"); );
    // Init
    VlTriggerVec<1> __VpreTriggered;
    CData/*0:0*/ __VactExecute;
    // Body
    Vadder_4bits___024root___eval_triggers__act(vlSelf);
    __VactExecute = vlSelf->__VactTriggered.any();
    if (__VactExecute) {
        __VpreTriggered.andNot(vlSelf->__VactTriggered, vlSelf->__VnbaTriggered);
        vlSelf->__VnbaTriggered.thisOr(vlSelf->__VactTriggered);
        Vadder_4bits___024root___timing_resume(vlSelf);
        Vadder_4bits___024root___eval_act(vlSelf);
    }
    return (__VactExecute);
}

bool Vadder_4bits___024root___eval_phase__nba(Vadder_4bits___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vadder_4bits__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_4bits___024root___eval_phase__nba\n"); );
    // Init
    CData/*0:0*/ __VnbaExecute;
    // Body
    __VnbaExecute = vlSelf->__VnbaTriggered.any();
    if (__VnbaExecute) {
        Vadder_4bits___024root___eval_nba(vlSelf);
        vlSelf->__VnbaTriggered.clear();
    }
    return (__VnbaExecute);
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vadder_4bits___024root___dump_triggers__nba(Vadder_4bits___024root* vlSelf);
#endif  // VL_DEBUG
#ifdef VL_DEBUG
VL_ATTR_COLD void Vadder_4bits___024root___dump_triggers__act(Vadder_4bits___024root* vlSelf);
#endif  // VL_DEBUG

void Vadder_4bits___024root___eval(Vadder_4bits___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vadder_4bits__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_4bits___024root___eval\n"); );
    // Init
    IData/*31:0*/ __VnbaIterCount;
    CData/*0:0*/ __VnbaContinue;
    // Body
    __VnbaIterCount = 0U;
    __VnbaContinue = 1U;
    while (__VnbaContinue) {
        if (VL_UNLIKELY((0x64U < __VnbaIterCount))) {
#ifdef VL_DEBUG
            Vadder_4bits___024root___dump_triggers__nba(vlSelf);
#endif
            VL_FATAL_MT("tb_adder_4bits.sv", 1, "", "NBA region did not converge.");
        }
        __VnbaIterCount = ((IData)(1U) + __VnbaIterCount);
        __VnbaContinue = 0U;
        vlSelf->__VactIterCount = 0U;
        vlSelf->__VactContinue = 1U;
        while (vlSelf->__VactContinue) {
            if (VL_UNLIKELY((0x64U < vlSelf->__VactIterCount))) {
#ifdef VL_DEBUG
                Vadder_4bits___024root___dump_triggers__act(vlSelf);
#endif
                VL_FATAL_MT("tb_adder_4bits.sv", 1, "", "Active region did not converge.");
            }
            vlSelf->__VactIterCount = ((IData)(1U) 
                                       + vlSelf->__VactIterCount);
            vlSelf->__VactContinue = 0U;
            if (Vadder_4bits___024root___eval_phase__act(vlSelf)) {
                vlSelf->__VactContinue = 1U;
            }
        }
        if (Vadder_4bits___024root___eval_phase__nba(vlSelf)) {
            __VnbaContinue = 1U;
        }
    }
}

#ifdef VL_DEBUG
void Vadder_4bits___024root___eval_debug_assertions(Vadder_4bits___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vadder_4bits__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_4bits___024root___eval_debug_assertions\n"); );
}
#endif  // VL_DEBUG
