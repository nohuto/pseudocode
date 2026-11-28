/*
 * XREFs of s_IsSafeToMakeSyncCallouts @ 0x100CE3C1
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@Z @ 0x100CBA2B (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AAEJW4DisplayChangeSource@@@.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EAGJW4DisplayChangeSource@@@Z @ 0x10111E10 (-SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EAGJW4DisplayChangeSource@@@Z.c)
 *     ?SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EAGJW4DisplayChangeSource@@@Z @ 0x10111EE0 (-SendNotificationToConnectedObjectsNoLock@CImmersiveProxyMonitor@@EAGJW4DisplayChangeSource@@@Z.c)
 * Callees:
 *     <none>
 */

char __thiscall s_IsSafeToMakeSyncCallouts(void *this)
{
  char result; // al

  result = 1;
  if ( this && this != (void *)2 && this != (void *)1 && this != (void *)4 )
    return 0;
  return result;
}
