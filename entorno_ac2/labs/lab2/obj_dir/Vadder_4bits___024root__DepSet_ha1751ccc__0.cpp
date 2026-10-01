// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vadder_4bits.h for the primary calling header

#include "Vadder_4bits__pch.h"
#include "Vadder_4bits__Syms.h"
#include "Vadder_4bits___024root.h"

VlCoroutine Vadder_4bits___024root___eval_initial__TOP__Vtiming__0__0(Vadder_4bits___024root* vlSelf) {
    if (false && vlSelf) {}  // Prevent unused
    Vadder_4bits__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    VL_DEBUG_IF(VL_DBG_MSGF("+    Vadder_4bits___024root___eval_initial__TOP__Vtiming__0__0\n"); );
    // Init
    VlWide<3>/*95:0*/ __Vtemp_1;
    // Body
    __Vtemp_1[0U] = 0x2e766364U;
    __Vtemp_1[1U] = 0x666f726dU;
    __Vtemp_1[2U] = 0x77617665U;
    vlSymsp->_vm_contextp__->dumpfile(VL_CVT_PACK_STR_NW(3, __Vtemp_1));
    vlSymsp->_traceDumpOpen();
    VL_WRITEF(" ------------------------------------------------\n Basic test \n ------------------------------------------------\n");
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0U;
    vlSelf->tb_adder_4bits__DOT__y = 0U;
    vlSelf->tb_adder_4bits__DOT__c_in = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       32);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       33);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0U;
    vlSelf->tb_adder_4bits__DOT__y = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0U;
    vlSelf->tb_adder_4bits__DOT__y = 1U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 2U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0U;
    vlSelf->tb_adder_4bits__DOT__y = 2U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 3U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0U;
    vlSelf->tb_adder_4bits__DOT__y = 3U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 4U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0U;
    vlSelf->tb_adder_4bits__DOT__y = 4U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 5U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0U;
    vlSelf->tb_adder_4bits__DOT__y = 5U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 6U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0U;
    vlSelf->tb_adder_4bits__DOT__y = 6U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 7U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0U;
    vlSelf->tb_adder_4bits__DOT__y = 7U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 8U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0U;
    vlSelf->tb_adder_4bits__DOT__y = 8U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 9U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0U;
    vlSelf->tb_adder_4bits__DOT__y = 9U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xaU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0U;
    vlSelf->tb_adder_4bits__DOT__y = 0xaU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xbU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0U;
    vlSelf->tb_adder_4bits__DOT__y = 0xbU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xcU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0U;
    vlSelf->tb_adder_4bits__DOT__y = 0xcU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xdU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0U;
    vlSelf->tb_adder_4bits__DOT__y = 0xdU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xeU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0U;
    vlSelf->tb_adder_4bits__DOT__y = 0xeU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xfU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0U;
    vlSelf->tb_adder_4bits__DOT__y = 0xfU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0x10U;
    vlSelf->tb_adder_4bits__DOT__i = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 1U;
    vlSelf->tb_adder_4bits__DOT__y = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 1U;
    vlSelf->tb_adder_4bits__DOT__y = 1U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 2U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 1U;
    vlSelf->tb_adder_4bits__DOT__y = 2U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 3U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 1U;
    vlSelf->tb_adder_4bits__DOT__y = 3U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 4U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 1U;
    vlSelf->tb_adder_4bits__DOT__y = 4U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 5U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 1U;
    vlSelf->tb_adder_4bits__DOT__y = 5U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 6U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 1U;
    vlSelf->tb_adder_4bits__DOT__y = 6U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 7U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 1U;
    vlSelf->tb_adder_4bits__DOT__y = 7U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 8U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 1U;
    vlSelf->tb_adder_4bits__DOT__y = 8U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 9U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 1U;
    vlSelf->tb_adder_4bits__DOT__y = 9U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xaU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 1U;
    vlSelf->tb_adder_4bits__DOT__y = 0xaU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xbU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 1U;
    vlSelf->tb_adder_4bits__DOT__y = 0xbU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xcU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 1U;
    vlSelf->tb_adder_4bits__DOT__y = 0xcU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xdU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 1U;
    vlSelf->tb_adder_4bits__DOT__y = 0xdU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xeU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 1U;
    vlSelf->tb_adder_4bits__DOT__y = 0xeU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xfU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 1U;
    vlSelf->tb_adder_4bits__DOT__y = 0xfU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0x10U;
    vlSelf->tb_adder_4bits__DOT__i = 2U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 2U;
    vlSelf->tb_adder_4bits__DOT__y = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 2U;
    vlSelf->tb_adder_4bits__DOT__y = 1U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 2U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 2U;
    vlSelf->tb_adder_4bits__DOT__y = 2U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 3U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 2U;
    vlSelf->tb_adder_4bits__DOT__y = 3U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 4U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 2U;
    vlSelf->tb_adder_4bits__DOT__y = 4U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 5U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 2U;
    vlSelf->tb_adder_4bits__DOT__y = 5U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 6U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 2U;
    vlSelf->tb_adder_4bits__DOT__y = 6U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 7U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 2U;
    vlSelf->tb_adder_4bits__DOT__y = 7U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 8U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 2U;
    vlSelf->tb_adder_4bits__DOT__y = 8U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 9U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 2U;
    vlSelf->tb_adder_4bits__DOT__y = 9U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xaU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 2U;
    vlSelf->tb_adder_4bits__DOT__y = 0xaU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xbU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 2U;
    vlSelf->tb_adder_4bits__DOT__y = 0xbU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xcU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 2U;
    vlSelf->tb_adder_4bits__DOT__y = 0xcU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xdU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 2U;
    vlSelf->tb_adder_4bits__DOT__y = 0xdU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xeU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 2U;
    vlSelf->tb_adder_4bits__DOT__y = 0xeU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xfU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 2U;
    vlSelf->tb_adder_4bits__DOT__y = 0xfU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0x10U;
    vlSelf->tb_adder_4bits__DOT__i = 3U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 3U;
    vlSelf->tb_adder_4bits__DOT__y = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 3U;
    vlSelf->tb_adder_4bits__DOT__y = 1U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 2U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 3U;
    vlSelf->tb_adder_4bits__DOT__y = 2U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 3U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 3U;
    vlSelf->tb_adder_4bits__DOT__y = 3U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 4U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 3U;
    vlSelf->tb_adder_4bits__DOT__y = 4U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 5U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 3U;
    vlSelf->tb_adder_4bits__DOT__y = 5U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 6U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 3U;
    vlSelf->tb_adder_4bits__DOT__y = 6U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 7U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 3U;
    vlSelf->tb_adder_4bits__DOT__y = 7U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 8U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 3U;
    vlSelf->tb_adder_4bits__DOT__y = 8U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 9U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 3U;
    vlSelf->tb_adder_4bits__DOT__y = 9U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xaU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 3U;
    vlSelf->tb_adder_4bits__DOT__y = 0xaU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xbU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 3U;
    vlSelf->tb_adder_4bits__DOT__y = 0xbU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xcU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 3U;
    vlSelf->tb_adder_4bits__DOT__y = 0xcU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xdU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 3U;
    vlSelf->tb_adder_4bits__DOT__y = 0xdU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xeU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 3U;
    vlSelf->tb_adder_4bits__DOT__y = 0xeU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xfU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 3U;
    vlSelf->tb_adder_4bits__DOT__y = 0xfU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0x10U;
    vlSelf->tb_adder_4bits__DOT__i = 4U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 4U;
    vlSelf->tb_adder_4bits__DOT__y = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 4U;
    vlSelf->tb_adder_4bits__DOT__y = 1U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 2U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 4U;
    vlSelf->tb_adder_4bits__DOT__y = 2U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 3U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 4U;
    vlSelf->tb_adder_4bits__DOT__y = 3U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 4U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 4U;
    vlSelf->tb_adder_4bits__DOT__y = 4U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 5U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 4U;
    vlSelf->tb_adder_4bits__DOT__y = 5U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 6U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 4U;
    vlSelf->tb_adder_4bits__DOT__y = 6U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 7U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 4U;
    vlSelf->tb_adder_4bits__DOT__y = 7U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 8U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 4U;
    vlSelf->tb_adder_4bits__DOT__y = 8U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 9U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 4U;
    vlSelf->tb_adder_4bits__DOT__y = 9U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xaU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 4U;
    vlSelf->tb_adder_4bits__DOT__y = 0xaU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xbU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 4U;
    vlSelf->tb_adder_4bits__DOT__y = 0xbU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xcU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 4U;
    vlSelf->tb_adder_4bits__DOT__y = 0xcU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xdU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 4U;
    vlSelf->tb_adder_4bits__DOT__y = 0xdU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xeU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 4U;
    vlSelf->tb_adder_4bits__DOT__y = 0xeU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xfU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 4U;
    vlSelf->tb_adder_4bits__DOT__y = 0xfU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0x10U;
    vlSelf->tb_adder_4bits__DOT__i = 5U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 5U;
    vlSelf->tb_adder_4bits__DOT__y = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 5U;
    vlSelf->tb_adder_4bits__DOT__y = 1U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 2U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 5U;
    vlSelf->tb_adder_4bits__DOT__y = 2U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 3U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 5U;
    vlSelf->tb_adder_4bits__DOT__y = 3U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 4U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 5U;
    vlSelf->tb_adder_4bits__DOT__y = 4U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 5U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 5U;
    vlSelf->tb_adder_4bits__DOT__y = 5U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 6U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 5U;
    vlSelf->tb_adder_4bits__DOT__y = 6U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 7U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 5U;
    vlSelf->tb_adder_4bits__DOT__y = 7U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 8U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 5U;
    vlSelf->tb_adder_4bits__DOT__y = 8U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 9U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 5U;
    vlSelf->tb_adder_4bits__DOT__y = 9U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xaU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 5U;
    vlSelf->tb_adder_4bits__DOT__y = 0xaU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xbU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 5U;
    vlSelf->tb_adder_4bits__DOT__y = 0xbU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xcU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 5U;
    vlSelf->tb_adder_4bits__DOT__y = 0xcU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xdU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 5U;
    vlSelf->tb_adder_4bits__DOT__y = 0xdU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xeU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 5U;
    vlSelf->tb_adder_4bits__DOT__y = 0xeU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xfU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 5U;
    vlSelf->tb_adder_4bits__DOT__y = 0xfU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0x10U;
    vlSelf->tb_adder_4bits__DOT__i = 6U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 6U;
    vlSelf->tb_adder_4bits__DOT__y = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 6U;
    vlSelf->tb_adder_4bits__DOT__y = 1U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 2U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 6U;
    vlSelf->tb_adder_4bits__DOT__y = 2U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 3U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 6U;
    vlSelf->tb_adder_4bits__DOT__y = 3U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 4U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 6U;
    vlSelf->tb_adder_4bits__DOT__y = 4U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 5U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 6U;
    vlSelf->tb_adder_4bits__DOT__y = 5U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 6U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 6U;
    vlSelf->tb_adder_4bits__DOT__y = 6U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 7U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 6U;
    vlSelf->tb_adder_4bits__DOT__y = 7U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 8U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 6U;
    vlSelf->tb_adder_4bits__DOT__y = 8U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 9U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 6U;
    vlSelf->tb_adder_4bits__DOT__y = 9U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xaU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 6U;
    vlSelf->tb_adder_4bits__DOT__y = 0xaU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xbU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 6U;
    vlSelf->tb_adder_4bits__DOT__y = 0xbU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xcU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 6U;
    vlSelf->tb_adder_4bits__DOT__y = 0xcU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xdU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 6U;
    vlSelf->tb_adder_4bits__DOT__y = 0xdU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xeU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 6U;
    vlSelf->tb_adder_4bits__DOT__y = 0xeU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xfU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 6U;
    vlSelf->tb_adder_4bits__DOT__y = 0xfU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0x10U;
    vlSelf->tb_adder_4bits__DOT__i = 7U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 7U;
    vlSelf->tb_adder_4bits__DOT__y = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 7U;
    vlSelf->tb_adder_4bits__DOT__y = 1U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 2U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 7U;
    vlSelf->tb_adder_4bits__DOT__y = 2U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 3U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 7U;
    vlSelf->tb_adder_4bits__DOT__y = 3U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 4U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 7U;
    vlSelf->tb_adder_4bits__DOT__y = 4U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 5U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 7U;
    vlSelf->tb_adder_4bits__DOT__y = 5U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 6U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 7U;
    vlSelf->tb_adder_4bits__DOT__y = 6U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 7U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 7U;
    vlSelf->tb_adder_4bits__DOT__y = 7U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 8U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 7U;
    vlSelf->tb_adder_4bits__DOT__y = 8U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 9U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 7U;
    vlSelf->tb_adder_4bits__DOT__y = 9U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xaU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 7U;
    vlSelf->tb_adder_4bits__DOT__y = 0xaU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xbU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 7U;
    vlSelf->tb_adder_4bits__DOT__y = 0xbU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xcU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 7U;
    vlSelf->tb_adder_4bits__DOT__y = 0xcU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xdU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 7U;
    vlSelf->tb_adder_4bits__DOT__y = 0xdU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xeU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 7U;
    vlSelf->tb_adder_4bits__DOT__y = 0xeU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xfU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 7U;
    vlSelf->tb_adder_4bits__DOT__y = 0xfU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0x10U;
    vlSelf->tb_adder_4bits__DOT__i = 8U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 8U;
    vlSelf->tb_adder_4bits__DOT__y = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 8U;
    vlSelf->tb_adder_4bits__DOT__y = 1U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 2U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 8U;
    vlSelf->tb_adder_4bits__DOT__y = 2U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 3U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 8U;
    vlSelf->tb_adder_4bits__DOT__y = 3U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 4U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 8U;
    vlSelf->tb_adder_4bits__DOT__y = 4U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 5U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 8U;
    vlSelf->tb_adder_4bits__DOT__y = 5U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 6U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 8U;
    vlSelf->tb_adder_4bits__DOT__y = 6U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 7U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 8U;
    vlSelf->tb_adder_4bits__DOT__y = 7U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 8U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 8U;
    vlSelf->tb_adder_4bits__DOT__y = 8U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 9U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 8U;
    vlSelf->tb_adder_4bits__DOT__y = 9U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xaU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 8U;
    vlSelf->tb_adder_4bits__DOT__y = 0xaU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xbU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 8U;
    vlSelf->tb_adder_4bits__DOT__y = 0xbU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xcU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 8U;
    vlSelf->tb_adder_4bits__DOT__y = 0xcU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xdU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 8U;
    vlSelf->tb_adder_4bits__DOT__y = 0xdU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xeU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 8U;
    vlSelf->tb_adder_4bits__DOT__y = 0xeU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xfU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 8U;
    vlSelf->tb_adder_4bits__DOT__y = 0xfU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0x10U;
    vlSelf->tb_adder_4bits__DOT__i = 9U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 9U;
    vlSelf->tb_adder_4bits__DOT__y = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 9U;
    vlSelf->tb_adder_4bits__DOT__y = 1U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 2U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 9U;
    vlSelf->tb_adder_4bits__DOT__y = 2U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 3U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 9U;
    vlSelf->tb_adder_4bits__DOT__y = 3U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 4U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 9U;
    vlSelf->tb_adder_4bits__DOT__y = 4U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 5U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 9U;
    vlSelf->tb_adder_4bits__DOT__y = 5U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 6U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 9U;
    vlSelf->tb_adder_4bits__DOT__y = 6U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 7U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 9U;
    vlSelf->tb_adder_4bits__DOT__y = 7U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 8U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 9U;
    vlSelf->tb_adder_4bits__DOT__y = 8U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 9U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 9U;
    vlSelf->tb_adder_4bits__DOT__y = 9U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xaU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 9U;
    vlSelf->tb_adder_4bits__DOT__y = 0xaU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xbU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 9U;
    vlSelf->tb_adder_4bits__DOT__y = 0xbU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xcU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 9U;
    vlSelf->tb_adder_4bits__DOT__y = 0xcU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xdU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 9U;
    vlSelf->tb_adder_4bits__DOT__y = 0xdU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xeU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 9U;
    vlSelf->tb_adder_4bits__DOT__y = 0xeU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xfU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 9U;
    vlSelf->tb_adder_4bits__DOT__y = 0xfU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0x10U;
    vlSelf->tb_adder_4bits__DOT__i = 0xaU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xaU;
    vlSelf->tb_adder_4bits__DOT__y = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xaU;
    vlSelf->tb_adder_4bits__DOT__y = 1U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 2U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xaU;
    vlSelf->tb_adder_4bits__DOT__y = 2U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 3U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xaU;
    vlSelf->tb_adder_4bits__DOT__y = 3U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 4U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xaU;
    vlSelf->tb_adder_4bits__DOT__y = 4U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 5U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xaU;
    vlSelf->tb_adder_4bits__DOT__y = 5U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 6U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xaU;
    vlSelf->tb_adder_4bits__DOT__y = 6U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 7U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xaU;
    vlSelf->tb_adder_4bits__DOT__y = 7U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 8U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xaU;
    vlSelf->tb_adder_4bits__DOT__y = 8U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 9U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xaU;
    vlSelf->tb_adder_4bits__DOT__y = 9U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xaU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xaU;
    vlSelf->tb_adder_4bits__DOT__y = 0xaU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xbU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xaU;
    vlSelf->tb_adder_4bits__DOT__y = 0xbU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xcU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xaU;
    vlSelf->tb_adder_4bits__DOT__y = 0xcU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xdU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xaU;
    vlSelf->tb_adder_4bits__DOT__y = 0xdU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xeU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xaU;
    vlSelf->tb_adder_4bits__DOT__y = 0xeU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xfU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xaU;
    vlSelf->tb_adder_4bits__DOT__y = 0xfU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0x10U;
    vlSelf->tb_adder_4bits__DOT__i = 0xbU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xbU;
    vlSelf->tb_adder_4bits__DOT__y = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xbU;
    vlSelf->tb_adder_4bits__DOT__y = 1U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 2U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xbU;
    vlSelf->tb_adder_4bits__DOT__y = 2U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 3U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xbU;
    vlSelf->tb_adder_4bits__DOT__y = 3U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 4U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xbU;
    vlSelf->tb_adder_4bits__DOT__y = 4U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 5U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xbU;
    vlSelf->tb_adder_4bits__DOT__y = 5U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 6U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xbU;
    vlSelf->tb_adder_4bits__DOT__y = 6U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 7U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xbU;
    vlSelf->tb_adder_4bits__DOT__y = 7U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 8U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xbU;
    vlSelf->tb_adder_4bits__DOT__y = 8U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 9U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xbU;
    vlSelf->tb_adder_4bits__DOT__y = 9U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xaU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xbU;
    vlSelf->tb_adder_4bits__DOT__y = 0xaU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xbU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xbU;
    vlSelf->tb_adder_4bits__DOT__y = 0xbU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xcU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xbU;
    vlSelf->tb_adder_4bits__DOT__y = 0xcU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xdU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xbU;
    vlSelf->tb_adder_4bits__DOT__y = 0xdU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xeU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xbU;
    vlSelf->tb_adder_4bits__DOT__y = 0xeU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xfU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xbU;
    vlSelf->tb_adder_4bits__DOT__y = 0xfU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0x10U;
    vlSelf->tb_adder_4bits__DOT__i = 0xcU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xcU;
    vlSelf->tb_adder_4bits__DOT__y = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xcU;
    vlSelf->tb_adder_4bits__DOT__y = 1U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 2U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xcU;
    vlSelf->tb_adder_4bits__DOT__y = 2U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 3U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xcU;
    vlSelf->tb_adder_4bits__DOT__y = 3U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 4U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xcU;
    vlSelf->tb_adder_4bits__DOT__y = 4U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 5U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xcU;
    vlSelf->tb_adder_4bits__DOT__y = 5U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 6U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xcU;
    vlSelf->tb_adder_4bits__DOT__y = 6U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 7U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xcU;
    vlSelf->tb_adder_4bits__DOT__y = 7U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 8U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xcU;
    vlSelf->tb_adder_4bits__DOT__y = 8U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 9U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xcU;
    vlSelf->tb_adder_4bits__DOT__y = 9U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xaU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xcU;
    vlSelf->tb_adder_4bits__DOT__y = 0xaU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xbU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xcU;
    vlSelf->tb_adder_4bits__DOT__y = 0xbU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xcU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xcU;
    vlSelf->tb_adder_4bits__DOT__y = 0xcU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xdU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xcU;
    vlSelf->tb_adder_4bits__DOT__y = 0xdU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xeU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xcU;
    vlSelf->tb_adder_4bits__DOT__y = 0xeU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xfU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xcU;
    vlSelf->tb_adder_4bits__DOT__y = 0xfU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0x10U;
    vlSelf->tb_adder_4bits__DOT__i = 0xdU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xdU;
    vlSelf->tb_adder_4bits__DOT__y = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xdU;
    vlSelf->tb_adder_4bits__DOT__y = 1U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 2U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xdU;
    vlSelf->tb_adder_4bits__DOT__y = 2U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 3U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xdU;
    vlSelf->tb_adder_4bits__DOT__y = 3U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 4U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xdU;
    vlSelf->tb_adder_4bits__DOT__y = 4U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 5U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xdU;
    vlSelf->tb_adder_4bits__DOT__y = 5U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 6U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xdU;
    vlSelf->tb_adder_4bits__DOT__y = 6U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 7U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xdU;
    vlSelf->tb_adder_4bits__DOT__y = 7U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 8U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xdU;
    vlSelf->tb_adder_4bits__DOT__y = 8U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 9U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xdU;
    vlSelf->tb_adder_4bits__DOT__y = 9U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xaU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xdU;
    vlSelf->tb_adder_4bits__DOT__y = 0xaU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xbU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xdU;
    vlSelf->tb_adder_4bits__DOT__y = 0xbU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xcU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xdU;
    vlSelf->tb_adder_4bits__DOT__y = 0xcU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xdU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xdU;
    vlSelf->tb_adder_4bits__DOT__y = 0xdU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xeU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xdU;
    vlSelf->tb_adder_4bits__DOT__y = 0xeU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0xfU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xdU;
    vlSelf->tb_adder_4bits__DOT__y = 0xfU;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 0x10U;
    vlSelf->tb_adder_4bits__DOT__i = 0xeU;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xeU;
    vlSelf->tb_adder_4bits__DOT__y = 0U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xeU;
    vlSelf->tb_adder_4bits__DOT__y = 1U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->tb_adder_4bits__DOT__tmp = (0x1fU & ((IData)(vlSelf->tb_adder_4bits__DOT__x) 
                                                 + (IData)(vlSelf->tb_adder_4bits__DOT__y)));
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       41);
    vlSelf->__Vm_traceActivity[1U] = 1U;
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
    vlSelf->tb_adder_4bits__DOT__j = 2U;
    vlSelf->tb_adder_4bits__DOT__clk = 1U;
    vlSelf->tb_adder_4bits__DOT__x = 0xeU;
    vlSelf->tb_adder_4bits__DOT__y = 2U;
    co_await vlSelf->__VdlySched.delay(0x1f4ULL, nullptr, 
                                       "tb_adder_4bits.sv", 
                                       39);
    vlSelf->__Vm_traceActivity[1U] = 1U;
    vlSelf->tb_adder_4bits__DOT__clk = 0U;
    vlSelf->__Vm_traceActivity[1U] = 1U;
}
