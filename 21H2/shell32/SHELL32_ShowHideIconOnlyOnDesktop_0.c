/*
 * XREFs of SHELL32_ShowHideIconOnlyOnDesktop_0 @ 0x180500518
 * Callers:
 *     SHELL32_ShowHideIconOnlyOnDesktop @ 0x1802CC310 (SHELL32_ShowHideIconOnlyOnDesktop.c)
 * Callees:
 *     sub_180093F10 @ 0x180093F10 (sub_180093F10.c)
 *     __security_check_cookie @ 0x180114150 (__security_check_cookie.c)
 */

int __fastcall SHELL32_ShowHideIconOnlyOnDesktop_0(__int64 *a1)
{
  __int64 v1; // rax
  int result; // eax
  wchar_t **v3; // rbx
  int pvData[4]; // [rsp+30h] [rbp-288h] BYREF
  WCHAR pszValue[40]; // [rsp+40h] [rbp-278h] BYREF
  WCHAR pszSubKey[264]; // [rsp+90h] [rbp-228h] BYREF

  v1 = 0x44D7A00A26EE0668LL - *a1;
  if ( *a1 == 0x44D7A00A26EE0668LL )
    v1 = 0x8386C964B0BE7193uLL - a1[1];
  if ( !v1 )
    a1 = &qword_180678190;
  result = api_ms_win_shlwapi_ie_l1_1_0_24(a1, pszValue, 39LL);
  if ( result >= 0 )
  {
    v3 = off_1805FDC68;
    do
    {
      if ( (__int64)v3 >= (__int64)off_1805FDC78 )
        break;
      result = sub_180093F10(
                 (char *)pszSubKey,
                 260LL,
                 (const char *)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\%s",
                 *v3);
      if ( result >= 0 )
      {
        pvData[0] = 1;
        result = SHSetValueW(HKEY_CURRENT_USER, pszSubKey, pszValue, 4u, pvData, 4u);
        if ( result > 0 )
          result = (unsigned __int16)result | 0x80070000;
      }
      ++v3;
    }
    while ( result >= 0 );
  }
  return result;
}
