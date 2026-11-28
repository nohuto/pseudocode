/*
 * XREFs of ?GetOrientation@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x1802C36D0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetOrientationNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z @ 0x1802C3780 (-GetOrientationNoLock@CImmersiveProxyMonitor@@EEAAJPEAK@Z.c)
 */

__int64 __fastcall CImmersiveProxyMonitor::GetOrientation(CImmersiveProxyMonitor *this, unsigned int *a2)
{
  AcquireSRWLockShared(&SRWLock);
  LODWORD(a2) = CImmersiveProxyMonitor::GetOrientationNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return (unsigned int)a2;
}
