/*
 * XREFs of ?DeleteSearchHistory@CConnectedSearchShellService@@UAGJXZ @ 0x101F7AF0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8A00 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVE.c)
 *     ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8C20 (-GetUseConnectedSearchSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVE.c)
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QAEJXZ @ 0x10207F82 (-ClearAllCookies@CConnectedSearchTransport@@QAEJXZ.c)
 *     ?DeleteLocalHistory@CSettingsManager@@QAEJXZ @ 0x1021227A (-DeleteLocalHistory@CSettingsManager@@QAEJXZ.c)
 *     ?DeleteOnlineHistory@CSettingsManager@@QAEJXZ @ 0x102124C2 (-DeleteOnlineHistory@CSettingsManager@@QAEJXZ.c)
 */

int __stdcall CConnectedSearchShellService::DeleteSearchHistory(CSettingsManager **this)
{
  int result; // eax
  CSettingsManager *v2; // ecx
  CConnectedSearchTransport *v3; // ecx
  int v4; // [esp+4h] [ebp-4h] BYREF

  result = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 17));
  if ( result >= 0 )
  {
    result = CSettingsManager::DeleteLocalHistory(v2);
    if ( result >= 0 )
    {
      result = CConnectedSearchShellService::GetUseConnectedSearchSetting((CConnectedSearchShellService *)this, &v4, 0);
      if ( result >= 0 )
      {
        if ( v4 )
        {
          v4 = 0;
          result = CConnectedSearchShellService::GetShareSearchHistorySetting(
                     (CConnectedSearchShellService *)this,
                     &v4,
                     0);
          if ( result >= 0 )
          {
            if ( v4 )
            {
              result = CSettingsManager::DeleteOnlineHistory(this[85]);
              if ( result >= 0 )
                return CConnectedSearchTransport::ClearAllCookies(v3);
            }
          }
        }
      }
    }
  }
  return result;
}
