/*
 * XREFs of ?Provider@CAppLifeCycle_UILogging@@SGQBU_tlgProvider_t@@XZ @ 0x1013EB12
 * Callers:
 *     ??1Completer@?$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QAE@XZ @ 0x1013E77E (--1Completer@-$static_lazy@VAppLaunchTelemetry@PerfTrack@@@details@wil@@QAE@XZ.c)
 *     ?AppLaunched_@AppLaunchTelemetry@PerfTrack@@QAEXW4Location@2@PBG@Z @ 0x1013E982 (-AppLaunched_@AppLaunchTelemetry@PerfTrack@@QAEXW4Location@2@PBG@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VCAppLifeCycle_UILogging@@@details@wil@@QAEPAVCAppLifeCycle_UILogging@@P6AXXZ@Z @ 0x1013EC86 (-get@-$static_lazy@VCAppLifeCycle_UILogging@@@details@wil@@QAEPAVCAppLifeCycle_UILogging@@P6AXXZ.c)
 */

const struct _tlgProvider_t *__stdcall CAppLifeCycle_UILogging::Provider()
{
  return *(const struct _tlgProvider_t **)(wil::details::static_lazy<CAppLifeCycle_UILogging>::get(_lambda_8a36f8056b763c3cc2b7ee6c4b6fd374_::_lambda_invoker_cdecl_)
                                         + 4);
}
