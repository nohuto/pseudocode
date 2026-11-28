/*
 * XREFs of ?IsPrimary@CImmersiveProxyMonitor@@EAGJPAH@Z @ 0x102D7CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrimaryNoLock@CImmersiveProxyMonitor@@EAGJPAH@Z @ 0x102D7D50 (-IsPrimaryNoLock@CImmersiveProxyMonitor@@EAGJPAH@Z.c)
 */

int __stdcall CImmersiveProxyMonitor::IsPrimary(CImmersiveProxyMonitor *this, int *a2)
{
  int IsPrimaryNoLock; // esi

  AcquireSRWLockShared(&SRWLock);
  IsPrimaryNoLock = CImmersiveProxyMonitor::IsPrimaryNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return IsPrimaryNoLock;
}
