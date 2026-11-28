/*
 * XREFs of GetInstallLanguage @ 0x180546BE8
 * Callers:
 *     LoadMUILibraryW @ 0x180547308 (LoadMUILibraryW.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _wcsnicmp @ 0x180115110 (_wcsnicmp.c)
 */

__int64 GetInstallLanguage()
{
  LSTATUS v0; // ebx
  int v1; // ebx
  const wchar_t **i; // rdi
  DWORD cbData; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  wchar_t Data; // [rsp+40h] [rbp-18h] BYREF

  if ( !word_180706434 )
  {
    cbData = 6;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Active Setup\\Installed Components\\{89820200-ECBD-11CF-8B85-00AA005B4383}",
            0,
            1u,
            &hKey) )
    {
      v0 = RegQueryValueExW(hKey, L"Locale", 0LL, 0LL, (LPBYTE)&Data, &cbData);
      RegCloseKey(hKey);
      if ( !v0 )
      {
        v1 = 0;
        for ( i = (const wchar_t **)&off_1805FD7C0; wcsnicmp(&Data, *i, 3uLL); i += 2 )
        {
          if ( (unsigned int)++v1 >= 0x1C )
            return (unsigned __int16)word_180706434;
        }
        word_180706434 = *((_WORD *)&off_1805FD7C0 + 8 * v1 + 4);
      }
    }
  }
  return (unsigned __int16)word_180706434;
}
