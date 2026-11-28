/*
 * XREFs of ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE_NXZ @ 0x69BDE626
 * Callers:
 *     ?Initialize@LaunchSettingsPageHandler@@UAGJPBGPAUIPropertyBag@@@Z @ 0x69BDE560 (-Initialize@LaunchSettingsPageHandler@@UAGJPBGPAUIPropertyBag@@@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x6992442A (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 *     ?_TrimEnd@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NPBG@Z @ 0x69BDE69B (-_TrimEnd@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NPBG@Z.c)
 */

char __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(
        void **this)
{
  char v2; // bl
  unsigned int v3; // esi
  size_t v5; // [esp-4h] [ebp-14h]
  char v6; // [esp+Fh] [ebp-1h]

  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_TrimEnd(this);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(this);
  v2 = 0;
  v3 = 0;
  if ( this[1] )
  {
    do
    {
      if ( !_wcschr(Str, *((_WORD *)*this + v3)) )
        break;
      ++v3;
    }
    while ( v3 < (unsigned int)this[1] );
    if ( v3 )
    {
      LODWORD(v5) = 2 * ((int)this[1] - v3) + 2;
      memmove(*this, (char *)*this + 2 * v3, v5);
      this[1] = (char *)this[1] - v3;
      return 1;
    }
  }
  if ( v6 )
    return 1;
  return v2;
}
