/*
 * XREFs of ??$TraceDbgMsg@AAY0DM@$$CBGAAPAUIImmersiveApplication@@AA_N@ProjectionManagerTelemetry@@SGXAAY0DM@$$CBGAAPAUIImmersiveApplication@@AA_N@Z @ 0x100CB481
 * Callers:
 *     ?IsProjectedView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z @ 0x1009CD4F (-IsProjectedView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z.c)
 *     ?IsPresenterView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z @ 0x1010561C (-IsPresenterView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x100CB4CD (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QAEPAVProjectionManagerTelemetry@@.c)
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ @ 0x100CBF52 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QAAXPBGZZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z @ 0x100CD631 (-IsEnabled_@TraceLoggingProvider@wil@@IBE_NE_K@Z.c)
 */

void __fastcall ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[60],IImmersiveApplication * &,bool &>(
        unsigned __int16 *a1,
        _DWORD *a2,
        unsigned __int8 *a3)
{
  wil::TraceLoggingProvider *v5; // eax
  int v6; // ecx
  ProjectionManagerTelemetry *v7; // eax
  unsigned __int64 v8; // [esp-8h] [ebp-18h]

  v5 = (wil::TraceLoggingProvider *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
  HIDWORD(v8) = v6;
  LODWORD(v8) = v6;
  if ( wil::TraceLoggingProvider::IsEnabled_(v5, 0, v8) )
  {
    v7 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(_lambda_754638793b23808b5178d8cbe01508a6_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v7, a1, *a2, *a3);
  }
}
