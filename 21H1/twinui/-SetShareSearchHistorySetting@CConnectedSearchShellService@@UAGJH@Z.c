/*
 * XREFs of ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UAGJH@Z @ 0x101FD680
 * Callers:
 *     ?SetSearchPrivacySetting@CConnectedSearchShellService@@UAGJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z @ 0x101FD630 (-SetSearchPrivacySetting@CConnectedSearchShellService@@UAGJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AAEXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x101FECD0 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AAEXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetShareHistory@CSettingsManager@@QAEJ_N@Z @ 0x1021337B (-SetShareHistory@CSettingsManager@@QAEJ_N@Z.c)
 */

int __stdcall CConnectedSearchShellService::SetShareSearchHistorySetting(CSettingsManager **this, int a2)
{
  int v2; // esi

  v2 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( v2 >= 0 )
  {
    v2 = CSettingsManager::SetShareHistory(this[85], a2 != 0);
    if ( v2 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(this - 17, 4, a2);
  }
  return v2;
}
