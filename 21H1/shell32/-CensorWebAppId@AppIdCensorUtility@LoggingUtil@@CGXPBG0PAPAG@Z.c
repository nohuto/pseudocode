/*
 * XREFs of ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z @ 0x69C38237
 * Callers:
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SGJPBGPAPAG@Z @ 0x69C38125 (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SGJPBGPAPAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z @ 0x69A1EB7B (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z.c)
 *     ?ExtractDomain@AppIdCensorUtility@LoggingUtil@@CG_NPBGPAPAG@Z @ 0x69C38826 (-ExtractDomain@AppIdCensorUtility@LoggingUtil@@CG_NPBGPAPAG@Z.c)
 *     ?UrlUnescapeInplace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJXZ @ 0x69C3B3A0 (-UrlUnescapeInplace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE.c)
 */

void __userpurge LoggingUtil::AppIdCensorUtility::CensorWebAppId(
        const wchar_t *a1@<edx>,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  bool Domain; // bl
  wchar_t *v6; // eax
  char *v7; // eax
  const unsigned __int16 *v8; // [esp+0h] [ebp-44h]
  unsigned __int16 **v9; // [esp+4h] [ebp-40h]
  char *v10[3]; // [esp+10h] [ebp-34h] BYREF
  int v11; // [esp+1Ch] [ebp-28h] BYREF
  int v12; // [esp+20h] [ebp-24h]
  int v13; // [esp+24h] [ebp-20h]
  char *v14; // [esp+28h] [ebp-1Ch] BYREF
  int v15; // [esp+2Ch] [ebp-18h]
  int v16; // [esp+30h] [ebp-14h]
  int v17; // [esp+40h] [ebp-4h]

  Domain = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    &v14,
    L"Microsoft.Edge.",
    0xFFFFFFFF);
  v6 = _wcsstr(a1, L"http");
  if ( !v6 )
    goto LABEL_7;
  memset(v10, 0, sizeof(v10));
  LOBYTE(v17) = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(v10, v6, 0xFFFFFFFF);
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::UrlUnescapeInplace(v10) >= 0 )
  {
    v11 = 0;
    v12 = 0;
    v13 = 0;
    LOBYTE(v17) = 2;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
    v12 = -1;
    v13 = -1;
    Domain = LoggingUtil::AppIdCensorUtility::ExtractDomain(v8, v9);
    if ( Domain )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v14, &v11);
    LOBYTE(v17) = 3;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  }
  LOBYTE(v17) = 4;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
  if ( !Domain )
LABEL_7:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
      &v14,
      L"FailedToParseWebDomain");
  v7 = v14;
  v14 = 0;
  v16 = 0;
  v15 = 0;
  *(_DWORD *)a2 = v7;
  v17 = 5;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
}
