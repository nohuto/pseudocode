/*
 * XREFs of ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UAGJPAH@Z @ 0x101FD790
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8A00 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVE.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QAEJPA_N@Z @ 0x10212926 (-GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QAEJPA_N@Z.c)
 */

int __stdcall CConnectedSearchShellService::ShouldAddPrivacyHeader(CSettingsManager **this, int *a2)
{
  int result; // eax
  int v3; // [esp+8h] [ebp-8h] BYREF
  bool v4; // [esp+Fh] [ebp-1h] BYREF

  *a2 = 0;
  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 15));
  if ( result >= 0 )
  {
    v3 = 0;
    result = CConnectedSearchShellService::GetShareSearchHistorySetting(
               (CConnectedSearchShellService *)(this + 2),
               &v3,
               0);
    if ( result >= 0 )
    {
      if ( !v3 || (result = CSettingsManager::GetCookieDeletedAndDoNotPersonalize(this[87], &v4), result >= 0) && v4 )
        *a2 = 1;
    }
  }
  return result;
}
