/*
 * XREFs of sub_180547F68 @ 0x180547F68
 * Callers:
 *     sub_180548688 @ 0x180548688 (sub_180548688.c)
 * Callees:
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 *     _o__wcsnicmp @ 0x180115490 (_o__wcsnicmp.c)
 */

__int64 sub_180547F68()
{
  LSTATUS v0; // ebx
  unsigned int v1; // ebx
  wchar_t **v2; // rdi
  DWORD cbData; // [rsp+30h] [rbp-28h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-20h] BYREF
  BYTE Data[8]; // [rsp+40h] [rbp-18h] BYREF

  if ( !word_1807074B0 )
  {
    cbData = 6;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Active Setup\\Installed Components\\{89820200-ECBD-11CF-8B85-00AA005B4383}",
            0,
            1u,
            &hKey) )
    {
      v0 = RegQueryValueExW(hKey, L"Locale", 0LL, 0LL, Data, &cbData);
      RegCloseKey(hKey);
      if ( !v0 )
      {
        v1 = 0;
        v2 = &off_1805FE8E0;
        while ( (unsigned int)o__wcsnicmp() )
        {
          ++v1;
          v2 += 2;
          if ( v1 >= 0x1C )
            return (unsigned __int16)word_1807074B0;
        }
        word_1807074B0 = *((_WORD *)&off_1805FE8E0 + 8 * (int)v1 + 4);
      }
    }
  }
  return (unsigned __int16)word_1807074B0;
}
