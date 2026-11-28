/*
 * XREFs of ?_IsStagingPathOK@CCDBurn@@CGHPBG0@Z @ 0x69A3198A
 * Callers:
 *     ?_EnsureStagingFolder@CCDBurn@@CGHHPBGPAGK@Z @ 0x69A2E644 (-_EnsureStagingFolder@CCDBurn@@CGHHPBGPAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?RemoveVolumeNameBackslash@@YGXPAG@Z @ 0x69A2AECA (-RemoveVolumeNameBackslash@@YGXPAG@Z.c)
 */

BOOL __fastcall CCDBurn::_IsStagingPathOK(const WCHAR *a1, unsigned __int16 *a2)
{
  LPCWSTR v3; // ecx
  BOOL v4; // esi
  DWORD v5; // edi
  unsigned int v7; // [esp+0h] [ebp-634h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-630h]
  const WCHAR *lpString2; // [esp+8h] [ebp-62Ch]
  HKEY phkResult; // [esp+Ch] [ebp-628h] BYREF
  int pvData; // [esp+10h] [ebp-624h] BYREF
  DWORD pcbData; // [esp+14h] [ebp-620h] BYREF
  WCHAR String1[260]; // [esp+18h] [ebp-61Ch] BYREF
  WCHAR Name[260]; // [esp+220h] [ebp-414h] BYREF
  unsigned __int16 v15[260]; // [esp+428h] [ebp-20Ch] BYREF

  v15[0] = 0;
  StringCchCopyW(260, (char *)v15, a2, v7, v8);
  RemoveVolumeNameBackslash(v15);
  lpString2 = PathFindFileNameW(v3);
  v4 = 1;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
          0,
          0x20019u,
          &phkResult) )
  {
    v5 = 0;
    do
    {
      if ( RegEnumKeyW(phkResult, v5, Name, 0x104u) )
        break;
      pcbData = 4;
      if ( !SHGetValueW(phkResult, Name, L"Active", 0, &pvData, &pcbData) )
      {
        if ( pvData )
        {
          String1[0] = 0;
          pcbData = 520;
          if ( !SHGetValueW(phkResult, Name, L"StagingPath", 0, String1, &pcbData) )
            v4 = CompareStringOrdinal(String1, -1, a1, -1, 1) != 2
              || CompareStringOrdinal(Name, -1, lpString2, -1, 1) == 2;
        }
      }
      ++v5;
    }
    while ( v4 );
    RegCloseKey(phkResult);
  }
  return v4;
}
