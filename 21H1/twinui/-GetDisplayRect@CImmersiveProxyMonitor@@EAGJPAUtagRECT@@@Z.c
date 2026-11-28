/*
 * XREFs of ?GetDisplayRect@CImmersiveProxyMonitor@@EAGJPAUtagRECT@@@Z @ 0x10124430
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayRectNoLock@CImmersiveProxyMonitor@@EAGJPAUtagRECT@@@Z @ 0x10124460 (-GetDisplayRectNoLock@CImmersiveProxyMonitor@@EAGJPAUtagRECT@@@Z.c)
 */

int __stdcall CImmersiveProxyMonitor::GetDisplayRect(CImmersiveProxyMonitor *this, LPRECT lprcDst)
{
  int DisplayRectNoLock; // esi

  AcquireSRWLockShared(&SRWLock);
  DisplayRectNoLock = CImmersiveProxyMonitor::GetDisplayRectNoLock(this, lprcDst);
  ReleaseSRWLockShared(&SRWLock);
  return DisplayRectNoLock;
}
