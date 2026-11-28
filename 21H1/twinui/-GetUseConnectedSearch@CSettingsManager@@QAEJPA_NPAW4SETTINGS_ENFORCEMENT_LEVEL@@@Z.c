/*
 * XREFs of ?GetUseConnectedSearch@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x10212BD0
 * Callers:
 *     ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8C20 (-GetUseConnectedSearchSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVE.c)
 * Callees:
 *     ?_GetFamilySafetyLevel@CSettingsManager@@AAE?AW4SearchRestriction@Internal@FamilySafety@Windows@@XZ @ 0x102135EF (-_GetFamilySafetyLevel@CSettingsManager@@AAE-AW4SearchRestriction@Internal@FamilySafety@Windows@.c)
 */

int __thiscall CSettingsManager::GetUseConnectedSearch(
        RTL_SRWLOCK *this,
        bool *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int v4; // eax

  if ( CSettingsManager::_GetFamilySafetyLevel(this) == 2 )
  {
    *a2 = 0;
    *(_DWORD *)a3 = 6;
  }
  else
  {
    v4 = SHWindowsPolicy(POLID_ConnectedSearchUseWeb);
    if ( v4 < 0 )
    {
      AcquireSRWLockShared(this + 4);
      *a2 = (bool)this[12].Ptr;
      *(_DWORD *)a3 = BYTE1(this[15].Ptr) == 0;
      if ( this != (RTL_SRWLOCK *)-16 )
        ReleaseSRWLockShared(this + 4);
    }
    else
    {
      *a2 = v4 != 0;
      *(_DWORD *)a3 = 5;
    }
  }
  return 0;
}
