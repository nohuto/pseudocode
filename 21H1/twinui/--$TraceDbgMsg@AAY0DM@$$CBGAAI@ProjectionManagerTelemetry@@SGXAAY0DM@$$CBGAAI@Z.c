/*
 * XREFs of ??$TraceDbgMsg@AAY0DM@$$CBGAAI@ProjectionManagerTelemetry@@SGXAAY0DM@$$CBGAAI@Z @ 0x1033F24F
 * Callers:
 *     ?_ComputeScreenMode@CProjectionManager@@AAE?AW4ScreenMode@1@XZ @ 0x1011BD72 (-_ComputeScreenMode@CProjectionManager@@AAE-AW4ScreenMode@1@XZ.c)
 * Callees:
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x100CB4CD (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ @ 0x100CBF52 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 */

void __fastcall ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[60],unsigned int &>(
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
    ProjectionManagerTelemetry::TraceDbgMsg_(v5, L"CProjectionManager::_ComputeScreenMode - monitor count = %d", *a2);
  }
}
