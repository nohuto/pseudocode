/*
 * XREFs of ??$TraceDbgMsg@AEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@ProjectionManagerTelemetry@@SAXAEAY0DM@$$CBGAEAPEAUIImmersiveApplication@@AEA_N@Z @ 0x18003EE4C
 * Callers:
 *     ?IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z @ 0x18000FA90 (-IsProjectedView@CProjectingAppList@@QEAA_NPEAUIImmersiveApplication@@@Z.c)
 *     ?IsPresenterView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x18003F450 (-IsPresenterView@CProjectionManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 * Callees:
 *     ?TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ @ 0x18000F784 (-TraceDbgMsg_@ProjectionManagerTelemetry@@QEAAXPEBGZZ.c)
 *     ?IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z @ 0x18003EEA4 (-IsEnabled@ProjectionManagerTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry@@P6AXXZ@Z @ 0x18003EEC8 (-get@-$static_lazy@VProjectionManagerTelemetry@@@details@wil@@QEAAPEAVProjectionManagerTelemetry.c)
 */

void __fastcall ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[60],IImmersiveApplication * &,bool &>(
        unsigned __int16 *a1,
        _QWORD *a2,
        unsigned __int8 *a3)
{
  __int64 v6; // rcx
  ProjectionManagerTelemetry *v7; // rax

  if ( ProjectionManagerTelemetry::IsEnabled((unsigned __int8)a1, (unsigned __int64)a2) )
  {
    v7 = (ProjectionManagerTelemetry *)wil::details::static_lazy<ProjectionManagerTelemetry>::get(
                                         v6,
                                         _lambda_a51e1503973a49f82e89838d18921ef3_::_lambda_invoker_cdecl_);
    ProjectionManagerTelemetry::TraceDbgMsg_(v7, a1, *a2, *a3);
  }
}
