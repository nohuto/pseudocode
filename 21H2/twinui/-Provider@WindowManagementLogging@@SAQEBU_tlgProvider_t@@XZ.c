/*
 * XREFs of ?Provider@WindowManagementLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x180041120
 * Callers:
 *     ?CSMSettings_@TabletModeControllerTelemetry@@QEAAXXZ @ 0x1800D2364 (-CSMSettings_@TabletModeControllerTelemetry@@QEAAXXZ.c)
 *     ?TMCDeleteShellModeTriggerSetting_@TabletModeControllerTelemetry@@QEAAXXZ @ 0x1800D2ED0 (-TMCDeleteShellModeTriggerSetting_@TabletModeControllerTelemetry@@QEAAXXZ.c)
 *     ?TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMCTRIGGER@@W4SHELLMODE_TRIGGER_CONFIG@@H@Z @ 0x1800D2F28 (-TabletModeCSMEvent_@TabletModeControllerTelemetry@@QEAAXW4CSMState@@0W4TabletModeState@@1W4_TMC.c)
 * Callees:
 *     ?get@?$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AXXZ@Z @ 0x180041140 (-get@-$static_lazy@VWindowManagementLogging@@@details@wil@@QEAAPEAVWindowManagementLogging@@P6AX.c)
 */

const struct _tlgProvider_t *__fastcall WindowManagementLogging::Provider(__int64 a1)
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<WindowManagementLogging>::get(
                                             a1,
                                             _lambda_f79d5b8d2c405e687024ad1f66b4c06d_::_lambda_invoker_cdecl_)
                                         + 8);
}
