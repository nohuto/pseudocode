/*
 * XREFs of ?_Attach@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXPAGI@Z @ 0x101200DA
 * Callers:
 *     ?_InitializeFromRegistry@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPAUHKEY__@@PBG_N@Z @ 0x10120008 (-_InitializeFromRegistry@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

void __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Attach(
        _DWORD *this,
        int a2,
        int a3)
{
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)this);
  if ( a2 )
  {
    if ( a3 )
    {
      *this = a2;
      this[1] = a3 - 1;
      this[2] = a3;
      *(_WORD *)(a2 + 2 * a3 - 2) = 0;
    }
  }
}
