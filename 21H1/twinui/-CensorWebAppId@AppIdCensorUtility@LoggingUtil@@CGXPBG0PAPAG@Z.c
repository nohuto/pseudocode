/*
 * XREFs of ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z @ 0x103D0E08
 * Callers:
 *     ?CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SGJPBGPAPAG@Z @ 0x103D0D94 (-CensorAppIdBuffer@AppIdCensorUtility@LoggingUtil@@SGJPBGPAPAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z @ 0x101A9EE6 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x101A9F2B (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?ExtractDomain@AppIdCensorUtility@LoggingUtil@@CG_NPBGPAPAG@Z @ 0x103D1318 (-ExtractDomain@AppIdCensorUtility@LoggingUtil@@CG_NPBGPAPAG@Z.c)
 *     ?UrlUnescapeInplace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJXZ @ 0x103D2F23 (-UrlUnescapeInplace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE.c)
 */

void __userpurge LoggingUtil::AppIdCensorUtility::CensorWebAppId(
        const wchar_t *a1@<edx>,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  bool Domain; // bl
  unsigned __int16 *v6; // eax
  int v7; // ecx
  const unsigned __int16 *v8; // [esp+0h] [ebp-2Ch]
  unsigned __int16 **v9; // [esp+4h] [ebp-28h]
  _DWORD v10[3]; // [esp+8h] [ebp-24h] BYREF
  int v11; // [esp+14h] [ebp-18h] BYREF
  int v12; // [esp+18h] [ebp-14h]
  int v13; // [esp+1Ch] [ebp-10h]
  int v14; // [esp+20h] [ebp-Ch] BYREF
  int v15; // [esp+24h] [ebp-8h]
  int v16; // [esp+28h] [ebp-4h]

  Domain = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    &v14,
    L"Microsoft.Edge.",
    0xFFFFFFFF);
  v6 = _wcsstr(a1, L"http");
  if ( !v6 )
    goto LABEL_7;
  memset(v10, 0, sizeof(v10));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(v10, v6, 0xFFFFFFFF);
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::UrlUnescapeInplace(v10) >= 0 )
  {
    v11 = 0;
    v12 = 0;
    v13 = 0;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
    v12 = -1;
    v13 = -1;
    Domain = LoggingUtil::AppIdCensorUtility::ExtractDomain(v8, v9);
    if ( Domain )
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v14, &v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v10);
  if ( !Domain )
LABEL_7:
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
      &v14,
      L"FailedToParseWebDomain");
  v7 = v14;
  v14 = 0;
  v16 = 0;
  *(_DWORD *)a2 = v7;
  v15 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v14);
}
