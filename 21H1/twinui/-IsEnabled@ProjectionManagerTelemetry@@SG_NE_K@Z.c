/*
 * XREFs of ?IsEnabled@ProjectionManagerTelemetry@@SG_NE_K@Z @ 0x10340D14
 * Callers:
 *     ?DoAsyncProjectionTask@CProjectionManager@@UAGJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2PAUIAsyncCallback@@@Z @ 0x103403F0 (-DoAsyncProjectionTask@CProjectionManager@@UAGJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PBG2PAUIAsync.c)
 * Callees:
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x100CB4CD (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 */

char __stdcall ProjectionManagerTelemetry::IsEnabled(unsigned __int8 a1, unsigned __int64 a2)
{
  wil::TraceLoggingProvider *v2; // eax
  int v3; // ecx
  unsigned __int64 v5; // [esp-Ch] [ebp-Ch]

  v2 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
  HIDWORD(v5) = v3;
  LODWORD(v5) = v3;
  return wil::TraceLoggingProvider::IsEnabled_(v2, 0, v5);
}
