/*
 * XREFs of ?ModeChanged@CImmersiveMonitorManager@@EAGJW4IMM_SYSTEM_MODE@@@Z @ 0x101249B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AAEX_N@Z @ 0x100CE29F (-_HandleDeferredDesktopRotation@CImmersiveMonitorManager@@AAEX_N@Z.c)
 */

int __stdcall CImmersiveMonitorManager::ModeChanged(int a1, int a2)
{
  AcquireSRWLockExclusive(&SRWLock);
  *(_DWORD *)(a1 + 168) = a2;
  CImmersiveMonitorManager::_HandleDeferredDesktopRotation((CImmersiveMonitorManager *)(a1 - 64), 0);
  ReleaseSRWLockExclusive(&SRWLock);
  return 0;
}
