/*
 * XREFs of ?SetLocationAwarenessSetting@CConnectedSearchShellService@@UAGJH@Z @ 0x101FD440
 * Callers:
 *     ?SetSearchPrivacySetting@CConnectedSearchShellService@@UAGJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z @ 0x101FD630 (-SetSearchPrivacySetting@CConnectedSearchShellService@@UAGJW4SETTINGS_SEARCH_PRIVACY_LEVEL@@@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?_NotifyChangeEventHandlers@CConnectedSearchShellService@@AAEXW4SETTING_CHANGE_EVENT_TYPE@@K@Z @ 0x101FECD0 (-_NotifyChangeEventHandlers@CConnectedSearchShellService@@AAEXW4SETTING_CHANGE_EVENT_TYPE@@K@Z.c)
 *     ?SetLocationAwareness@CSettingsManager@@QAEJ_N@Z @ 0x1021310A (-SetLocationAwareness@CSettingsManager@@QAEJ_N@Z.c)
 */

int __stdcall CConnectedSearchShellService::SetLocationAwarenessSetting(CConnectedSearchShellService *this, int a2)
{
  int v2; // ebx

  if ( !a2 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 65);
    *(double *)((char *)this + 268) = -1.0;
    *(double *)((char *)this + 276) = -1.0;
    *(double *)((char *)this + 284) = -1.0;
    if ( this != (CConnectedSearchShellService *)-260 )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 65);
  }
  v2 = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 68));
  if ( v2 >= 0 )
  {
    v2 = CSettingsManager::SetLocationAwareness(*((CSettingsManager **)this + 85), a2 != 0);
    if ( v2 >= 0 )
      CConnectedSearchShellService::_NotifyChangeEventHandlers((char *)this - 68, 1, a2);
  }
  return v2;
}
