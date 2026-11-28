/*
 * XREFs of _lambda_75ef1d168490b87b75b02ed1c1c3482c_::operator() @ 0x180102864
 * Callers:
 *     wil::details::ThreadFailureCallbackFn__lambda_75ef1d168490b87b75b02ed1c1c3482c___::NotifyFailure @ 0x180103120 (wil--details--ThreadFailureCallbackFn__lambda_75ef1d168490b87b75b02ed1c1c3482c___--NotifyFailure.c)
 * Callees:
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18003E3A4 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapSz@G@@U3@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapSz@G@@53@Z @ 0x180102734 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapSz@G@@U3@U1@@-$_tlgWriteTe.c)
 */

char __fastcall lambda_75ef1d168490b87b75b02ed1c1c3482c_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // r8
  __int64 v5; // r9
  __int64 v6; // rcx
  __int64 v8; // [rsp+50h] [rbp-28h] BYREF
  __int64 v9; // [rsp+58h] [rbp-20h] BYREF
  __int64 v10[3]; // [rsp+60h] [rbp-18h] BYREF
  __int64 v11; // [rsp+90h] [rbp+18h] BYREF
  __int64 v12; // [rsp+98h] [rbp+20h] BYREF

  v4 = wil::details::static_lazy<StateManagerTelemetry>::get(
         a1,
         _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
  if ( *(_DWORD *)v4 > 5u
    && (*(_QWORD *)(v4 + 16) & 0x400000000000LL) != 0
    && (*(_QWORD *)(v4 + 24) & 0x400000000000LL) == *(_QWORD *)(v4 + 24) )
  {
    v12 = ***(_QWORD ***)(a1 + 8);
    v6 = **(_QWORD **)a1;
    v8 = *(_QWORD *)(v6 + 24);
    v9 = *(_QWORD *)(v6 + 16);
    LODWORD(v11) = *(_DWORD *)(a2 + 4);
    v10[0] = 0x1000000LL;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
      v4,
      (unsigned __int8 *)dword_18027D9CD,
      v4,
      v5,
      (__int64)v10,
      (__int64)&v11,
      (const WCHAR **)&v9,
      (const WCHAR **)&v8,
      (__int64)&v12);
  }
  return 0;
}
