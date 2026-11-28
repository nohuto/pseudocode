/*
 * XREFs of ?IsPrimary@CImmersiveMonitor@@EAGJPAH@Z @ 0x100A1150
 * Callers:
 *     <none>
 * Callees:
 *     ?IsPrimaryNoLock@CImmersiveMonitor@@EAGJPAH@Z @ 0x100A1180 (-IsPrimaryNoLock@CImmersiveMonitor@@EAGJPAH@Z.c)
 */

int __stdcall CImmersiveMonitor::IsPrimary(CImmersiveMonitor *this, int *a2)
{
  int IsPrimaryNoLock; // esi

  AcquireSRWLockShared(&SRWLock);
  IsPrimaryNoLock = CImmersiveMonitor::IsPrimaryNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return IsPrimaryNoLock;
}
