/*
 * XREFs of ?GetOrientation@CImmersiveProxyMonitor@@EAGJPAK@Z @ 0x102D79E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrientationNoLock@CImmersiveProxyMonitor@@EAGJPAK@Z @ 0x102D7A80 (-GetOrientationNoLock@CImmersiveProxyMonitor@@EAGJPAK@Z.c)
 */

int __stdcall CImmersiveProxyMonitor::GetOrientation(CImmersiveProxyMonitor *this, unsigned int *a2)
{
  int OrientationNoLock; // esi

  AcquireSRWLockShared(&SRWLock);
  OrientationNoLock = CImmersiveProxyMonitor::GetOrientationNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return OrientationNoLock;
}
