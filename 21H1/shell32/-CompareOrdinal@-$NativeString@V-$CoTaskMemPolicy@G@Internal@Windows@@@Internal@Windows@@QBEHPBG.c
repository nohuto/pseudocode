/*
 * XREFs of ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x69A6DD9E
 * Callers:
 *     ?FilterAppNodes@CProperTreeHost@@AAEXPBG@Z @ 0x69BF4AFB (-FilterAppNodes@CProperTreeHost@@AAEXPBG@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
        const unsigned __int16 **this,
        LPCWCH lpString2,
        int a3)
{
  const WCHAR *v3; // edi
  int v5; // ecx
  const unsigned __int16 *v6; // edx

  v3 = lpString2;
  if ( !lpString2 )
    v3 = &pszSubIdList;
  v5 = (int)this[1];
  v6 = *this;
  if ( v5 == -1 )
  {
    if ( v6 )
      v5 = wcslen(v6);
    else
      v5 = 0;
  }
  if ( !v6 )
    v6 = &pszSubIdList;
  return CompareStringOrdinal(v6, v5, v3, -(lpString2 != 0), 0);
}
