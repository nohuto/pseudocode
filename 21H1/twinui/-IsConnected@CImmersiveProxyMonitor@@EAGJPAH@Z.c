/*
 * XREFs of ?IsConnected@CImmersiveProxyMonitor@@EAGJPAH@Z @ 0x102D7B50
 * Callers:
 *     <none>
 * Callees:
 *     ?IsConnectedNoLock@CImmersiveProxyMonitor@@EAGJPAH@Z @ 0x102D7B80 (-IsConnectedNoLock@CImmersiveProxyMonitor@@EAGJPAH@Z.c)
 */

int __stdcall CImmersiveProxyMonitor::IsConnected(CImmersiveProxyMonitor *this, int *a2)
{
  int IsConnectedNoLock; // esi

  AcquireSRWLockShared(&SRWLock);
  IsConnectedNoLock = CImmersiveProxyMonitor::IsConnectedNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return IsConnectedNoLock;
}
