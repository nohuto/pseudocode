/*
 * XREFs of ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJABV123@@Z @ 0x69A1EB7B
 * Callers:
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBGPAD@Z @ 0x69A1EBC0 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBGPA.c)
 *     ?CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SGXPBG0PAPAG@Z @ 0x69C38193 (-CensorUnescapedUrl@AppIdCensorUtility@LoggingUtil@@SGXPBG0PAPAG@Z.c)
 *     ?CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z @ 0x69C38237 (-CensorWebAppId@AppIdCensorUtility@LoggingUtil@@CGXPBG0PAPAG@Z.c)
 * Callees:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69A1F08E (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
        void *this,
        _DWORD *a2)
{
  int v2; // edx
  _WORD *v3; // esi
  _WORD *v4; // edx

  v2 = a2[1];
  v3 = (_WORD *)*a2;
  if ( v2 == -1 )
  {
    if ( v3 )
    {
      v4 = (_WORD *)*a2;
      while ( *v4++ )
        ;
      v2 = v4 - (v3 + 1);
    }
    else
    {
      v2 = 0;
    }
  }
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(this, v3, v2);
}
