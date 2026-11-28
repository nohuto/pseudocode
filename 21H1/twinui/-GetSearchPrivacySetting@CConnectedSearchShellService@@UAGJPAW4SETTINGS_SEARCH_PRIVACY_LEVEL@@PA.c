/*
 * XREFs of ?GetSearchPrivacySetting@CConnectedSearchShellService@@UAGJPAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@PAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8930
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?GetLocationAwareness@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x10212954 (-GetLocationAwareness@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 *     ?GetShareHistory@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x10212B1E (-GetShareHistory@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 */

int __stdcall CConnectedSearchShellService::GetSearchPrivacySetting(
        CSettingsManager **this,
        enum SETTINGS_SEARCH_PRIVACY_LEVEL *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int ShareHistory; // edi
  int v4; // eax
  int v6; // [esp+Ch] [ebp-14h] BYREF
  int v7; // [esp+10h] [ebp-10h] BYREF
  int v8; // [esp+14h] [ebp-Ch] BYREF
  int v9; // [esp+18h] [ebp-8h] BYREF
  bool v10; // [esp+1Eh] [ebp-2h] BYREF
  bool v11; // [esp+1Fh] [ebp-1h] BYREF

  ShareHistory = 0;
  *(_DWORD *)a2 = 1;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  v8 = 4;
  if ( (int)SHWindowsPolicyGetValue(POLID_ConnectedSearchPrivacy, &v7, &v8) >= 0 && v7 )
  {
    *(_DWORD *)a2 = v7;
    if ( a3 )
      *(_DWORD *)a3 = 5;
  }
  else
  {
    ShareHistory = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 17));
    if ( ShareHistory >= 0 )
    {
      ShareHistory = CSettingsManager::GetShareHistory(this[85], &v11, (enum SETTINGS_ENFORCEMENT_LEVEL *)&v6);
      if ( ShareHistory >= 0 )
      {
        ShareHistory = CSettingsManager::GetLocationAwareness(this[85], &v10, (enum SETTINGS_ENFORCEMENT_LEVEL *)&v9);
        if ( ShareHistory >= 0 )
        {
          *(_DWORD *)a2 = v11 ? !v10 + 1 : 3;
          if ( a3 )
          {
            v4 = v6;
            if ( v6 <= v9 )
              v4 = v9;
            *(_DWORD *)a3 = v4;
          }
        }
      }
    }
  }
  return ShareHistory;
}
