/*
 * XREFs of ?IsEnabled@TabletModeControllerTelemetry@@SG_NE_K@Z @ 0x100CB248
 * Callers:
 *     ??$CSMSettings@$$V@TabletModeControllerTelemetry@@SGXXZ @ 0x1014F307 (--$CSMSettings@$$V@TabletModeControllerTelemetry@@SGXXZ.c)
 *     ??$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@TabletModeControllerTelemetry@@SGXAAW4CSMState@@0AAW4TabletModeState@@1AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@Z @ 0x1014F5E6 (--$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLM.c)
 *     ?GetShellModeTriggerConfig@TabletModeController@@UAGJPAW4SHELLMODE_TRIGGER_CONFIG@@PAH@Z @ 0x101504F0 (-GetShellModeTriggerConfig@TabletModeController@@UAGJPAW4SHELLMODE_TRIGGER_CONFIG@@PAH@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QAEPAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x10106634 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QAEPAVTabletModeControllerTelem.c)
 */

bool __stdcall TabletModeControllerTelemetry::IsEnabled(unsigned __int8 a1, unsigned __int64 a2)
{
  wil::TraceLoggingProvider *v2; // eax
  int v3; // ecx
  unsigned __int64 v5; // [esp-Ch] [ebp-Ch]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<TabletModeControllerTelemetry>::get(_lambda_811617425da8b46fac8549290ee44f0c_::_lambda_invoker_cdecl_);
  HIDWORD(v5) = v3;
  LODWORD(v5) = v3;
  return wil::TraceLoggingProvider::IsEnabled_(v2, 0, v5);
}
