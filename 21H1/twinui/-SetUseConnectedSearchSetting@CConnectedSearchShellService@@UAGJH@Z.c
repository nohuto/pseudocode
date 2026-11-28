/*
 * XREFs of ?SetUseConnectedSearchSetting@CConnectedSearchShellService@@UAGJH@Z @ 0x101FD6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AAEXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x101FECD0 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AAEXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetUseConnectedSearch@CSettingsManager@@QAEJ_N@Z @ 0x10213499 (-SetUseConnectedSearch@CSettingsManager@@QAEJ_N@Z.c)
 */

int __stdcall CConnectedSearchShellService::SetUseConnectedSearchSetting(CSettingsManager **this, int a2)
{
  int v2; // esi

  v2 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( v2 >= 0 )
  {
    v2 = CSettingsManager::SetUseConnectedSearch(this[85], a2 != 0);
    if ( v2 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(this - 17, 0, a2);
  }
  return v2;
}
