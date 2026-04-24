// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdff.h for the primary calling header

#include "Vdff__pch.h"

VL_ATTR_COLD void Vdff___024unit___ctor_var_reset(Vdff___024unit* vlSelf) {
    VL_DEBUG_IF(VL_DBG_MSGF("+      Vdff___024unit___ctor_var_reset\n"); );
    Vdff__Syms* const __restrict vlSymsp VL_ATTR_UNUSED = vlSelf->vlSymsp;
    auto& vlSelfRef = std::ref(*vlSelf).get();
    // Body
    vlSelf->__VmonitorNum = 0;
    vlSelf->__VmonitorOff = 0;
}
