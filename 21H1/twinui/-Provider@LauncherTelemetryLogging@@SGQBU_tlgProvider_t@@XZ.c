/*
 * XREFs of ?Provider@LauncherTelemetryLogging@@SGQBU_tlgProvider_t@@XZ @ 0x102BA125
 * Callers:
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AAEXH@Z @ 0x102C137B (-_ExecuteCommand@CLauncherTipContextMenu@@AAEXH@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VLauncherTelemetryLogging@@@details@wil@@QAEPAVLauncherTelemetryLogging@@P6AXXZ@Z @ 0x102C1B79 (-get@-$static_lazy@VLauncherTelemetryLogging@@@details@wil@@QAEPAVLauncherTelemetryLogging@@P6AX.c)
 */

const struct _tlgProvider_t *__stdcall LauncherTelemetryLogging::Provider()
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<LauncherTelemetryLogging>::get(_lambda_84431179398caa0fad050c3257fa0ef7_::_lambda_invoker_cdecl_)
                                         + 4);
}
