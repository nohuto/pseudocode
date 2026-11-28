/*
 * XREFs of ?GetOrientation@CImmersiveMonitor@@EAGJPAK@Z @ 0x102D79B0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrientationNoLock@CImmersiveMonitor@@EAGJPAK@Z @ 0x102D7A40 (-GetOrientationNoLock@CImmersiveMonitor@@EAGJPAK@Z.c)
 */

int __stdcall CImmersiveMonitor::GetOrientation(CImmersiveMonitor *this, unsigned int *a2)
{
  int OrientationNoLock; // esi

  AcquireSRWLockShared(&SRWLock);
  OrientationNoLock = CImmersiveMonitor::GetOrientationNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return OrientationNoLock;
}
