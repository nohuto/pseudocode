/*
 * XREFs of ?CompareOrdinalIgnoreCase@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x10402342
 * Callers:
 *     ?_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AAE_NPBG@Z @ 0x104046F7 (-_ShouldInitiateRePairForTappedProjectDevice@DevicesUI@@AAE_NPBG@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
        const unsigned __int16 **this,
        LPCWCH lpString2,
        int a3)
{
  const WCHAR *v3; // edi
  int v5; // ecx
  const unsigned __int16 *v6; // edx

  v3 = lpString2;
  if ( !lpString2 )
    v3 = &pszDefault;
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
    v6 = (const unsigned __int16 *)&pszDefault;
  return CompareStringOrdinal((LPCWCH)v6, v5, v3, -(lpString2 != 0), 1);
}
