// Verilated -*- C++ -*-
// DESCRIPTION: Verilator output: Design internal header
// See Vdff.h for the primary calling header

#ifndef VERILATED_VDFF___024UNIT_H_
#define VERILATED_VDFF___024UNIT_H_  // guard

#include "verilated.h"
#include "verilated_timing.h"


class Vdff__Syms;

class alignas(VL_CACHE_LINE_BYTES) Vdff___024unit final {
  public:

    // DESIGN SPECIFIC STATE
    CData/*0:0*/ __VmonitorOff;
    QData/*63:0*/ __VmonitorNum;

    // INTERNAL VARIABLES
    Vdff__Syms* vlSymsp;
    const char* vlNamep;

    // CONSTRUCTORS
    Vdff___024unit();
    ~Vdff___024unit();
    void ctor(Vdff__Syms* symsp, const char* namep);
    void dtor();
    VL_UNCOPYABLE(Vdff___024unit);

    // INTERNAL METHODS
    void __Vconfigure(bool first);
};


#endif  // guard
