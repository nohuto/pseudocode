/*
 * XREFs of ??$HardwareKeyPressed@AAK_NAA_N@MTCUITelemetry@@SGXAAK$$QA_NAA_N@Z @ 0x103BFC65
 * Callers:
 *     ?RefreshFlyoutWindow@CHardwareButtonFlyout@@QAEXK@Z @ 0x103C1419 (-RefreshFlyoutWindow@CHardwareButtonFlyout@@QAEXK@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?HardwareKeyPressed_@MTCUITelemetry@@QAEXK_N0@Z @ 0x103C07BE (-HardwareKeyPressed_@MTCUITelemetry@@QAEXK_N0@Z.c)
 *     ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QAEPAVMTCUITelemetry@@P6AXXZ@Z @ 0x103C2B4A (-get@-$static_lazy@VMTCUITelemetry@@@details@wil@@QAEPAVMTCUITelemetry@@P6AXXZ@Z.c)
 */

void __fastcall MTCUITelemetry::HardwareKeyPressed<unsigned long &,bool,bool &>(unsigned int *a1, bool *a2, bool *a3)
{
  wil::TraceLoggingProvider *v5; // eax
  int v6; // ecx
  MTCUITelemetry *v7; // eax
  unsigned __int64 v8; // [esp-8h] [ebp-18h]

  v5 = (wil::TraceLoggingProvider *)wil::details::static_lazy<MTCUITelemetry>::get(_lambda_b175d668c7d3a2843c76290df0385f06_::_lambda_invoker_cdecl_);
  HIDWORD(v8) = v6;
  LODWORD(v8) = v6;
  if ( wil::TraceLoggingProvider::IsEnabled_(v5, 0, v8) )
  {
    v7 = (MTCUITelemetry *)wil::details::static_lazy<MTCUITelemetry>::get(_lambda_b175d668c7d3a2843c76290df0385f06_::_lambda_invoker_cdecl_);
    MTCUITelemetry::HardwareKeyPressed_(v7, *a1, *a2, *a3);
  }
}
