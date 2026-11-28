/*
 * XREFs of ?_CheckPreferDomain@CConnectedSearchTransport@@AAEJPBG@Z @ 0x1020859C
 * Callers:
 *     ?SetPreferDomain@CConnectedSearchTransport@@QAEJPBG@Z @ 0x10208441 (-SetPreferDomain@CConnectedSearchTransport@@QAEJPBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x100A3D4D (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100A3F04 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x100DC2D6 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBGI@Z @ 0x101B51D5 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QBEHPBG.c)
 */

int __thiscall CConnectedSearchTransport::_CheckPreferDomain(CConnectedSearchTransport *this, unsigned __int16 *a2)
{
  int v2; // edi
  const unsigned __int16 *v3; // ebx
  unsigned int v4; // esi
  int v5; // ecx
  unsigned int v6; // esi
  const unsigned __int16 *v8; // [esp+4h] [ebp-10h] BYREF
  unsigned int v9; // [esp+8h] [ebp-Ch]
  int v10; // [esp+Ch] [ebp-8h]
  CConnectedSearchTransport *v11; // [esp+10h] [ebp-4h]

  v11 = this;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v2 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &v8,
         a2,
         0xFFFFFFFF);
  if ( v2 >= 0 )
  {
    v3 = v8;
    v4 = v9;
    if ( v9 == -1 )
    {
      if ( v8 )
        v4 = wcslen(v8);
      else
        v4 = 0;
      v9 = v4;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_DWORD *)v11 + 6);
    v6 = v4 - *(_DWORD *)(v5 + 4);
    if ( !v6
      || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const unsigned __int16 **)v5,
           (LPCWCH)&v3[v6],
           v5) != 2 )
    {
      v2 = -2147024809;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)&v8);
  return v2;
}
