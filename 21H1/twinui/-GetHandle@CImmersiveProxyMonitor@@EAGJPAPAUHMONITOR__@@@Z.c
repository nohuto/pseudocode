/*
 * XREFs of ?GetHandle@CImmersiveProxyMonitor@@EAGJPAPAUHMONITOR__@@@Z @ 0x100EE840
 * Callers:
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AAEXXZ @ 0x100EE7A5 (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AAEXXZ.c)
 * Callees:
 *     ?GetHandleNoLock@CImmersiveProxyMonitor@@EAGJPAPAUHMONITOR__@@@Z @ 0x100EE870 (-GetHandleNoLock@CImmersiveProxyMonitor@@EAGJPAPAUHMONITOR__@@@Z.c)
 */

int __stdcall CImmersiveProxyMonitor::GetHandle(CImmersiveProxyMonitor *this, HMONITOR *a2)
{
  int HandleNoLock; // esi

  AcquireSRWLockShared(&SRWLock);
  HandleNoLock = CImmersiveProxyMonitor::GetHandleNoLock(this, a2);
  ReleaseSRWLockShared(&SRWLock);
  return HandleNoLock;
}
