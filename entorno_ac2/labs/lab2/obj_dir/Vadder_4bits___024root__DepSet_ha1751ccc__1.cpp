// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vadder_4bits.h for the primary calling header

#include "Vadder_4bits__pch.h"
#include "Vadder_4bits__Syms.h"
#include "Vadder_4bits___024root.h"

VlCoroutine Vadder_4bits___024root___eval_initial__TOP__Vtiming__0__1(Vadder_4bits___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vadder_4bits__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_4bits___024root___eval_initial__TOP__Vtiming__0__1\n"); );
    // Init
    CData/*3:0*/ __Vtask_tb_adder_4bits__DOT__transition_test__1__a0;
    __Vtask_tb_adder_4bits__DOT__transition_test__1__a0 = 0;
    CData/*3:0*/ __Vtask_tb_adder_4bits__DOT__transition_test__1__b0;
    __Vtask_tb_adder_4bits__DOT__transition_test__1__b0 = 0;
    CData/*0:0*/ __Vtask_tb_adder_4bits__DOT__transition_test__1__c0;
    __Vtask_tb_adder_4bits__DOT__transition_test__1__c0 = 0;
    CData/*3:0*/ __Vtask_tb_adder_4bits__DOT__transition_test__1__a1;
    __Vtask_tb_adder_4bits__DOT__transition_test__1__a1 = 0;
    CData/*3:0*/ __Vtask_tb_adder_4bits__DOT__transition_test__1__b1;
    __Vtask_tb_adder_4bits__DOT__transition_test__1__b1 = 0;
    CData/*0:0*/ __Vtask_tb_adder_4bits__DOT__transition_test__1__c1;
    __Vtask_tb_adder_4bits__DOT__transition_test__1__c1 = 0;
    // Body
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((0U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 3U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xeU;
    vlSelf->tb_adder_4bits__DOT__y = 3U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((1U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 4U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xeU;
    vlSelf->tb_adder_4bits__DOT__y = 4U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((2U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 5U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xeU;
    vlSelf->tb_adder_4bits__DOT__y = 5U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((3U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 6U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xeU;
    vlSelf->tb_adder_4bits__DOT__y = 6U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((4U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 7U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xeU;
    vlSelf->tb_adder_4bits__DOT__y = 7U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((5U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 8U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xeU;
    vlSelf->tb_adder_4bits__DOT__y = 8U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((6U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 9U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xeU;
    vlSelf->tb_adder_4bits__DOT__y = 9U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((7U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 0xaU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xeU;
    vlSelf->tb_adder_4bits__DOT__y = 0xaU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((8U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 0xbU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xeU;
    vlSelf->tb_adder_4bits__DOT__y = 0xbU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((9U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 0xcU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xeU;
    vlSelf->tb_adder_4bits__DOT__y = 0xcU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((0xaU == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 0xdU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xeU;
    vlSelf->tb_adder_4bits__DOT__y = 0xdU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((0xbU == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 0xeU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xeU;
    vlSelf->tb_adder_4bits__DOT__y = 0xeU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((0xcU == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 0xfU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xeU;
    vlSelf->tb_adder_4bits__DOT__y = 0xfU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((0xdU == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 0x10U;
    vlSelf->tb_adder_4bits__DOT__i = 0xfU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xfU;
    vlSelf->tb_adder_4bits__DOT__y = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((0xfU == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xfU;
    vlSelf->tb_adder_4bits__DOT__y = 1U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((0U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 2U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xfU;
    vlSelf->tb_adder_4bits__DOT__y = 2U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((1U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 3U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xfU;
    vlSelf->tb_adder_4bits__DOT__y = 3U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((2U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 4U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xfU;
    vlSelf->tb_adder_4bits__DOT__y = 4U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((3U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 5U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xfU;
    vlSelf->tb_adder_4bits__DOT__y = 5U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((4U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 6U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xfU;
    vlSelf->tb_adder_4bits__DOT__y = 6U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((5U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 7U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xfU;
    vlSelf->tb_adder_4bits__DOT__y = 7U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((6U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 8U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xfU;
    vlSelf->tb_adder_4bits__DOT__y = 8U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((7U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 9U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xfU;
    vlSelf->tb_adder_4bits__DOT__y = 9U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((8U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 0xaU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xfU;
    vlSelf->tb_adder_4bits__DOT__y = 0xaU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((9U == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 0xbU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xfU;
    vlSelf->tb_adder_4bits__DOT__y = 0xbU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((0xaU == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 0xcU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xfU;
    vlSelf->tb_adder_4bits__DOT__y = 0xcU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((0xbU == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 0xdU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xfU;
    vlSelf->tb_adder_4bits__DOT__y = 0xdU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((0xcU == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 0xeU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xfU;
    vlSelf->tb_adder_4bits__DOT__y = 0xeU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((0xdU == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 0xfU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xfU;
    vlSelf->tb_adder_4bits__DOT__y = 0xfU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    if (vlSymsp->_vm_contextp__->assertOn()) {
        if (VL_LIKELY(((0xeU == (IData)(vlSelf->tb_adder_4bits__DOT__s)) 
                       & ((IData)(vlSelf->tb_adder_4bits__DOT__c_out) 
                          == (1U & ((IData)(vlSelf->tb_adder_4bits__DOT__tmp) 
                                    >> 4U)))))) {
            if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
                VL_WRITEF("(%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                          64,VL_TIME_UNITED_Q(1),4,
                          (IData)(vlSelf->tb_adder_4bits__DOT__x),
                          4,vlSelf->tb_adder_4bits__DOT__y,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                          4,vlSelf->tb_adder_4bits__DOT__s,
                          1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            }
        } else if (VL_UNLIKELY(vlSymsp->_vm_contextp__->assertOn())) {
            VL_WRITEF("[%0t] %%Error: tb_adder_4bits.sv:44: Assertion failed in %Ntb_adder_4bits.basic_functional_testing: ERROR! (%0#) x=%2# y=%2# Cin=%b -> Sum=%2# Cout=%b\n\n",
                      64,VL_TIME_UNITED_Q(1),-12,vlSymsp->name(),
                      64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
                      4,vlSelf->tb_adder_4bits__DOT__y,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
                      4,vlSelf->tb_adder_4bits__DOT__s,
                      1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
            VL_STOP_MT("tb_adder_4bits.sv", 44, "");
        }
    }
    vlSelf->tb_adder_4bits__DOT__j = 0x10U;
    vlSelf->tb_adder_4bits__DOT__i = 0x10U;
    __Vtask_tb_adder_4bits__DOT__transition_test__1__c1 = 1U;
    __Vtask_tb_adder_4bits__DOT__transition_test__1__b1 = 1U;
    __Vtask_tb_adder_4bits__DOT__transition_test__1__a1 = 1U;
    __Vtask_tb_adder_4bits__DOT__transition_test__1__c0 = 0U;
    __Vtask_tb_adder_4bits__DOT__transition_test__1__b0 = 0U;
    __Vtask_tb_adder_4bits__DOT__transition_test__1__a0 = 0U;
    VL_WRITEF(" ------------------------------------------------\n Transition test: x=%b->%b y=%b->%b Cin=%b->%b\n ------------------------------------------------\n",
              4,__Vtask_tb_adder_4bits__DOT__transition_test__1__a0,
              4,(IData)(__Vtask_tb_adder_4bits__DOT__transition_test__1__a1),
              4,__Vtask_tb_adder_4bits__DOT__transition_test__1__b0,
              4,(IData)(__Vtask_tb_adder_4bits__DOT__transition_test__1__b1),
              1,__Vtask_tb_adder_4bits__DOT__transition_test__1__c0,
              1,(IData)(__Vtask_tb_adder_4bits__DOT__transition_test__1__c1));
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = __Vtask_tb_adder_4bits__DOT__transition_test__1__a0;
    vlSelf->tb_adder_4bits__DOT__y = __Vtask_tb_adder_4bits__DOT__transition_test__1__b0;
    vlSelf->tb_adder_4bits__DOT__c_in = __Vtask_tb_adder_4bits__DOT__transition_test__1__c0;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       64);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       65);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    VL_WRITEF("(%0#) FROM: x=%b y=%b Cin=%b -> Sum=%b Cout=%b\n\n",
              64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
              4,vlSelf->tb_adder_4bits__DOT__y,1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
              4,vlSelf->tb_adder_4bits__DOT__s,1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = __Vtask_tb_adder_4bits__DOT__transition_test__1__a1;
    vlSelf->tb_adder_4bits__DOT__y = __Vtask_tb_adder_4bits__DOT__transition_test__1__b1;
    vlSelf->tb_adder_4bits__DOT__c_in = __Vtask_tb_adder_4bits__DOT__transition_test__1__c1;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       67);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       68);
    vlSelf->__Vm_traceActivity[2U] = 1U;
    VL_WRITEF("(%0#) TO: x=%b y=%b Cin=%b -> Sum=%b Cout=%b\n\n",
              64,VL_TIME_UNITED_Q(1),4,(IData)(vlSelf->tb_adder_4bits__DOT__x),
              4,vlSelf->tb_adder_4bits__DOT__y,1,(IData)(vlSelf->tb_adder_4bits__DOT__c_in),
              4,vlSelf->tb_adder_4bits__DOT__s,1,(IData)(vlSelf->tb_adder_4bits__DOT__c_out));
    VL_FINISH_MT("tb_adder_4bits.sv", 82, "");
    vlSelf->__Vm_traceActivity[2U] = 1U;
}

#ifdef VL_DEBUG
VL_ATTR_COLD void Vadder_4bits___024root___dump_triggers__act(Vadder_4bits___024root* vlSelf);
#endif  // VL_DEBUG

void Vadder_4bits___024root___eval_triggers__act(Vadder_4bits___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vadder_4bits__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_4bits___024root___eval_triggers__act\n"); );
    // Body
    vlSelf->__VactTriggered.set(0U, vlSelf->__VdlySched.awaitingCurrentTime());
#ifdef VL_DEBUG
    if (VL_UNLIKELY(vlSymsp->_vm_contextp__->debug())) {
        Vadder_4bits___024root___dump_triggers__act(vlSelf);
    }
#endif
}
