/*
 * XREFs of ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AAEXXZ @ 0x10234E62
 * Callers:
 *     ?DisplaySettingsChange@CEdgeUiManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10232E60 (-DisplaySettingsChange@CEdgeUiManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHA.c)
 *     ?UnsubscribeFromServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z @ 0x10234180 (-UnsubscribeFromServices@CEdgeUiManager@@UAGJPAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z @ 0x10234130 (-UnregisterWithDeviceIfApplicable@CEdgeUiManager@@UAGJPAX@Z.c)
 */

void __thiscall CEdgeUiManager::_UnregisterAllDevicesForEdgeInput(CEdgeUiManager *this)
{
  int i; // esi

  for ( i = *((_DWORD *)this + 50) - 1; i >= 0; --i )
    CEdgeUiManager::UnregisterWithDeviceIfApplicable(
      (CEdgeUiManager *)((char *)this + 72),
      *(void **)(*((_DWORD *)this + 49) + 4 * i));
}
