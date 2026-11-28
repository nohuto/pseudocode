/*
 * XREFs of ??$MTCUIShown@AAK@MTCUITelemetry@@SGXAAK@Z @ 0x103C3BCE
 * Callers:
 *     ?OnShowFlyout@CTransportControlsElement@@QAEJK@Z @ 0x103C4797 (-OnShowFlyout@CTransportControlsElement@@QAEJK@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QAEPAVMTCUITelemetry@@P6AXXZ@Z @ 0x103C2B4A (-get@-$static_lazy@VMTCUITelemetry@@@details@wil@@QAEPAVMTCUITelemetry@@P6AXXZ@Z.c)
 *     ?Reset@MediaInteractions@MTCUITelemetry@@QAEXXZ @ 0x103C4806 (-Reset@MediaInteractions@MTCUITelemetry@@QAEXXZ.c)
 */

void __thiscall MTCUITelemetry::MTCUIShown<unsigned long &>(int *this)
{
  wil::TraceLoggingProvider *v2; // eax
  int v3; // ecx
  char *v4; // eax
  int v5; // esi
  char *v6; // edi
  unsigned __int64 v7; // [esp-8h] [ebp-10h]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<MTCUITelemetry>::get(_lambda_b175d668c7d3a2843c76290df0385f06_::_lambda_invoker_cdecl_);
  HIDWORD(v7) = v3;
  LODWORD(v7) = v3;
  if ( wil::TraceLoggingProvider::IsEnabled_(v2, 0, v7) )
  {
    v4 = (char *)wil::details::static_lazy<MTCUITelemetry>::get(_lambda_b175d668c7d3a2843c76290df0385f06_::_lambda_invoker_cdecl_);
    v5 = *this;
    v6 = v4;
    MTCUITelemetry::MediaInteractions::Reset((MTCUITelemetry::MediaInteractions *)(v4 + 16));
    *((_DWORD *)v6 + 20) = v5;
  }
}
