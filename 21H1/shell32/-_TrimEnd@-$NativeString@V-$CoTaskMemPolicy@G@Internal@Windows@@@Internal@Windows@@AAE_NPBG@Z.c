/*
 * XREFs of ?_TrimEnd@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NPBG@Z @ 0x69BDE69B
 * Callers:
 *     ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE_NXZ @ 0x69BDE626 (-TrimWhitespace@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE_NXZ.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x6992442A (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

char __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_TrimEnd(
        _DWORD *this,
        int a2)
{
  int i; // esi
  char v4; // cl

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(this);
  for ( i = this[1]; i; --i )
  {
    if ( !_wcschr(Str, *(_WORD *)(*this + 2 * i - 2)) )
      break;
  }
  if ( i == this[1] )
    return 0;
  v4 = 1;
  *(_WORD *)(*this + 2 * i) = 0;
  this[1] = i;
  return v4;
}
