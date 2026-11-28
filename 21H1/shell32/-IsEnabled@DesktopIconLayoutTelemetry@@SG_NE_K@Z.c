/*
 * XREFs of ?IsEnabled@DesktopIconLayoutTelemetry@@SG_NE_K@Z @ 0x69D0CE7E
 * Callers:
 *     ??$LogAddUnmappedIcon@AAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAVIconGridItemWorker@@@Z @ 0x699A7740 (--$LogAddUnmappedIcon@AAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAVIconGridItemWork.c)
 *     ??$LogDeletedIcon@ABUIconGridItem@@@DesktopIconLayoutTelemetry@@SGXABUIconGridItem@@@Z @ 0x699A7760 (--$LogDeletedIcon@ABUIconGridItem@@@DesktopIconLayoutTelemetry@@SGXABUIconGridItem@@@Z.c)
 *     ??$LogFinalAdjustment@AAHAAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAHAAVIconGridItemWorker@@@Z @ 0x699A777D (--$LogFinalAdjustment@AAHAAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAHAAVIconGridIt.c)
 *     ??$LogIconOnScreenAdjust@AAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAVIconGridItemWorker@@@Z @ 0x699A77A5 (--$LogIconOnScreenAdjust@AAVIconGridItemWorker@@@DesktopIconLayoutTelemetry@@SGXAAVIconGridItemW.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x6991CDAE (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QAEPAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x69950103 (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QAEPAVDesktopIconLayoutTelemetry@@.c)
 */

char __stdcall DesktopIconLayoutTelemetry::IsEnabled(unsigned __int8 a1, unsigned __int64 a2)
{
  wil::TraceLoggingProvider *v2; // eax
  unsigned __int8 v4; // [esp-10h] [ebp-10h]
  unsigned __int64 v5; // [esp-Ch] [ebp-Ch]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(_lambda_4793ff7db83dff0ce98dd2c9352f1242_::_lambda_invoker_cdecl_);
  return wil::TraceLoggingProvider::IsEnabled_(v2, v4, v5);
}
