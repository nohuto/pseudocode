/*
 * XREFs of ?LauncherVisibilityChanged@CImmersiveMonitorManager@@EAGJH@Z @ 0x100A11B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AAEX_N@Z @ 0x100CE29F (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AAEX_N@Z.c)
 */

int __stdcall CImmersiveMonitorManager::LauncherVisibilityChanged(CImmersiveMonitorManager *this, int a2)
{
  AcquireSRWLockExclusive(&SRWLock);
  *((_BYTE *)this + 168) = a2 != 0;
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)((char *)this - 68), 0);
  ReleaseSRWLockExclusive(&SRWLock);
  return 0;
}
