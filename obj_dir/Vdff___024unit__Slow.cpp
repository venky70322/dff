// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design implementation internals
// See Vdff.h for the primary calling header

#include "Vdff__pch.h"

void Vdff___024unit___ctor_var_reset(Vdff___024unit* vlSelf);

Vdff___024unit::Vdff___024unit() = default;
Vdff___024unit::~Vdff___024unit() = default;

void Vdff___024unit::ctor(Vdff__Syms* symsp, const char* namep) {
    vlSymsp = symsp;
    vlNamep = strdup(Verilated::catName(vlSymsp->name(), namep));
    // Reset structure values
    Vdff___024unit___ctor_var_reset(this);
}

void Vdff___024unit::__Vconfigure(bool first) {
    (void)first;  // Prevent unused variable warning
}

void Vdff___024unit::dtor() {
    VL_DO_DANGLING(std::free(const_cast<char*>(vlNamep)), vlNamep);
}
