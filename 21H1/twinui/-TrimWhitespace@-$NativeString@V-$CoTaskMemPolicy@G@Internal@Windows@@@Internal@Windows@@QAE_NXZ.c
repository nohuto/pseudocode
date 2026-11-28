/*
 * XREFs of ?TrimWhitespace@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAE_NXZ @ 0x103E00C5
 * Callers:
 *     ?GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchHistoryType@@@Z @ 0x103DEEDD (-GetItemHistoryIdentity@@YGJPBGPAUIShellItem@@W4GETPROPERTYSTOREFLAGS@@PAPAGPAW4ConnectedSearchH.c)
 *     ?_GetHashFromConnectedSearchSuggestion@@YGJPBG0ABVCPropertyStoreHelper@@PAPAG@Z @ 0x103E06CC (-_GetHashFromConnectedSearchSuggestion@@YGJPBG0ABVCPropertyStoreHelper@@PAPAG@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100DC2D6 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

char __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::TrimWhitespace(
        void **this)
{
  char *i; // edi
  char v3; // bl
  unsigned int v4; // edi
  size_t v6; // [esp-4h] [ebp-14h]
  char v7; // [esp+Fh] [ebp-1h]

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(this);
  for ( i = (char *)this[1]; i; --i )
  {
    if ( !_wcschr(asc_10095E48, *((_WORD *)*this + (_DWORD)i - 1)) )
      break;
  }
  v3 = 0;
  if ( i == this[1] )
  {
    v7 = 0;
  }
  else
  {
    v7 = 1;
    *((_WORD *)*this + (_DWORD)i) = 0;
    this[1] = i;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(this);
  v4 = 0;
  if ( this[1] )
  {
    do
    {
      if ( !_wcschr(asc_10095E48, *((_WORD *)*this + v4)) )
        break;
      ++v4;
    }
    while ( v4 < (unsigned int)this[1] );
    if ( v4 )
    {
      LODWORD(v6) = 2 * ((int)this[1] - v4) + 2;
      memmove(*this, (char *)*this + 2 * v4, v6);
      this[1] = (char *)this[1] - v4;
      return 1;
    }
  }
  if ( v7 )
    return 1;
  return v3;
}
