/*
 * XREFs of _ShowHideIconOnlyOnDesktop@4 @ 0x69C87F63
 * Callers:
 *     _SHELL32_ShowHideIconOnlyOnDesktop@4 @ 0x69AD4B70 (_SHELL32_ShowHideIconOnlyOnDesktop@4.c)
 * Callees:
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 *     ?StringCchPrintfW@@YAJPAGIPBGZZ @ 0x699385D0 (-StringCchPrintfW@@YAJPAGIPBGZZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __usercall ShowHideIconOnlyOnDesktop@<eax>(int a1@<ecx>, va_list a2@<edi>)
{
  int result; // eax
  wchar_t **v4; // esi
  const struct _GUID *v5; // [esp+0h] [ebp-264h]
  int pvData; // [esp+4h] [ebp-260h] BYREF
  WCHAR pszSubKey[260]; // [esp+8h] [ebp-25Ch] BYREF
  WCHAR pszValue[40]; // [esp+210h] [ebp-54h] BYREF

  if ( IsEqualGUID(v5, (const struct _GUID *)pvData) )
    result = SHStringFromGUIDW(&CLSID_ControlPanelRecent, pszValue, 39);
  else
    result = SHStringFromGUIDW(a1, pszValue, 39);
  if ( result >= 0 )
  {
    v4 = off_6982A984;
    do
    {
      if ( (int)v4 >= (int)&stru_6982A98C )
        break;
      result = StringCchPrintfW(
                 a2,
                 pszSubKey,
                 260,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\HideDesktopIcons\\%s",
                 *v4);
      if ( result >= 0 )
      {
        pvData = 1;
        result = SHSetValueW(HKEY_CURRENT_USER, pszSubKey, pszValue, 4u, &pvData, 4u);
        if ( result > 0 )
          result = (unsigned __int16)result | 0x80070000;
      }
      ++v4;
    }
    while ( result >= 0 );
  }
  return result;
}
