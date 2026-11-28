/*
 * XREFs of ?GetShareHistory@CSettingsManager@@QAEJPA_NPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x10212B1E
 * Callers:
 *     ?GetSearchPrivacySetting@CConnectedSearchShellService@@UAGJPAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@PAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8930 (-GetSearchPrivacySetting@CConnectedSearchShellService@@UAGJPAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@PA.c)
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x101F8A00 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UAGJPAHPAW4SETTINGS_ENFORCEMENT_LEVE.c)
 * Callees:
 *     ?SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z @ 0x101024D0 (-SHRegSetBOOL@@YGJPAUHKEY__@@PBG1H@Z.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QAEJXZ @ 0x10207F82 (-ClearAllCookies@CConnectedSearchTransport@@QAEJXZ.c)
 */

int __thiscall CSettingsManager::GetShareHistory(RTL_SRWLOCK *this, bool *a2, enum SETTINGS_ENFORCEMENT_LEVEL *a3)
{
  RTL_SRWLOCK *v4; // edi
  bool v5; // zf
  CConnectedSearchTransport *v6; // ecx
  char Ptr; // al
  const unsigned __int16 *v9; // [esp+0h] [ebp-Ch]
  int v10; // [esp+4h] [ebp-8h]

  v4 = this + 8;
  AcquireSRWLockShared(this + 8);
  v5 = BYTE1(this[16].Ptr) == 0;
  *a2 = (bool)this[13].Ptr;
  *(_DWORD *)a3 = v5;
  if ( v4 )
    ReleaseSRWLockShared(v4);
  AcquireSRWLockExclusive(this + 10);
  Ptr = (char)this[15].Ptr;
  if ( *a2 )
  {
    if ( Ptr
      && CConnectedSearchTransport::ClearAllCookies(v6) >= 0
      && SHRegSetBOOL(
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
           HKEY_CURRENT_USER,
           (const WCHAR *)&stru_1003F7B0,
           0,
           v9,
           v10) >= 0 )
    {
      LOBYTE(this[15].Ptr) = 0;
    }
  }
  else if ( !Ptr
         && CConnectedSearchTransport::ClearAllCookies(v6) >= 0
         && SHRegSetBOOL(
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              HKEY_CURRENT_USER,
              (const WCHAR *)&stru_1003F7B0,
              (const unsigned __int16 *)1,
              v9,
              v10) >= 0 )
  {
    LOBYTE(this[15].Ptr) = 1;
  }
  if ( this != (RTL_SRWLOCK *)-40 )
    ReleaseSRWLockExclusive(this + 10);
  return 0;
}
