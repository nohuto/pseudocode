/*
 * XREFs of ??1Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802206DC
 * Callers:
 *     ??1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ @ 0x180217AB8 (--1TraceSlot@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$6 @ 0x1802CF63D (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::TraceSlot::TraceSlot_::_1_::dtor$7 @ 0x1802CF656 (_Microsoft--Diagnostics--TraceSlot--TraceSlot_--_1_--dtor$7.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18001DA40 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180040AA4 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x1800A5490 (-CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x180148B68 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::Tracer::~Tracer(
        Microsoft::Diagnostics::Tracer *this,
        __int64 a2,
        __int64 a3,
        int a4)
{
  __int64 *v5; // rdi

  v5 = (__int64 *)((char *)this + 168);
  if ( *((_QWORD *)this + 21) && *((_QWORD *)this + 23) && !*(_BYTE *)this && !*((_BYTE *)this + 1) )
    Microsoft::Diagnostics::Tracer::CancelTracing((__int64)this, 1, a3, a4);
  `eh vector destructor iterator'(
    (char *)this + 200,
    24LL,
    2LL,
    (void (*)(void *))Microsoft::Diagnostics::Tracer::TraceMergeProperties::~TraceMergeProperties);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 24);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 23);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 22);
  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>(v5);
  std::wstring::_Tidy_deallocate((char **)this + 16);
  std::wstring::_Tidy_deallocate((char **)this + 12);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::Tracer *)((char *)this + 8));
}
