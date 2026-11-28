/*
 * XREFs of ??$Set_isAudioFlyout@_N@MTCUITelemetry@@SGX$$QA_N@Z @ 0x103BFD4B
 * Callers:
 *     ?ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z @ 0x103C1AB8 (-ShowFlyout@CHardwareButtonFlyout@@QAEJHK@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QAEPAVMTCUITelemetry@@P6AXXZ@Z @ 0x103C2B4A (-get@-$static_lazy@VMTCUITelemetry@@@details@wil@@QAEPAVMTCUITelemetry@@P6AXXZ@Z.c)
 */

char __thiscall MTCUITelemetry::Set_isAudioFlyout<bool>(_BYTE *this)
{
  wil::TraceLoggingProvider *v2; // eax
  int v3; // ecx
  int v4; // eax
  unsigned __int64 v6; // [esp-8h] [ebp-10h]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<MTCUITelemetry>::get(_lambda_b175d668c7d3a2843c76290df0385f06_::_lambda_invoker_cdecl_);
  HIDWORD(v6) = v3;
  LODWORD(v6) = v3;
  LOBYTE(v4) = wil::TraceLoggingProvider::IsEnabled_(v2, 0, v6);
  if ( (_BYTE)v4 )
  {
    v4 = wil::details::static_lazy<MTCUITelemetry>::get(_lambda_b175d668c7d3a2843c76290df0385f06_::_lambda_invoker_cdecl_);
    *(_BYTE *)(v4 + 96) = *this;
  }
  return v4;
}
