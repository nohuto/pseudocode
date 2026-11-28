/*
 * XREFs of ?UrlUnescapeInplace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJXZ @ 0x103D2F23
 * Callers:
 *     ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z @ 0x103D0E08 (-CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z.c)
 * Callees:
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x100E3FF5 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 */

WCHAR *__thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::UrlUnescapeInplace(
        int this)
{
  WCHAR *v2; // edx

  if ( !Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty((_DWORD *)this) )
  {
    v2 = (WCHAR *)UrlUnescapeW(*(PWSTR *)this, v2, (DWORD *)v2, 0x100000u);
    if ( (int)v2 >= 0 )
      *(_DWORD *)(this + 4) = -1;
  }
  return v2;
}
