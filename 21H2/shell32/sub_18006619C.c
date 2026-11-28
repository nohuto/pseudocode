/*
 * XREFs of sub_18006619C @ 0x18006619C
 * Callers:
 *     sub_1800660F4 @ 0x1800660F4 (sub_1800660F4.c)
 * Callees:
 *     sub_1800A15B8 @ 0x1800A15B8 (sub_1800A15B8.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

char sub_18006619C()
{
  char v0; // di
  __int64 v1; // rcx
  DWORD v2; // ebx
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-98h] BYREF
  DWORD cValues; // [rsp+78h] [rbp-90h] BYREF
  DWORD cchValueName[3]; // [rsp+7Ch] [rbp-8Ch] BYREF
  WCHAR ValueName[512]; // [rsp+88h] [rbp-80h] BYREF

  v0 = 0;
  if ( !RegOpenKeyExW(
          HKEY_LOCAL_MACHINE,
          L"SOFTWARE\\Microsoft\\Function Discovery\\RegistryStore\\Publication\\Explorer",
          0,
          1u,
          &hKey) )
  {
    if ( (int)sub_1800A15B8(v1, &hMem) >= 0 )
    {
      if ( !RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL) )
      {
        v2 = cValues;
        do
        {
          if ( !v2 )
            break;
          cchValueName[0] = 512;
          if ( !RegEnumValueW(hKey, v2 - 1, ValueName, cchValueName, 0LL, 0LL, 0LL, 0LL)
            && wcsstr(ValueName, (const wchar_t *)hMem) )
          {
            v0 = 1;
          }
          --v2;
        }
        while ( !v0 );
      }
      LocalFree(hMem);
    }
    RegCloseKey(hKey);
  }
  return v0;
}
