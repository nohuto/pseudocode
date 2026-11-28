/*
 * XREFs of ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8530
 * Callers:
 *     _lambda_39a89311c37e5b0e7e0acf67a5f5bf36_::operator() @ 0x101F5C4D (_lambda_39a89311c37e5b0e7e0acf67a5f5bf36_--operator().c)
 *     ?GetGeoLocationHeader@CConnectedSearchShellService@@UAGJPAPAG@Z @ 0x101F8170 (-GetGeoLocationHeader@CConnectedSearchShellService@@UAGJPAPAG@Z.c)
 * Callees:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ @ 0x101FE475 (-_EnsureSettingsInitialized@CConnectedSearchShellService@@AAEJXZ.c)
 *     ?GetLocationAwareness@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x10212954 (-GetLocationAwareness@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z.c)
 */

int __stdcall CConnectedSearchShellService::GetLocationAwarenessSetting(
        CSettingsManager **this,
        int *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int LocationAwareness; // edi
  int v5; // [esp+Ch] [ebp-10h] BYREF
  int v6; // [esp+10h] [ebp-Ch] BYREF
  int v7; // [esp+14h] [ebp-8h] BYREF
  bool v8; // [esp+1Bh] [ebp-1h] BYREF

  *a2 = 1;
  if ( a3 )
    *(_DWORD *)a3 = 0;
  v5 = 4;
  LocationAwareness = 0;
  if ( (int)SHWindowsPolicyGetValue(POLID_ConnectedSearchPrivacy, &v7, &v5) >= 0 && v7 )
  {
    *a2 = v7 == 1;
    if ( a3 )
      *(_DWORD *)a3 = 5;
  }
  else
  {
    LocationAwareness = CConnectedSearchShellService::_EnsureSettingsInitialized((CConnectedSearchShellService *)(this - 17));
    if ( LocationAwareness >= 0 )
    {
      v6 = 0;
      LocationAwareness = CSettingsManager::GetLocationAwareness(this[85], &v8, (enum SETTINGS_ENFORCEMENT_LEVEL *)&v6);
      if ( LocationAwareness >= 0 )
      {
        *a2 = v8;
        if ( a3 )
          *(_DWORD *)a3 = v6;
      }
    }
  }
  return LocationAwareness;
}
