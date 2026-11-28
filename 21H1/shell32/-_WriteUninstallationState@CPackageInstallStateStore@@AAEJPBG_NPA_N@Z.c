/*
 * XREFs of ?_WriteUninstallationState@CPackageInstallStateStore@@AAEJPBG_NPA_N@Z @ 0x69BE0DED
 * Callers:
 *     ?BeginUninstall@CPackageInstallStateStore@@UAGJPBG@Z @ 0x69BDF160 (-BeginUninstall@CPackageInstallStateStore@@UAGJPBG@Z.c)
 *     ?_EndUninstallHelper@CPackageInstallStateStore@@AAEJPBGHPA_N@Z @ 0x69BE0390 (-_EndUninstallHelper@CPackageInstallStateStore@@AAEJPBGHPA_N@Z.c)
 * Callees:
 *     ?SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z @ 0x6991748D (-SHRegGetDWORD@@YGJPAUHKEY__@@PBG1PAK@Z.c)
 *     ?Unlock@CBaseMutex@@QAEXXZ @ 0x69965FCB (-Unlock@CBaseMutex@@QAEXXZ.c)
 *     ?SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z @ 0x69968833 (-SHRegSetDWORD@@YGJPAUHKEY__@@PBG1K@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?InitializeAndLock@CPerUserGlobalMutex@@UAEJPBG0K@Z @ 0x69BDF7F0 (-InitializeAndLock@CPerUserGlobalMutex@@UAEJPBG0K@Z.c)
 */

int __thiscall CPackageInstallStateStore::_WriteUninstallationState(
        CPackageInstallStateStore *this,
        LPCWSTR pszValue,
        bool a3,
        bool *a4)
{
  int v4; // esi
  LSTATUS v5; // eax
  bool v6; // sf
  LSTATUS DWORD; // eax
  LSTATUS v8; // eax
  bool v9; // sf
  HKEY v10; // eax
  const unsigned __int16 *v12; // [esp+0h] [ebp-23Ch]
  const unsigned __int16 *v13; // [esp+0h] [ebp-23Ch]
  unsigned int *v14; // [esp+4h] [ebp-238h]
  unsigned int v15; // [esp+4h] [ebp-238h]
  void **v16; // [esp+10h] [ebp-22Ch] BYREF
  _WORD v17[260]; // [esp+14h] [ebp-228h] BYREF
  int v18; // [esp+21Ch] [ebp-20h]
  char v19; // [esp+220h] [ebp-1Ch]
  _BYTE pvData[4]; // [esp+224h] [ebp-18h] BYREF
  HKEY phkResult; // [esp+228h] [ebp-14h] BYREF
  int v22; // [esp+238h] [ebp-4h]

  v18 = 0;
  v19 = 0;
  *a4 = 0;
  v17[0] = 0;
  v16 = &CPerUserGlobalMutex::`vftable';
  v22 = 0;
  v4 = CPerUserGlobalMutex::InitializeAndLock((HANDLE *)&v16, L"PkgUninstallationStateStore", 0, 0xFFFFFFFF);
  if ( v4 < 0 )
    goto LABEL_16;
  phkResult = 0;
  LOBYTE(v22) = 1;
  v5 = RegOpenCurrentUser(0x20019u, &phkResult);
  v4 = v5;
  v6 = v5 < 0;
  if ( v5 > 0 )
  {
    v4 = (unsigned __int16)v5 | 0x80070000;
    v6 = 1;
  }
  if ( !v6 )
  {
    DWORD = SHRegGetDWORD(
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
              phkResult,
              pszValue,
              pvData,
              v12,
              v14);
    if ( a3 )
    {
      if ( DWORD >= 0 )
      {
        v8 = SHDeleteValueW(
               phkResult,
               L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
               pszValue);
        v4 = v8;
        v9 = v8 < 0;
        if ( v8 <= 0 )
          goto LABEL_12;
        v4 = (unsigned __int16)v8 | 0x80070000;
LABEL_11:
        v9 = v4 < 0;
LABEL_12:
        if ( !v9 )
          *a4 = 1;
      }
    }
    else if ( DWORD < 0 )
    {
      v4 = SHRegSetDWORD(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Package Uninstallation",
             phkResult,
             pszValue,
             (const unsigned __int16 *)1,
             v13,
             v15);
      goto LABEL_11;
    }
  }
  LOBYTE(v22) = 2;
  v10 = phkResult;
  phkResult = 0;
  if ( v10 )
    RegCloseKey(v10);
LABEL_16:
  v22 = 3;
  CBaseMutex::Unlock((CBaseMutex *)v17);
  return v4;
}
