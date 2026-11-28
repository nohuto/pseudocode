/*
 * XREFs of ?CPL_IsLegacyCanonicalNameListedUnderKey@@YG_NPBG0@Z @ 0x69AF02A2
 * Callers:
 *     _SHELL32_CPL_IsLegacyCanonicalNameListedUnderKey@8 @ 0x69AD4580 (_SHELL32_CPL_IsLegacyCanonicalNameListedUnderKey@8.c)
 *     ?CPL_DoesPolicyAllow@@YG_NPBG00@Z @ 0x69AF0083 (-CPL_DoesPolicyAllow@@YG_NPBG00@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

bool __fastcall CPL_IsLegacyCanonicalNameListedUnderKey(const WCHAR *a1, int a2)
{
  bool v2; // bl
  unsigned int v4; // esi
  DWORD v5; // esi
  unsigned __int16 *v7; // [esp+0h] [ebp-430h]
  unsigned int v8; // [esp+4h] [ebp-42Ch]
  HKEY hKey; // [esp+10h] [ebp-420h] BYREF
  HKEY phkResult; // [esp+14h] [ebp-41Ch] BYREF
  DWORD cchName; // [esp+18h] [ebp-418h] BYREF
  WCHAR String1[260]; // [esp+1Ch] [ebp-414h] BYREF
  WCHAR Name[260]; // [esp+224h] [ebp-20Ch] BYREF

  v2 = 0;
  v4 = 0;
  while ( !v2 )
  {
    if ( CompareStringOrdinal(a1, -1, (&off_698277C4)[v4], -1, 1) == 2 )
      v2 = IsNameListedUnderKey(off_698277C0[v4], a2) != 0;
    v4 += 3;
    if ( v4 >= 93 )
    {
      if ( !v2
        && !RegOpenKeyExW(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Control Panel\\Legacy CPL Map",
              0,
              8u,
              &phkResult) )
      {
        cchName = 260;
        v5 = 0;
        do
        {
          if ( RegEnumKeyExW(phkResult, v5, Name, &cchName, 0, 0, 0, 0) )
            break;
          if ( !RegOpenKeyExW(phkResult, Name, 0, 1u, &hKey) )
          {
            if ( SHRegGetStringEx(0, hKey, (const WCHAR *)&stru_6987E51C, 2u, String1, 0x104u, v7, v8) >= 0
              && CompareStringOrdinal(String1, -1, a1, -1, 1) == 2 )
            {
              v2 = IsNameListedUnderKey(Name, a2) != 0;
            }
            RegCloseKey(hKey);
          }
          ++v5;
        }
        while ( !v2 );
        RegCloseKey(phkResult);
      }
      return v2;
    }
  }
  return v2;
}
