/*
 * XREFs of ?GetLocationAwareness@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x10212954
 * Callers:
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8530 (-GetLocationAwarenessSetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL.c)
 *     ?GetSearchPrivacySetting@CConnectedSearchShellService@@UAGJPAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@PAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8930 (-GetSearchPrivacySetting@CConnectedSearchShellService@@UAGJPAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@PA.c)
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall CSettingsManager::GetLocationAwareness(RTL_SRWLOCK *this, bool *a2, enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  LPVOID v4; // ecx
  LPVOID ppv; // [esp+Ch] [ebp-4h] BYREF

  AcquireSRWLockShared(this + 7);
  *a2 = HIBYTE(this[12].Ptr);
  *(_DWORD *)a3 = LOBYTE(this[16].Ptr) == 0;
  if ( this != (RTL_SRWLOCK *)-28 )
    ReleaseSRWLockShared(this + 7);
  if ( this[17].Ptr )
  {
    *a2 = 0;
    *(_DWORD *)a3 = 2;
  }
  else
  {
    ppv = 0;
    if ( CoCreateInstance(
           &_GUID_08d9dfdf_c6f7_404a_a20f_66eec0a609cd,
           0,
           4u,
           &_GUID_3d0423b1_bbd4_4c4a_8f20_da15228e0f3d,
           &ppv) >= 0
      && (*(int (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)ppv + 12))(*(_DWORD *)(*(_DWORD *)ppv + 12), ppv) < 0 )
    {
      *a2 = 0;
      *(_DWORD *)a3 = 4;
    }
    v4 = ppv;
    if ( ppv )
    {
      ppv = 0;
      (*(void (__thiscall **)(_DWORD, LPVOID))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
    }
  }
  return 0;
}
