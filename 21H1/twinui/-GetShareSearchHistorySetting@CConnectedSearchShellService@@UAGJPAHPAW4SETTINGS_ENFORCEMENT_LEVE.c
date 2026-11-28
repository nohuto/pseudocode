/*
 * XREFs of ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8A00
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UAGJXZ @ 0x101F7AF0 (-DeleteSearchHistory@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?EnsureMicrosoftAccount@CConnectedSearchShellService@@UAGJXZ @ 0x101F7CD0 (-EnsureMicrosoftAccount@CConnectedSearchShellService@@UAGJXZ.c)
 *     ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UAGJPAH@Z @ 0x101FD790 (-ShouldAddPrivacyHeader@CConnectedSearchShellService@@UAGJPAH@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?GetShareHistory@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x10212B1E (-GetShareHistory@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 */

int __stdcall CConnectedSearchShellService::GetShareSearchHistorySetting(
        CConnectedSearchShellService *this,
        int *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  CSettingsManager *v3; // ecx
  int v5; // [esp+Ch] [ebp-10h] BYREF
  int v6; // [esp+10h] [ebp-Ch] BYREF
  int v7; // [esp+14h] [ebp-8h] BYREF
  bool v8; // [esp+1Bh] [ebp-1h] BYREF

  *a2 = 0;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  v5 = 4;
  if ( (int)SHWindowsPolicyGetValue(POLID_ConnectedSearchPrivacy, &v7, &v5) >= 0 && v7 )
  {
    *a2 = v7 != 3;
    if ( a3 )
      *(_DWORD *)a3 = 5;
  }
  else if ( CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)((char *)this - 68)) >= 0 )
  {
    v3 = (CSettingsManager *)*((_DWORD *)this + 85);
    v6 = 0;
    if ( CSettingsManager::GetShareHistory(v3, &v8, (enum SETTINGS_ENFORCEMENT_LEVEL *)&v6) >= 0 )
    {
      *a2 = v8;
      if ( a3 )
        *(_DWORD *)a3 = v6;
    }
  }
  return 0;
}
