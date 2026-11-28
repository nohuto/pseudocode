/*
 * XREFs of ?GetWorkArea@CImmersiveProxyMonitor@@EAGJPAUtagRECT@@@Z @ 0x102D7AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWorkAreaNoLock@CImmersiveProxyMonitor@@EAGJPAUtagRECT@@@Z @ 0x102D7B10 (-GetWorkAreaNoLock@CImmersiveProxyMonitor@@EAGJPAUtagRECT@@@Z.c)
 */

int __stdcall CImmersiveProxyMonitor::GetWorkArea(CImmersiveProxyMonitor *this, LPRECT lprcDst)
{
  int WorkAreaNoLock; // esi

  AcquireSRWLockShared(&SRWLock);
  WorkAreaNoLock = CImmersiveProxyMonitor::GetWorkAreaNoLock(this, lprcDst);
  ReleaseSRWLockShared(&SRWLock);
  return WorkAreaNoLock;
}
