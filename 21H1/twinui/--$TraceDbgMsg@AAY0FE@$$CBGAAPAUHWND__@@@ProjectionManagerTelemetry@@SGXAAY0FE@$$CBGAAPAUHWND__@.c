/*
 * XREFs of ??$TraceDbgMsg@AAY0FE@$$CBGAAPAUHWND__@@@ProjectionManagerTelemetry@@SGXAAY0FE@$$CBGAAPAUHWND__@@@Z @ 0x1033F3EC
 * Callers:
 *     ?_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1PAPAUIImmersiveApplication@@2PAW4GlomFlags@1@3@Z @ 0x10344C39 (-_ValidateWindowsForProjectionTask@CProjectionManager@@AAEJW4PROJECTION_TASK_TYPE@@PAUHWND__@@1P.c)
 * Callees:
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x100CB4CD (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ @ 0x100CBF52 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 */

void __fastcall ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[84],HWND__ * &>(
        unsigned __int16 *a1,
        _DWORD *a2)
{
  wil::TraceLoggingProvider *v4; // eax
  int v5; // ecx
  ProjectionManagerTelemetry *v6; // eax
  unsigned __int64 v7; // [esp-8h] [ebp-18h]

  v4 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
  HIDWORD(v7) = v5;
  LODWORD(v7) = v5;
  if ( wil::TraceLoggingProvider::IsEnabled_(v4, 0, v7) )
  {
    v6 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v6, a1, *a2);
  }
}
