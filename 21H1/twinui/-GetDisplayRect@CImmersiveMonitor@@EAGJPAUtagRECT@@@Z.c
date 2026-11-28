/*
 * XREFs of ?GetDisplayRect@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z @ 0x100AB140
 * Callers:
 *     _lambda_2445903255c5f53313c12ffa7b5c6136_::operator() @ 0x100D39B4 (_lambda_2445903255c5f53313c12ffa7b5c6136_--operator().c)
 *     ?_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z @ 0x100FBD89 (-_Initialize@CLayoutManager@@AAEJPAUIServiceProvider@@@Z.c)
 *     _lambda_7e4a89f1503c2d09a2daf284783c7d44_::operator() @ 0x1011937D (_lambda_7e4a89f1503c2d09a2daf284783c7d44_--operator().c)
 *     ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@@Z @ 0x1011E046 (-StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AAEJPAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?GetDisplayRectNoLock@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z @ 0x100AB170 (-GetDisplayRectNoLock@CImmersiveMonitor@@EAGJPAUtagRECT@@@Z.c)
 */

int __stdcall CImmersiveMonitor::GetDisplayRect(CImmersiveMonitor *this, LPRECT lprc)
{
  int DisplayRectNoLock; // esi

  AcquireSRWLockShared(&SRWLock);
  DisplayRectNoLock = CImmersiveMonitor::GetDisplayRectNoLock(this, lprc);
  ReleaseSRWLockShared(&SRWLock);
  return DisplayRectNoLock;
}
