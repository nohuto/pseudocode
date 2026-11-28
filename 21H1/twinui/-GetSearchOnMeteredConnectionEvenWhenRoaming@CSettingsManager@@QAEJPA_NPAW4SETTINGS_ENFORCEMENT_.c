/*
 * XREFs of ?GetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x10212AE3
 * Callers:
 *     ?GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8850 (-GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UAGJPAHPAW4SET.c)
 * Callees:
 *     <none>
 */

int __thiscall CSettingsManager::GetSearchOnMeteredConnectionEvenWhenRoaming(
        RTL_SRWLOCK *this,
        bool *a2,
        enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  RTL_SRWLOCK *v4; // edi

  v4 = this + 6;
  AcquireSRWLockShared(this + 6);
  *a2 = BYTE2(this[12].Ptr);
  *(_DWORD *)a3 = HIBYTE(this[15].Ptr) == 0;
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return 0;
}
