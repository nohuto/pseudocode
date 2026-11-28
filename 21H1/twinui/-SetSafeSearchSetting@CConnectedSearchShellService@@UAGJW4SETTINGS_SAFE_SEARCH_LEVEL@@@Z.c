/*
 * XREFs of ?SetSafeSearchSetting@CConnectedSearchShellService@@UAGJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x101FD4C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AAEXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x101FECD0 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AAEXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetSafeSearch@CSettingsManager@@QAEJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z @ 0x102131A1 (-SetSafeSearch@CSettingsManager@@QAEJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z.c)
 */

int __stdcall CConnectedSearchShellService::SetSafeSearchSetting(int a1, int a2)
{
  int v2; // esi

  v2 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(a1 - 68));
  if ( v2 >= 0 )
  {
    v2 = CSettingsManager::SetSafeSearch(*(_DWORD *)(a1 + 340), a2);
    if ( v2 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(a1 - 68, 5, a2);
  }
  return v2;
}
