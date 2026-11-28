/*
 * XREFs of ?_TrimEnd@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NPBG@Z @ 0x101FED25
 * Callers:
 *     ?_ParseTargetId@CJsonSerializer@@AAEJPBGPAPAG1@Z @ 0x1020CE10 (-_ParseTargetId@CJsonSerializer@@AAEJPBGPAPAG1@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100DC2D6 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

char __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_TrimEnd(
        _DWORD *this,
        wchar_t *Str)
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
