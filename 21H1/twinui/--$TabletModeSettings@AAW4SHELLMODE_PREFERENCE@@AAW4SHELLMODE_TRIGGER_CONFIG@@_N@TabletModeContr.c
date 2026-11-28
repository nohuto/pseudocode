/*
 * XREFs of ??$TabletModeSettings@AAW4SHELLMODE_PREFERENCE@@AAW4SHELLMODE_TRIGGER_CONFIG@@_N@TabletModeControllerTelemetry@@SGXAAW4SHELLMODE_PREFERENCE@@AAW4SHELLMODE_TRIGGER_CONFIG@@$$QA_N@Z @ 0x101065EB
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QAEJXZ @ 0x10106759 (-RuntimeClassInitialize@TabletModeController@@QAEJXZ.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QAEPAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x10106634 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QAEPAVTabletModeControllerTelem.c)
 *     ?TabletModeSettings_@TabletModeControllerTelemetry@@QAEXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIGGER_CONFIG@@_N@Z @ 0x101066CF (-TabletModeSettings_@TabletModeControllerTelemetry@@QAEXW4SHELLMODE_PREFERENCE@@W4SHELLMODE_TRIG.c)
 */

char __fastcall TabletModeControllerTelemetry::TabletModeSettings<enum SHELLMODE_PREFERENCE &,enum SHELLMODE_TRIGGER_CONFIG &,bool>(
        _DWORD *a1,
        _DWORD *a2,
        unsigned __int8 *a3)
{
  wil::TraceLoggingProvider *v5; // eax
  int v6; // ecx
  char result; // al
  unsigned __int64 v8; // [esp-8h] [ebp-18h]

  v5 = (wil::TraceLoggingProvider *)wil::details::static_lazy<TabletModeControllerTelemetry>::get(_lambda_811617425da8b46fac8549290ee44f0c_::_lambda_invoker_cdecl_);
  HIDWORD(v8) = v6;
  LODWORD(v8) = v6;
  result = wil::TraceLoggingProvider::IsEnabled_(v5, 0, v8);
  if ( result )
  {
    wil::details::static_lazy<TabletModeControllerTelemetry>::get(_lambda_811617425da8b46fac8549290ee44f0c_::_lambda_invoker_cdecl_);
    return TabletModeControllerTelemetry::TabletModeSettings_(*a1, *a2, *a3);
  }
  return result;
}
