/*
 * XREFs of ?_RemoveCachedDriveInfo@CCDBurn@@CGXXZ @ 0x6996DAE2
 * Callers:
 *     ?Start@CCDBurn@@UAGJIPAPAXPAI@Z @ 0x6996D9D0 (-Start@CCDBurn@@UAGJIPAPAXPAI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _WPP_SF_SS@24 @ 0x69A3575C (_WPP_SF_SS@24.c)
 */

void __stdcall CCDBurn::_RemoveCachedDriveInfo()
{
  DWORD v0; // esi
  LSTATUS i; // eax
  HKEY hKey; // [esp+0h] [ebp-214h] BYREF
  HKEY phkResult; // [esp+4h] [ebp-210h] BYREF
  WCHAR SubKey[260]; // [esp+8h] [ebp-20Ch] BYREF

  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\CD Burning\\Drives",
          0,
          0x20019u,
          &phkResult) )
  {
    v0 = 0;
    for ( i = RegEnumKeyW(phkResult, 0, SubKey, 0x104u); !i; i = RegEnumKeyW(phkResult, v0, SubKey, 0x104u) )
    {
      if ( !RegOpenKeyExW(phkResult, SubKey, 0, 2u, &hKey) )
      {
        RegDeleteValueW(hKey, L"Drive Type");
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_SS(*((_DWORD *)WPP_GLOBAL_Control + 4), *((_DWORD *)WPP_GLOBAL_Control + 5), SubKey, L"Drive Type");
        RegDeleteValueW(hKey, L"IsImapiDataBurnSupported");
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
          WPP_SF_SS(
            *((_DWORD *)WPP_GLOBAL_Control + 4),
            *((_DWORD *)WPP_GLOBAL_Control + 5),
            SubKey,
            L"IsImapiDataBurnSupported");
        RegCloseKey(hKey);
      }
      ++v0;
    }
    RegCloseKey(phkResult);
  }
}
