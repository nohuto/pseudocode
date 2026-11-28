/*
 * XREFs of ?_GetRegKeyLastWriteTime@@YGJPAUHKEY__@@PBG1W4REG_LAST_WRITE_OPTION@@PAU_FILETIME@@@Z @ 0x103DCBEC
 * Callers:
 *     ?IsStale@CExtensionList@@UAGJW4ExtensionListStalenessFlags@@PAH@Z @ 0x103DBF60 (-IsStale@CExtensionList@@UAGJW4ExtensionListStalenessFlags@@PAH@Z.c)
 *     ?_GetLastExtensionCatalogWriteTime@CExtensionList@@AAEJPAU_FILETIME@@@Z @ 0x103DCAC8 (-_GetLastExtensionCatalogWriteTime@CExtensionList@@AAEJPAU_FILETIME@@@Z.c)
 *     ?_Initialize@CExtensionList@@AAEJPBG0@Z @ 0x103DCDB0 (-_Initialize@CExtensionList@@AAEJPBG0@Z.c)
 *     ?_RecordUsageDataLastWriteTime@CExtensionList@@AAEJXZ @ 0x103DD9B3 (-_RecordUsageDataLastWriteTime@CExtensionList@@AAEJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100DC204 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 */

int __userpurge _GetRegKeyLastWriteTime@<eax>(
        int a1@<edx>,
        HKEY a2@<ecx>,
        size_t *a3@<esi>,
        int a4,
        int a5,
        PFILETIME lpftLastWriteTime)
{
  int v7; // esi
  LSTATUS v8; // eax
  bool v9; // sf
  DWORD v10; // esi
  LSTATUS InfoKeyW; // eax
  signed int v12; // edi
  bool v13; // sf
  LSTATUS v14; // eax
  bool v15; // sf
  DWORD cchName; // [esp+Ch] [ebp-230h] BYREF
  LPCWSTR lpSubKey[3]; // [esp+10h] [ebp-22Ch] BYREF
  _FILETIME ftLastWriteTime; // [esp+1Ch] [ebp-220h] BYREF
  HKEY phkResult; // [esp+24h] [ebp-218h] BYREF
  WCHAR Name[262]; // [esp+28h] [ebp-214h] BYREF

  lpftLastWriteTime->dwLowDateTime = 0;
  lpftLastWriteTime->dwHighDateTime = 0;
  memset(lpSubKey, 0, sizeof(lpSubKey));
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
         (const wchar_t *)lpftLastWriteTime,
         a3,
         lpSubKey,
         (unsigned int)L"%s\\%s",
         a1,
         a4);
  if ( v7 >= 0 )
  {
    if ( a5 == 1 )
      v8 = RegCreateKeyExW(a2, lpSubKey[0], 0, 0, 0, 0xF003Fu, 0, &phkResult, 0);
    else
      v8 = RegOpenKeyExW(a2, lpSubKey[0], 0, 0x20019u, &phkResult);
    v7 = v8;
    v9 = v8 < 0;
    if ( v8 > 0 )
    {
      v7 = (unsigned __int16)v8 | 0x80070000;
      v9 = 1;
    }
    if ( v9 )
    {
      if ( v7 == -2147024894 && !a5 )
      {
        GetSystemTimeAsFileTime(lpftLastWriteTime);
        v7 = 0;
      }
    }
    else
    {
      v10 = 0;
      InfoKeyW = RegQueryInfoKeyW(phkResult, 0, 0, 0, 0, 0, 0, 0, 0, 0, 0, lpftLastWriteTime);
      v12 = InfoKeyW;
      v13 = InfoKeyW < 0;
      if ( InfoKeyW <= 0 )
        goto LABEL_17;
      v12 = (unsigned __int16)InfoKeyW | 0x80070000;
      while ( 1 )
      {
        v13 = v12 < 0;
LABEL_17:
        if ( v13 )
          break;
        cchName = 260;
        v14 = RegEnumKeyExW(phkResult, v10, Name, &cchName, 0, 0, 0, &ftLastWriteTime);
        v12 = v14;
        v15 = v14 < 0;
        if ( v14 > 0 )
        {
          v12 = (unsigned __int16)v14 | 0x80070000;
          v15 = 1;
        }
        if ( !v15 && CompareFileTime(&ftLastWriteTime, lpftLastWriteTime) > 0 )
          *lpftLastWriteTime = ftLastWriteTime;
        ++v10;
      }
      v7 = v12 != -2147024637 ? v12 : 0;
      if ( v7 >= 0 )
      {
        GetSystemTimeAsFileTime(&ftLastWriteTime);
        if ( CompareFileTime(&ftLastWriteTime, lpftLastWriteTime) < 0 )
          *lpftLastWriteTime = ftLastWriteTime;
      }
      RegCloseKey(phkResult);
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)lpSubKey);
  return v7;
}
