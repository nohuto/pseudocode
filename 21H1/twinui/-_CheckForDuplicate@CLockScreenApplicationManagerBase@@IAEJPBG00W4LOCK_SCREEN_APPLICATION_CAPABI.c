/*
 * XREFs of ?_CheckForDuplicate@CLockScreenApplicationManagerBase@@IAEJPBG00W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PAI@Z @ 0x103E6543
 * Callers:
 *     ?_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IAEJPBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@0PAUIPropertyStore@@020@Z @ 0x103E63D0 (-_BiUpdateLockScreenDelta@CLockScreenApplicationManagerBase@@IAEJPBGW4LOCK_SCREEN_APPLICATION_CA.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x100EE05B (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x101DCDFA (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 */

signed int __userpurge CLockScreenApplicationManagerBase::_CheckForDuplicate@<eax>(
        unsigned __int16 *a1@<edi>,
        unsigned int a2@<esi>,
        int a3,
        const WCHAR *a4,
        const WCHAR *a5,
        int a6,
        _DWORD *a7)
{
  const wchar_t *v7; // eax
  signed int v8; // esi
  DWORD v9; // edi
  int v10; // eax
  bool v11; // sf
  LSTATUS v12; // eax
  bool v13; // sf
  unsigned int v14; // eax
  LSTATUS v15; // eax
  bool v16; // sf
  unsigned __int16 *v18; // [esp-8h] [ebp-63Ch]
  unsigned int v19; // [esp-4h] [ebp-638h]
  DWORD pcchName; // [esp+0h] [ebp-634h] BYREF
  DWORD cSubKeys; // [esp+4h] [ebp-630h] BYREF
  _DWORD *v22; // [esp+8h] [ebp-62Ch]
  LPCWCH v23; // [esp+Ch] [ebp-628h]
  LPCWCH lpString2; // [esp+10h] [ebp-624h]
  HKEY phkResult; // [esp+14h] [ebp-620h] BYREF
  WCHAR SubKey[260]; // [esp+18h] [ebp-61Ch] BYREF
  WCHAR String1[260]; // [esp+220h] [ebp-414h] BYREF
  WCHAR pszName[260]; // [esp+428h] [ebp-20Ch] BYREF

  lpString2 = a4;
  v23 = a5;
  v22 = a7;
  if ( a6 == 1 )
  {
    v7 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
  }
  else
  {
    v7 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    if ( a6 != 2 )
      v7 = L"BadKey";
  }
  v19 = a2;
  v8 = StringCchPrintfW((unsigned __int16 *)SubKey, 0x104u, L"%s\\%s", a3, v7);
  if ( v8 >= 0 )
  {
    v18 = a1;
    v9 = 0;
    v10 = RegOpenKeyExW(HKEY_USERS, SubKey, 0, 0x20019u, &phkResult);
    v11 = v10 < 0;
    if ( v10 > 0 )
    {
      v10 = (unsigned __int16)v10 | 0x80070000;
      v11 = v10 < 0;
    }
    if ( v11 )
    {
      return v10 != -2147024894 ? v10 : 0;
    }
    else
    {
      v12 = RegQueryInfoKeyW(phkResult, 0, 0, 0, &cSubKeys, 0, 0, 0, 0, 0, 0, 0);
      v8 = v12;
      v13 = v12 < 0;
      if ( v12 <= 0 )
        goto LABEL_31;
      v8 = (unsigned __int16)v12 | 0x80070000;
      while ( 1 )
      {
        v13 = v8 < 0;
LABEL_31:
        if ( v13 || v9 >= cSubKeys )
          break;
        if ( a6 == 1 )
          v14 = 1;
        else
          v14 = a6 == 2 ? 7 : 0;
        if ( v9 >= v14 )
          break;
        pcchName = 260;
        v15 = SHEnumKeyExW(phkResult, v9, pszName, &pcchName);
        v8 = v15;
        v16 = v15 < 0;
        if ( v15 > 0 )
        {
          v8 = (unsigned __int16)v15 | 0x80070000;
          v16 = 1;
        }
        if ( !v16
          && (CompareStringOrdinal(pszName, -1, lpString2, -1, 1) == 2
           || v23 && CompareStringOrdinal(pszName, -1, v23, -1, 1) == 2
           || SHRegGetStringEx(pszName, phkResult, (const WCHAR *)&stru_100967F0, 2u, String1, 0x104u, v18, v19) >= 0
           && (CompareStringOrdinal(String1, -1, lpString2, -1, 1) == 2
            || v23 && CompareStringOrdinal(String1, -1, v23, -1, 1) == 2)) )
        {
          ++*v22;
        }
        ++v9;
      }
      RegCloseKey(phkResult);
    }
  }
  return v8;
}
