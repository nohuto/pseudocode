/*
 * XREFs of _RemoveHitHighlighting@8 @ 0x103DE6C4
 * Callers:
 *     ?_GetHashFromConnectedSearchSuggestion@@YGJPBG0ABVCPropertyStoreHelper@@PAPAG@Z @ 0x103E06CC (-_GetHashFromConnectedSearchSuggestion@@YGJPBG0ABVCPropertyStoreHelper@@PAPAG@Z.c)
 *     ?_SerializeAsShellLink@@YGJPAUIShellItem@@PBG111@Z @ 0x103E0C24 (-_SerializeAsShellLink@@YGJPAUIShellItem@@PBG111@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_RemoveAt@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NII@Z @ 0x103DE669 (-_RemoveAt@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAE_NII@Z.c)
 */

int __fastcall RemoveHitHighlighting(unsigned __int16 *a1, const unsigned __int16 **a2)
{
  int v2; // ebx
  unsigned int v3; // ecx
  const unsigned __int16 *v4; // edi
  signed int i; // esi
  int v7; // [esp-8h] [ebp-20h]
  const unsigned __int16 *v8; // [esp+8h] [ebp-10h] BYREF
  unsigned int v9; // [esp+Ch] [ebp-Ch]
  int v10; // [esp+10h] [ebp-8h]
  const unsigned __int16 **v11; // [esp+14h] [ebp-4h]

  v11 = a2;
  *a2 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v8,
         a1,
         0xFFFFFFFF);
  if ( v2 >= 0 )
  {
    v3 = v9;
    v4 = v8;
    if ( v9 == -1 )
    {
      if ( v8 )
        v3 = wcslen(v8);
      else
        v3 = 0;
      v9 = v3;
    }
    for ( i = v3 - 1; i >= 0; --i )
    {
      if ( _wcschr(&word_10095C4C, v4[i]) )
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_RemoveAt(&v8, i, v7);
        v4 = v8;
      }
    }
    v8 = 0;
    v10 = 0;
    v9 = 0;
    *v11 = v4;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
  return v2;
}
