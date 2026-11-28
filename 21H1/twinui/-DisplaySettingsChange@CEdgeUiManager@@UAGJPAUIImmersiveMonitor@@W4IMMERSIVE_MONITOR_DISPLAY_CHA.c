/*
 * XREFs of ?DisplaySettingsChange@CEdgeUiManager@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x10232E60
 * Callers:
 *     <none>
 * Callees:
 *     ?_HideHint@CEdgeUiManager@@AAEX_N@Z @ 0x100A1048 (-_HideHint@CEdgeUiManager@@AAEX_N@Z.c)
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 *     ?_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AAEXXZ @ 0x10234E62 (-_UnregisterAllDevicesForEdgeInput@CEdgeUiManager@@AAEXXZ.c)
 */

int __stdcall CEdgeUiManager::DisplaySettingsChange(_DWORD *a1, int a2, char a3)
{
  int v3; // ecx

  if ( (a3 & 1) != 0 )
  {
    v3 = a1[60];
    if ( v3
      && (*(unsigned __int8 (__thiscall **)(_DWORD, _DWORD))(*(_DWORD *)v3 + 28))(
           *(_DWORD *)(*(_DWORD *)v3 + 28),
           a1[60]) )
    {
      CEdgeUiManager::_HideHint((CEdgeUiManager *)(a1 - 12), 1);
    }
    (*(void (__thiscall **)(_DWORD, int, _DWORD *))(*(_DWORD *)a2 + 36))(*(_DWORD *)(*(_DWORD *)a2 + 36), a2, a1 + 29);
    a1[28] = 0;
    a1[27] = 0;
    a1[26] = 0;
    a1[25] = 0;
    CEdgeUiManager::_UnregisterAllDevicesForEdgeInput((CEdgeUiManager *)(a1 - 12));
  }
  return 0;
}
