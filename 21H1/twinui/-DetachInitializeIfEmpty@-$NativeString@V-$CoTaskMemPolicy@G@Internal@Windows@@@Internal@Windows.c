/*
 * XREFs of ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAPAG@Z @ 0x1020DBC3
 * Callers:
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z @ 0x1020DBFD (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YGJPBGPAUIObjectArray@@IPAPAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
        int *this,
        _DWORD *a2)
{
  int result; // eax
  int v4; // ecx

  result = 0;
  *a2 = 0;
  if ( *this
    || (result = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   this,
                   (unsigned __int16 *)&pszDefault,
                   0xFFFFFFFF),
        result >= 0) )
  {
    v4 = *this;
    *this = 0;
    this[2] = 0;
    this[1] = 0;
    *a2 = v4;
  }
  return result;
}
