/*
 * XREFs of ?IsEnabled@TabletModeControllerTelemetry@@SA_NE_K@Z @ 0x18003EA98
 * Callers:
 *     ?RuntimeClassInitialize@TabletModeController@@QEAAJXZ @ 0x180087FDC (-RuntimeClassInitialize@TabletModeController@@QEAAJXZ.c)
 *     ??$CSMSettings@$$V@TabletModeControllerTelemetry@@SAXXZ @ 0x1800CFCB4 (--$CSMSettings@$$V@TabletModeControllerTelemetry@@SAXXZ.c)
 *     ??$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@AEAW4SHELLMODE_TRIGGER_CONFIG@@AEAH@TabletModeControllerTelemetry@@SAXAEAW4CSMState@@0AEAW4TabletModeState@@1AEAW4_TMCTRIGGER@@AEAW4SHELLMODE_TRIGGER_CONFIG@@AEAH@Z @ 0x1800D00E4 (--$TabletModeCSMEvent@AEAW4CSMState@@AEAW41@AEAW4TabletModeState@@AEAW42@AEAW4_TMCTRIGGER@@AEAW4.c)
 *     _lambda_b1dc2ac852c2ac3d91b25142cf6b774e_::operator() @ 0x1800D0568 (_lambda_b1dc2ac852c2ac3d91b25142cf6b774e_--operator().c)
 *     ?GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z @ 0x1800D0F40 (-GetShellModeTriggerConfig@TabletModeController@@UEAAJPEAW4SHELLMODE_TRIGGER_CONFIG@@PEAH@Z.c)
 *     ?Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z @ 0x1803D9300 (-Activate@TabletModeToast@@UEAAJPEBG0PEBUNOTIFICATION_USER_INPUT_DATA@@K@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTelemetry@@P6AXXZ@Z @ 0x18003EC04 (-get@-$static_lazy@VTabletModeControllerTelemetry@@@details@wil@@QEAAPEAVTabletModeControllerTel.c)
 */

bool __fastcall TabletModeControllerTelemetry::IsEnabled(__int64 a1)
{
  wil::TraceLoggingProvider *v1; // rax
  unsigned __int64 v2; // r8

  v1 = (wil::TraceLoggingProvider *)wil::details::static_lazy<TabletModeControllerTelemetry>::get(
                                      a1,
                                      _lambda_f8aecc173107acd1c48966a4b04e60c6_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v1, 0, v2);
}
