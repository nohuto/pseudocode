/*
 * XREFs of ?SetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UAGJH@Z @ 0x101FD590
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AAEXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x101FECD0 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AAEXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QAEJ_N@Z @ 0x102132E4 (-SetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QAEJ_N@Z.c)
 */

int __stdcall CConnectedSearchShellService::SetSearchOnMeteredConnectionEvenWhenRoamingSetting(
        CSettingsManager **this,
        int a2)
{
  int v2; // esi

  v2 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( v2 >= 0 )
  {
    v2 = CSettingsManager::SetSearchOnMeteredConnectionEvenWhenRoaming(this[85], a2 != 0);
    if ( v2 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers(this - 17, 3, a2);
  }
  return v2;
}
