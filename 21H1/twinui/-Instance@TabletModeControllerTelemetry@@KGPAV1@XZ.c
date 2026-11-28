/*
 * XREFs of ?Instance@TabletModeControllerTelemetry@@KGPAV1@XZ @ 0x100CF3EB
 * Callers:
 *     ??$CSMSettings@$$V@TabletModeControllerTelemetry@@SGXXZ @ 0x1014F307 (--$CSMSettings@$$V@TabletModeControllerTelemetry@@SGXXZ.c)
 *     ??$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@TabletModeControllerTelemetry@@SGXAAW4CSMState@@0AAW4TabletModeState@@1AAW4_TMCTRIGGER@@AAW4SHELLMODE_TRIGGER_CONFIG@@AAH@Z @ 0x1014F5E6 (--$TabletModeCSMEvent@AAW4CSMState@@AAW41@AAW4TabletModeState@@AAW42@AAW4_TMCTRIGGER@@AAW4SHELLM.c)
 *     ?GetShellModeTriggerConfig@TabletModeController@@UAGJPAW4SHELLMODE_TRIGGER_CONFIG@@PAH@Z @ 0x101504F0 (-GetShellModeTriggerConfig@TabletModeController@@UAGJPAW4SHELLMODE_TRIGGER_CONFIG@@PAH@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QAEPAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x10106634 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QAEPAVTabletModeControllerTelem.c)
 */

struct TabletModeControllerTelemetry *__stdcall TabletModeControllerTelemetry::Instance()
{
  return (struct TabletModeControllerTelemetry *)wil::details::static_lazy<TabletModeControllerTelemetry>::get(_lambda_811617425da8b46fac8549290ee44f0c_::_lambda_invoker_cdecl_);
}
