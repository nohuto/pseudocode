/*
 * XREFs of ?GetSafeSearchSetting@CConnectedSearchShellService@@UAGJPAW4SETTINGS_SAFE_SEARCH_LEVEL@@PAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F86F0
 * Callers:
 *     ?GetSafeSearch@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8690 (-GetSafeSearch@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?GetSafeSearch@CSettingsManager@@QAEJPAW4SETTINGS_SAFE_SEARCH_LEVEL@@PAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x102129FF (-GetSafeSearch@CSettingsManager@@QAEJPAW4SETTINGS_SAFE_SEARCH_LEVEL@@PAW4SETTINGS_ENFORCEMENT_LE.c)
 */

int __stdcall CConnectedSearchShellService::GetSafeSearchSetting(
        CConnectedSearchShellService *this,
        enum SETTINGS_SAFE_SEARCH_LEVEL *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int SafeSearch; // ecx
  CSettingsManager *v4; // ecx
  int v6; // [esp+Ch] [ebp-4h] BYREF

  *(_DWORD *)a2 = 2;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  SafeSearch = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 68));
  if ( SafeSearch >= 0 )
  {
    v4 = (CSettingsManager *)*((_DWORD *)this + 85);
    v6 = 0;
    SafeSearch = CSettingsManager::GetSafeSearch(v4, a2, (enum SETTINGS_ENFORCEMENT_LEVEL *)&v6);
    if ( SafeSearch >= 0 )
    {
      if ( a3 )
        *(_DWORD *)a3 = v6;
    }
  }
  return SafeSearch;
}
