/*
 * XREFs of ?_StoreQuery@CTypeAheadFramework@@AAEJPBG0@Z @ 0x69CAB082
 * Callers:
 *     ?OnSearchQueryChanged@CTypeAheadFramework@@UAGJPBG0PAUIQueryWithLinguisticAlternatives@@@Z @ 0x69CA9280 (-OnSearchQueryChanged@CTypeAheadFramework@@UAGJPBG0PAUIQueryWithLinguisticAlternatives@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

int __thiscall CTypeAheadFramework::_StoreQuery(char **this, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  char **v4; // esi
  int result; // eax

  v4 = this + 33;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 33));
  result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             v4,
             a2,
             0xFFFFFFFF);
  if ( result >= 0 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)(this + 36));
    return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             this + 36,
             a3,
             0xFFFFFFFF);
  }
  return result;
}
