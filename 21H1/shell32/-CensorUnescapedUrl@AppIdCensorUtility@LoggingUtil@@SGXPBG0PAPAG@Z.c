/*
 * XREFs of ?CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SGXPBG0PAPAG@Z @ 0x69C38193
 * Callers:
 *     ?PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG0W4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3A29D (-PinnedListAdded@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG0W4PINNEDLISTMODIFYCALLER@@@Z.c)
 *     ?PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG000W4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3A4A1 (-PinnedListRemoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBG000W4PINNEDLISTMODIFYCALLER@@.c)
 *     ?TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBGW4PINNEDLISTMODIFYCALLER@@@Z @ 0x69C3B1F5 (-TaskListTileMoved@PinningActivity@TaskbarPinningTelemetry@@QAEXPBGW4PINNEDLISTMODIFYCALLER@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z @ 0x69A1EB7B (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z.c)
 *     ?ExtractDomain@AppIdCensorUtility@LoggingUtil@@CG_NPBGPAPAG@Z @ 0x69C38826 (-ExtractDomain@AppIdCensorUtility@LoggingUtil@@CG_NPBGPAPAG@Z.c)
 */

void __stdcall LoggingUtil::AppIdCensorUtility::CensorUnescapedUrl(
        unsigned __int16 *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  char *v3; // eax
  const unsigned __int16 *v4; // [esp+0h] [ebp-38h]
  unsigned __int16 **v5; // [esp+4h] [ebp-34h]
  int v6; // [esp+10h] [ebp-28h] BYREF
  int v7; // [esp+14h] [ebp-24h]
  int v8; // [esp+18h] [ebp-20h]
  char *v9; // [esp+1Ch] [ebp-1Ch] BYREF
  int v10; // [esp+20h] [ebp-18h]
  int v11; // [esp+24h] [ebp-14h]
  int v12; // [esp+34h] [ebp-4h]

  v9 = 0;
  v10 = 0;
  v11 = 0;
  *(_DWORD *)a1 = 0;
  v12 = 1;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
    &v9,
    L"Microsoft.Edge.",
    0xFFFFFFFF);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
  v7 = -1;
  v8 = -1;
  if ( LoggingUtil::AppIdCensorUtility::ExtractDomain(v4, v5) )
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&v9, &v6);
  else
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
      &v9,
      L"FailedToParseWebDomain");
  v3 = v9;
  v9 = 0;
  v11 = 0;
  v10 = 0;
  *(_DWORD *)a1 = v3;
  LOBYTE(v12) = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v6);
  v12 = 3;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v9);
}
