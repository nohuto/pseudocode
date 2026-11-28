/*
 * XREFs of GetInstallLanguage @ 0x69CC40FD
 * Callers:
 *     _LoadMUILibraryW@12 @ 0x69CC45F6 (_LoadMUILibraryW@12.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __o__wcsnicmp @ 0x6997CD98 (__o__wcsnicmp.c)
 */

__int16 GetInstallLanguage()
{
  int v0; // edi
  LSTATUS v1; // esi
  DWORD cbData; // [esp+0h] [ebp-14h] BYREF
  HKEY phkResult; // [esp+4h] [ebp-10h] BYREF
  BYTE Data[8]; // [esp+8h] [ebp-Ch] BYREF

  if ( !word_69D47CB8 )
  {
    cbData = 6;
    v0 = 0;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Active Setup\\Installed Components\\{89820200-ECBD-11CF-8B85-00AA005B4383}",
            0,
            1u,
            &phkResult) )
    {
      v1 = RegQueryValueExW(phkResult, L"Locale", 0, 0, Data, &cbData);
      RegCloseKey(phkResult);
      if ( !v1 )
      {
        while ( _o__wcsnicmp() )
        {
          if ( (unsigned int)++v0 >= 0x1C )
            return word_69D47CB8;
        }
        word_69D47CB8 = word_6982B00C[4 * v0];
      }
    }
  }
  return word_69D47CB8;
}
