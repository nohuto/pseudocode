/*
 * XREFs of ?_RemoveAt@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NII@Z @ 0x103DE669
 * Callers:
 *     _RemoveHitHighlighting@8 @ 0x103DE6C4 (_RemoveHitHighlighting@8.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100DC2D6 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

char __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_RemoveAt(
        _DWORD *this,
        unsigned int a2,
        int a3)
{
  int v4; // edi
  unsigned int v5; // ecx
  char result; // al
  size_t v7; // [esp-4h] [ebp-Ch]

  v4 = 1;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(this);
  v5 = this[1];
  result = 0;
  if ( a2 < v5 )
  {
    if ( v5 - a2 <= 1 )
      v4 = v5 - a2;
    if ( v4 )
    {
      LODWORD(v7) = 2 * (v5 - a2 - v4);
      memmove((void *)(*this + 2 * a2), (const void *)(*this + 2 * (a2 + v4)), v7);
      this[1] -= v4;
      v5 = this[1];
    }
    *(_WORD *)(*this + 2 * v5) = 0;
    return 1;
  }
  return result;
}
