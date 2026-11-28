/*
 * XREFs of ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EAGJW4DisplayChangeSource@@@Z @ 0x10111EE0
 * Callers:
 *     ?HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EAGJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@W4DisplayChangeSource@@@Z @ 0x10111EB0 (-HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EAGJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_.c)
 * Callees:
 *     s_IsSafeToMakeSyncCallouts @ 0x100CE3C1 (s_IsSafeToMakeSyncCallouts.c)
 *     s_SendEventsToListeners @ 0x10111F32 (s_SendEventsToListeners.c)
 */

int __stdcall CImmersiveProxyMonitor::SendNotificationToConnectedObjectsNoLock(int a1, void *a2)
{
  int v2; // eax
  char SyncCallouts; // al
  int v4; // edx
  int v6; // [esp-4h] [ebp-8h]

  v2 = *(_DWORD *)(a1 + 40);
  if ( v2 && *(_DWORD *)(v2 + 8) )
  {
    v6 = *(_DWORD *)(a1 + 104);
    SyncCallouts = s_IsSafeToMakeSyncCallouts(a2);
    s_SendEventsToListeners(a1 + 88, a1 != 36 ? a1 : 0, 2, v4, 0, SyncCallouts, v6);
    *(_DWORD *)(*(_DWORD *)(a1 + 40) + 8) = 0;
  }
  return 0;
}
