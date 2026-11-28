/*
 * XREFs of ?GetSearchOnMeteredConnection@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x10212A86
 * Callers:
 *     ?GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F88C0 (-GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEME.c)
 * Callees:
 *     <none>
 */

int __thiscall CSettingsManager::GetSearchOnMeteredConnection(
        RTL_SRWLOCK *this,
        bool *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  int v4; // eax

  v4 = SHWindowsPolicy(POLID_ConnectedSearchUseWebOverMeteredConnections);
  if ( v4 < 0 )
  {
    AcquireSRWLockShared(this + 5);
    *a2 = BYTE1(this[12].Ptr);
    *(_DWORD *)a3 = BYTE2(this[15].Ptr) == 0;
    if ( this != (RTL_SRWLOCK *)-20 )
      ReleaseSRWLockShared(this + 5);
  }
  else
  {
    *a2 = v4 != 0;
    *(_DWORD *)a3 = 5;
  }
  return 0;
}
