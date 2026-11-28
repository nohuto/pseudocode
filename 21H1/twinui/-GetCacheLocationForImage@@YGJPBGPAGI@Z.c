/*
 * XREFs of ?GetCacheLocationForImage@@YGJPBGPAGI@Z @ 0x10303F60
 * Callers:
 *     ?_AddContactProperties@CAppInstanceFolder@@AAEJPAUIPropertyStore@@PBG@Z @ 0x1030541A (-_AddContactProperties@CAppInstanceFolder@@AAEJPAUIPropertyStore@@PBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJPBGZZ @ 0x100B6C30 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAAJP.c)
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x10126A49 (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x10126A9A (__EH_prolog3_GS.c)
 *     ?_ReplacePeriodsWithUnderscores@@YGXPAG@Z @ 0x10305F27 (-_ReplacePeriodsWithUnderscores@@YGXPAG@Z.c)
 */

int __userpurge GetCacheLocationForImage@<eax>(
        WCHAR *a1@<edx>,
        WCHAR *a2@<ecx>,
        const unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned int a5)
{
  int v6; // esi
  signed int LastError; // eax
  bool v8; // sf
  unsigned __int16 *v10; // [esp+0h] [ebp-238h]
  LPCWSTR lpszUrlName[3]; // [esp+10h] [ebp-228h] BYREF
  DWORD pcchUnescaped; // [esp+1Ch] [ebp-21Ch] BYREF
  WCHAR pszUnescaped[266]; // [esp+20h] [ebp-218h] BYREF
  int v14; // [esp+234h] [ebp-4h]

  pcchUnescaped = 260;
  v6 = UrlUnescapeW(a2, pszUnescaped, &pcchUnescaped, 0);
  if ( v6 >= 0 )
  {
    _ReplacePeriodsWithUnderscores(v10);
    memset(lpszUrlName, 0, sizeof(lpszUrlName));
    v14 = 0;
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           (int)lpszUrlName,
           (int)L"%s%s%s",
           L"temp:",
           pszUnescaped,
           L"\\thumb");
    if ( v6 >= 0 )
    {
      if ( CreateUrlCacheEntryW(lpszUrlName[0], 0, L"png", a1, 0) )
      {
        v6 = 0;
      }
      else
      {
        LastError = GetLastError();
        v6 = LastError;
        v8 = LastError < 0;
        if ( LastError > 0 )
        {
          v6 = (unsigned __int16)LastError | 0x80070000;
          v8 = 1;
        }
        if ( !v8 )
          v6 = -2147467259;
      }
    }
    v14 = -1;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)lpszUrlName);
  }
  return v6;
}
