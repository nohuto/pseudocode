/*
 * XREFs of ?_TrimStart@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NPBG@Z @ 0x103BD448
 * Callers:
 *     ?GetOfflineRegLocationSubKey@@YGJPAUHKEY__@@PBGPAUIMigrationContext@@PAPAG@Z @ 0x103BD0B3 (-GetOfflineRegLocationSubKey@@YGJPAUHKEY__@@PBGPAUIMigrationContext@@PAPAG@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100DC2D6 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

char __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_TrimStart(
        void **this,
        wchar_t *Str)
{
  char v3; // bl
  unsigned int v4; // esi
  size_t v6; // [esp-4h] [ebp-10h]

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(this);
  v3 = 0;
  v4 = 0;
  if ( this[1] )
  {
    do
    {
      if ( !_wcschr(Str, *((_WORD *)*this + v4)) )
        break;
      ++v4;
    }
    while ( v4 < (unsigned int)this[1] );
    if ( v4 )
    {
      v3 = 1;
      LODWORD(v6) = 2 * ((int)this[1] - v4) + 2;
      memmove(*this, (char *)*this + 2 * v4, v6);
      this[1] = (char *)this[1] - v4;
    }
  }
  return v3;
}
