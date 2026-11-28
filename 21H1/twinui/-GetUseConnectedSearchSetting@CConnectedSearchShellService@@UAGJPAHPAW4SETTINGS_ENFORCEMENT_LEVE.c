/*
 * XREFs of ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8C20
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UAGJXZ @ 0x101F7AF0 (-DeleteSearchHistory@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?WebBlockedByPolicy@CConnectedSearchShellService@@UAGJPAH@Z @ 0x101FDB80 (-WebBlockedByPolicy@CConnectedSearchShellService@@UAGJPAH@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?GetUseConnectedSearch@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x10212BD0 (-GetUseConnectedSearch@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 */

int __stdcall CConnectedSearchShellService::GetUseConnectedSearchSetting(
        CConnectedSearchShellService *this,
        int *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int UseConnectedSearch; // ecx
  CSettingsManager *v4; // ecx
  int v6; // [esp+Ch] [ebp-8h] BYREF
  bool v7; // [esp+13h] [ebp-1h] BYREF

  *a2 = 0;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  UseConnectedSearch = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 68));
  if ( UseConnectedSearch >= 0 )
  {
    v4 = (CSettingsManager *)*((_DWORD *)this + 85);
    v6 = 0;
    UseConnectedSearch = CSettingsManager::GetUseConnectedSearch(v4, &v7, (enum SETTINGS_ENFORCEMENT_LEVEL *)&v6);
    if ( UseConnectedSearch >= 0 )
    {
      *a2 = v7;
      if ( a3 )
        *(_DWORD *)a3 = v6;
    }
  }
  return UseConnectedSearch;
}
