/*
 * XREFs of ?_GetDriveLetterBasedStagingPath@CCDBurn@@CGHHPAGK@Z @ 0x69A3023F
 * Callers:
 *     ?_EnsureStagingFolder@CCDBurn@@CGHHPBGPAGK@Z @ 0x69A2E644 (-_EnsureStagingFolder@CCDBurn@@CGHHPBGPAGK@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

BOOL __userpurge CCDBurn::_GetDriveLetterBasedStagingPath@<eax>(
        _WORD *a1@<edx>,
        int a2@<ecx>,
        int a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  BOOL v6; // esi
  DWORD v7; // edi
  LSTATUS i; // eax
  HKEY phkResult; // [esp+Ch] [ebp-218h] BYREF
  int pvData; // [esp+10h] [ebp-214h] BYREF
  DWORD pcbData; // [esp+14h] [ebp-210h] BYREF
  WCHAR pszSubKey[260]; // [esp+18h] [ebp-20Ch] BYREF

  v6 = 0;
  *a1 = 0;
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
          0,
          0x20019u,
          &phkResult) )
  {
    v7 = 0;
    for ( i = RegEnumKeyW(phkResult, 0, pszSubKey, 0x104u); !i; i = RegEnumKeyW(phkResult, v7, pszSubKey, 0x104u) )
    {
      pcbData = 4;
      if ( !SHGetValueW(phkResult, pszSubKey, L"DriveNumber", 0, &pvData, &pcbData) && a2 == pvData )
      {
        pcbData = 520;
        v6 = SHGetValueW(phkResult, pszSubKey, L"StagingPath", 0, a1, &pcbData) == 0;
        break;
      }
      ++v7;
    }
    RegCloseKey(phkResult);
  }
  return v6;
}
