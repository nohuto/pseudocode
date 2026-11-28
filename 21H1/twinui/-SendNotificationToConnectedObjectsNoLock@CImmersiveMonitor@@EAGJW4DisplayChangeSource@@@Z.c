/*
 * XREFs of ?SendNotificationToConnectedObjectsNoLock@CImmersiveMonitor@@EAGJW4DisplayChangeSource@@@Z @ 0x10111E10
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x10111C7D (-_SetProxyHost@CImmersiveMonitorManager@@AAEJPAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     s_IsSafeToMakeSyncCallouts @ 0x100CE3C1 (s_IsSafeToMakeSyncCallouts.c)
 *     ?HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EAGJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@W4DisplayChangeSource@@@Z @ 0x10111EB0 (-HostDisplaySettingsChangeNoLock@CImmersiveProxyMonitor@@EAGJW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_.c)
 *     s_SendEventsToListeners @ 0x10111F32 (s_SendEventsToListeners.c)
 *     _McTemplateU0q_EventWriteTransfer@12 @ 0x101A0D59 (_McTemplateU0q_EventWriteTransfer@12.c)
 */

int __stdcall CImmersiveMonitor::SendNotificationToConnectedObjectsNoLock(int a1, void *a2)
{
  int v2; // eax
  int v3; // edx
  int v4; // ecx
  int (__stdcall *v5)(_DWORD, _DWORD, _DWORD); // edi
  char SyncCallouts; // al
  int v7; // edx
  int v9; // [esp-4h] [ebp-Ch]

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(*(_DWORD *)(*(_DWORD *)(a1 + 40) + 4));
  v2 = *(_DWORD *)(a1 + 40);
  if ( v2 )
  {
    v3 = *(_DWORD *)(v2 + 24);
    if ( v3 )
    {
      v4 = *(_DWORD *)(v2 + 12);
      if ( v4 )
      {
        v5 = *(int (__stdcall **)(_DWORD, _DWORD, _DWORD))(*(_DWORD *)v4 + 128);
        if ( v5 == CImmersiveProxyMonitor::HostDisplaySettingsChangeNoLock )
          CImmersiveProxyMonitor::HostDisplaySettingsChangeNoLock(v4, v3, a2);
        else
          ((void (__thiscall *)(int (__stdcall *)(_DWORD, _DWORD, _DWORD), int, int, void *))v5)(v5, v4, v3, a2);
      }
      v9 = *(_DWORD *)(a1 + 104);
      SyncCallouts = s_IsSafeToMakeSyncCallouts(a2);
      s_SendEventsToListeners(
        a1 + 88,
        a1 != 36 ? a1 : 0,
        2,
        *(_DWORD *)(v7 + 24),
        *(_DWORD *)(v7 + 4),
        SyncCallouts,
        v9);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0q_EventWriteTransfer(*(_DWORD *)(*(_DWORD *)(a1 + 40) + 4));
  return 0;
}
