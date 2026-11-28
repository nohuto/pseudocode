/*
 * XREFs of ?ApplicationChanged@CProjectionManager@@UAGJPAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PAUHWND__@@@Z @ 0x100AB350
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProjectedView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z @ 0x1009CD4F (-IsProjectedView@CProjectingAppList@@QAE_NPAUIImmersiveApplication@@@Z.c)
 *     ??$TraceDbgMsg@AAY0GB@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GB@$$CBG@Z @ 0x1033F3AF (--$TraceDbgMsg@AAY0GB@$$CBG@ProjectionManagerTelemetry@@SGXAAY0GB@$$CBG@Z.c)
 *     ?_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@Z @ 0x1034353C (-_DoStopProjecting@CProjectionManager@@AAEJPAUIImmersiveApplication@@0W4StopProjectionReason@1@@.c)
 */

int __stdcall CProjectionManager::ApplicationChanged(RTL_SRWLOCK *a1, struct IImmersiveApplication *a2, int a3, int a4)
{
  if ( a3 == 6 && a1[15].Ptr && CProjectingAppList::IsProjectedView(a1 + 6, a2) )
  {
    ProjectionManagerTelemetry::TraceDbgMsg<unsigned short const (&)[97]>(L"CProjectionManager::ApplicationChanged - stop "
                                                                           "projection on IAC_CLOSED");
    CProjectionManager::_DoStopProjecting(&a1[-20], a2, 0, 1);
  }
  return 0;
}
