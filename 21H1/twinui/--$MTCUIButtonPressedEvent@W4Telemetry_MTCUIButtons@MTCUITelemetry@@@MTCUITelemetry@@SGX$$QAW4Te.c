/*
 * XREFs of ??$MTCUIButtonPressedEvent@W4Telemetry_MTCUIButtons@MTCUITelemetry@@@MTCUITelemetry@@SGX$$QAW4Telemetry_MTCUIButtons@0@@Z @ 0x103C3B5D
 * Callers:
 *     ?OnEvent@CTransportControlsElement@@QAEXPAUEvent@DirectUI@@PA_N@Z @ 0x103C454A (-OnEvent@CTransportControlsElement@@QAEXPAUEvent@DirectUI@@PA_N@Z.c)
 *     ?_SwitchAppIfTargetHit@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z @ 0x103C5114 (-_SwitchAppIfTargetHit@CTransportControlsElement@@QAEXPAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?get@?$static_lazy@VMTCUITelemetry@@@details@wil@@QAEPAVMTCUITelemetry@@P6AXXZ@Z @ 0x103C2B4A (-get@-$static_lazy@VMTCUITelemetry@@@details@wil@@QAEPAVMTCUITelemetry@@P6AXXZ@Z.c)
 *     ?MTCUIButtonPressedEvent_@MTCUITelemetry@@QAEXH@Z @ 0x103C43C8 (-MTCUIButtonPressedEvent_@MTCUITelemetry@@QAEXH@Z.c)
 */

void __thiscall MTCUITelemetry::MTCUIButtonPressedEvent<enum MTCUITelemetry::Telemetry_MTCUIButtons>(int *this)
{
  wil::TraceLoggingProvider *v2; // eax
  int v3; // ecx
  MTCUITelemetry *v4; // eax
  unsigned __int64 v5; // [esp-8h] [ebp-10h]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<MTCUITelemetry>::get(_lambda_b175d668c7d3a2843c76290df0385f06_::_lambda_invoker_cdecl_);
  HIDWORD(v5) = v3;
  LODWORD(v5) = v3;
  if ( wil::TraceLoggingProvider::IsEnabled_(v2, 0, v5) )
  {
    v4 = (MTCUITelemetry *)wil::details::static_lazy<MTCUITelemetry>::get(_lambda_b175d668c7d3a2843c76290df0385f06_::_lambda_invoker_cdecl_);
    MTCUITelemetry::MTCUIButtonPressedEvent_(v4, *this);
  }
}
