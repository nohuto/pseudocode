/*
 * XREFs of ?_CachedStagingInfoClearDrive@CCDBurn@@CGXH@Z @ 0x69A2CC1C
 * Callers:
 *     ?_SetCachedStagingInfo@CCDBurn@@CGXPBGH@Z @ 0x69A32DC6 (-_SetCachedStagingInfo@CCDBurn@@CGXPBGH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CCDBurn::_CachedStagingInfoClearDrive(void *this)
{
  DWORD v2; // esi
  LSTATUS i; // eax
  HKEY phkResult; // [esp+4h] [ebp-218h] BYREF
  void *pvData; // [esp+8h] [ebp-214h] BYREF
  DWORD pcbData; // [esp+Ch] [ebp-210h] BYREF
  WCHAR pszSubKey[260]; // [esp+10h] [ebp-20Ch] BYREF

  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\StagingInfo",
          0,
          0x20019u,
          &phkResult) )
  {
    v2 = 0;
    for ( i = RegEnumKeyW(phkResult, 0, pszSubKey, 0x104u); !i; i = RegEnumKeyW(phkResult, v2, pszSubKey, 0x104u) )
    {
      pcbData = 4;
      if ( !SHGetValueW(phkResult, pszSubKey, L"DriveNumber", 0, &pvData, &pcbData) && this == pvData )
        SHDeleteValueW(phkResult, pszSubKey, L"DriveNumber");
      ++v2;
    }
    RegCloseKey(phkResult);
  }
}
