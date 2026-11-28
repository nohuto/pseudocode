/*
 * XREFs of ?IsEqual@CImmersiveProxyMonitor@@EAGJPAUIImmersiveMonitor@@PAH@Z @ 0x102D7BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEqualNoLock@CImmersiveProxyMonitor@@EAGJPAUIImmersiveMonitor@@PAH@Z @ 0x102D7CA0 (-IsEqualNoLock@CImmersiveProxyMonitor@@EAGJPAUIImmersiveMonitor@@PAH@Z.c)
 */

int __stdcall CImmersiveProxyMonitor::IsEqual(CImmersiveProxyMonitor *this, struct IImmersiveMonitor *a2, int *a3)
{
  int IsEqualNoLock; // esi

  AcquireSRWLockShared(&SRWLock);
  IsEqualNoLock = CImmersiveProxyMonitor::IsEqualNoLock(this, a2, a3);
  ReleaseSRWLockShared(&SRWLock);
  return IsEqualNoLock;
}
