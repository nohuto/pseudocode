/*
 * XREFs of ?IsConnected@CImmersiveMonitor@@EAGJPAH@Z @ 0x100A70F0
 * Callers:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___ @ 0x100D3345 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_8842728252f68735f6beddf0c8684da1___.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_2445903255c5f53313c12ffa7b5c6136___ @ 0x100D38C8 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_2445903255c5f53313c12ffa7b5c6136___.c)
 *     ?SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z @ 0x100EE2A0 (-SubscribeToServices@CompactOverlayManager@@UAGJPAUIServiceProvider@@@Z.c)
 *     ?_AddConnectedMonitor@CImmersiveShellNotifier@@AAEJPAUIImmersiveMonitor@@IIPAUWNF_IMMERSIVE_MONITOR_DATA@@PA_N@Z @ 0x100EEAA5 (-_AddConnectedMonitor@CImmersiveShellNotifier@@AAEJPAUIImmersiveMonitor@@IIPAUWNF_IMMERSIVE_MONI.c)
 *     ?SubscribeToAllMonitors@QuietHoursService@@AAEJXZ @ 0x100EF3DA (-SubscribeToAllMonitors@QuietHoursService@@AAEJXZ.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_7e4a89f1503c2d09a2daf284783c7d44___ @ 0x10119294 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_7e4a89f1503c2d09a2daf284783c7d44___.c)
 * Callees:
 *     <none>
 */

int __stdcall CImmersiveMonitor::IsConnected(CImmersiveMonitor *this, int *a2)
{
  int v2; // esi
  int v3; // edx

  AcquireSRWLockShared(&SRWLock);
  v2 = -2147023435;
  *a2 = 0;
  v3 = *((_DWORD *)this + 10);
  if ( v3 )
  {
    v2 = 0;
    *a2 = *(_BYTE *)(v3 + 17) != 0;
  }
  ReleaseSRWLockShared(&SRWLock);
  return v2;
}
