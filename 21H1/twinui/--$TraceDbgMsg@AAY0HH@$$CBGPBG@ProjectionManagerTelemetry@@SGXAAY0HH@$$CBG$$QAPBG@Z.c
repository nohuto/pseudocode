/*
 * XREFs of ??$TraceDbgMsg@AAY0HH@$$CBGPBG@ProjectionManagerTelemetry@@SGXAAY0HH@$$CBG$$QAPBG@Z @ 0x1033F967
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PAPAUIImmersiveApplication@@2PAW4GlomFlags@1@3@Z @ 0x10344C39 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1P.c)
 * Callees:
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x100CB4CD (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ @ 0x100CBF52 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 */

void __fastcall ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[119],unsigned short const *>(
        int a1,
        _DWORD *a2)
{
  wil::TraceLoggingProvider *v3; // eax
  int v4; // ecx
  ProjectionManagerTelemetry *v5; // eax
  unsigned __int64 v6; // [esp-8h] [ebp-10h]

  v3 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
  HIDWORD(v6) = v4;
  LODWORD(v6) = v4;
  if ( wil::TraceLoggingProvider::IsEnabled_(v3, 0, v6) )
  {
    v5 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(
      v5,
      L"Projection validation - ShouldAppBeAllowedToPerformPrivilegedOperationBasedOnForeground(%ls) failed; returning failure",
      *a2);
  }
}
