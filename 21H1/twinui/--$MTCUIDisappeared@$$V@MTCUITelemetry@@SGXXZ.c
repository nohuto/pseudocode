/*
 * XREFs of ??$MTCUIDisappeared@$$V@MTCUITelemetry@@SGXXZ @ 0x103C3B98
 * Callers:
 *     ?OnHideFlyout@CTransportControlsElement@@QAEJXZ @ 0x103C4697 (-OnHideFlyout@CTransportControlsElement@@QAEJXZ.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QAEPAVMTCUITelemetry@@P6AXXZ@Z @ 0x103C2B4A (-get@-$static_lazy@VMTCUITelemetry@@@details@wil@@QAEPAVMTCUITelemetry@@P6AXXZ@Z.c)
 *     ?MTCUIDisappeared_@MTCUITelemetry@@QAEXXZ @ 0x103C4404 (-MTCUIDisappeared_@MTCUITelemetry@@QAEXXZ.c)
 */

void MTCUITelemetry::MTCUIDisappeared<>()
{
  wil::TraceLoggingProvider *v0; // eax
  int v1; // ecx
  MTCUITelemetry *v2; // eax
  unsigned __int64 v3; // [esp-8h] [ebp-10h]

  v0 = (wil::TraceLoggingProvider *)wil::details::static_lazy<MTCUITelemetry>::get(_lambda_b175d668c7d3a2843c76290df0385f06_::_lambda_invoker_cdecl_);
  HIDWORD(v3) = v1;
  LODWORD(v3) = v1;
  if ( wil::TraceLoggingProvider::IsEnabled_(v0, 0, v3) )
  {
    v2 = (MTCUITelemetry *)wil::details::static_lazy<MTCUITelemetry>::get(_lambda_b175d668c7d3a2843c76290df0385f06_::_lambda_invoker_cdecl_);
    MTCUITelemetry::MTCUIDisappeared_(v2);
  }
}
