/*
 * XREFs of ?GetSafeSearch@CSettingsManager@@QAEJPAW4SETTINGS_SAFE_SEARCH_LEVEL@@PAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x102129FF
 * Callers:
 *     ?GetSafeSearchSetting@CConnectedSearchShellService@@UAGJPAW4SETTINGS_SAFE_SEARCH_LEVEL@@PAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F86F0 (-GetSafeSearchSetting@CConnectedSearchShellService@@UAGJPAW4SETTINGS_SAFE_SEARCH_LEVEL@@PAW4SETT.c)
 * Callees:
 *     ?_GetFamilySafetyLevel@CSettingsManager@@AAE?AW4SearchRestriction@Internal@FamilySafety@Windows@@XZ @ 0x102135EF (-_GetFamilySafetyLevel@CSettingsManager@@AAE-AW4SearchRestriction@Internal@FamilySafety@Windows@.c)
 */

int __thiscall CSettingsManager::GetSafeSearch(
        RTL_SRWLOCK *this,
        enum SETTINGS_SAFE_SEARCH_LEVEL *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int v5; // [esp+Ch] [ebp-8h] BYREF
  int v6; // [esp+10h] [ebp-4h] BYREF

  AcquireSRWLockShared(this + 9);
  *(RTL_SRWLOCK *)a2 = this[14];
  *(_DWORD *)a3 = BYTE2(this[16].Ptr) == 0;
  if ( this != (RTL_SRWLOCK *)-36 )
    ReleaseSRWLockShared(this + 9);
  v6 = 4;
  if ( CSettingsManager::_GetFamilySafetyLevel(this) == 1 )
  {
    *(_DWORD *)a2 = 1;
    *(_DWORD *)a3 = 6;
  }
  else if ( (int)SHWindowsPolicyGetValue(POLID_ConnectedSearchSafeSearch, &v5, &v6) >= 0 && v5 )
  {
    *(_DWORD *)a2 = v5;
    *(_DWORD *)a3 = 5;
  }
  return 0;
}
