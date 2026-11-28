/*
 * XREFs of ?_HasPublishedItems@CPublishedItemsService@@AAE_NXZ @ 0x69967862
 * Callers:
 *     ?_StartService@CPublishedItemsService@@AAEJXZ @ 0x699677FA (-_StartService@CPublishedItemsService@@AAEJXZ.c)
 * Callees:
 *     _SHGetUserSid@8 @ 0x6991AC5D (_SHGetUserSid@8.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __thiscall CPublishedItemsService::_HasPublishedItems(CPublishedItemsService *this)
{
  char v1; // bl
  int v2; // ecx
  DWORD v3; // esi
  HLOCAL hMem; // [esp+4h] [ebp-414h] BYREF
  HKEY phkResult; // [esp+8h] [ebp-410h] BYREF
  DWORD cchValueName; // [esp+Ch] [ebp-40Ch] BYREF
  DWORD cValues; // [esp+10h] [ebp-408h] BYREF
  WCHAR ValueName[512]; // [esp+14h] [ebp-404h] BYREF

  v1 = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Function Discovery\\RegistryStore\\Publication\\Explorer",
          0,
          1u,
          &phkResult) )
  {
    if ( SHGetUserSid(v2, (LPWSTR *)&hMem) >= 0 )
    {
      if ( !RegQueryInfoKeyW(phkResult, 0, 0, 0, 0, 0, 0, &cValues, 0, 0, 0, 0) )
      {
        v3 = cValues;
        do
        {
          if ( !v3 )
            break;
          cchValueName = 512;
          if ( !RegEnumValueW(phkResult, v3 - 1, ValueName, &cchValueName, 0, 0, 0, 0)
            && _wcsstr(ValueName, (const wchar_t *)hMem) )
          {
            v1 = 1;
          }
          --v3;
        }
        while ( !v1 );
      }
      LocalFree(hMem);
    }
    RegCloseKey(phkResult);
  }
  return v1;
}
