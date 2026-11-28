/*
 * XREFs of ?_RemoveAt@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NII@Z @ 0x69C3BB74
 * Callers:
 *     ?GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@YGJPBGPAPAG1@Z @ 0x69C38900 (-GetAumidAndAppSpecifiedTileIdFromFullyQualifiedTileIdentifier@SecondaryTileIdentifierHelpers@@Y.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x6992442A (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     _memmove @ 0x699A8487 (_memmove.c)
 */

char __userpurge Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_RemoveAt@<al>(
        _DWORD *a1@<ecx>,
        int a2@<edi>,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v5; // ecx
  char result; // al
  unsigned int v7; // edi
  size_t v8; // [esp-8h] [ebp-Ch]

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(a1);
  v5 = a1[1];
  result = 0;
  if ( a3 < v5 )
  {
    HIDWORD(v8) = a2;
    v7 = a4;
    if ( a4 >= v5 - a3 )
      v7 = v5 - a3;
    if ( v7 )
    {
      LODWORD(v8) = 2 * (v5 - a3 - v7);
      memmove((void *)(*a1 + 2 * a3), (const void *)(*a1 + 2 * (a3 + v7)), v8);
      a1[1] -= v7;
      v5 = a1[1];
    }
    *(_WORD *)(*a1 + 2 * v5) = 0;
    return 1;
  }
  return result;
}
