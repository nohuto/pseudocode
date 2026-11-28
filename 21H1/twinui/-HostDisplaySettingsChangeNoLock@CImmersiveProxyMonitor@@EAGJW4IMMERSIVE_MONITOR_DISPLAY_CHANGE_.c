/*
 * XREFs of ?HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EAGJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@W4DisplayChangeSource@@@Z @ 0x10111EB0
 * Callers:
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EAGJW4DisplayChangeSource@@@Z @ 0x10111E10 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EAGJW4DisplayChangeSource@@@Z.c)
 * Callees:
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EAGJW4DisplayChangeSource@@@Z @ 0x10111EE0 (-SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EAGJW4DisplayChangeSource@@@Z.c)
 */

int __stdcall CImmersiveProxyMonitor::HostDisplaySettingsChangeNoLock(int a1, int a2, int a3)
{
  int v3; // ecx

  v3 = *(_DWORD *)(a1 + 40);
  if ( v3 )
    *(_DWORD *)(v3 + 8) |= a2;
  return CImmersiveProxyMonitor::SendNotificationToConnectedObjectsNoLock(a1, a3);
}
