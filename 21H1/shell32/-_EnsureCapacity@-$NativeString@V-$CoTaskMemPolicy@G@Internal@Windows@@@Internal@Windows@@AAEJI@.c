/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x69924375
 * Callers:
 *     ??$_InitializeHelper@V_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@Z @ 0x698DBD4B (--$_InitializeHelper@V_lambda_584895c7b50c3b660a32f9ae360c06a9_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?AllowDarkMode@CAutoComplete@@UAGJPBG@Z @ 0x698E7960 (-AllowDarkMode@CAutoComplete@@UAGJPBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69924115 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69A1F08E (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 *     ??$_InitializeHelper@V_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGPADABV_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@Z @ 0x69A263E6 (--$_InitializeHelper@V_lambda_a5baf0a5a672904cd7917dcd5ce5e976_@@@-$NativeString@V-$CoTaskMemPol.c)
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AAEJPBGII0PAPAG@Z @ 0x69BDD7C4 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AAEJPBGII0PAPAG@Z.c)
 *     ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SGJPBGIIPAPBGPAPAG@Z @ 0x69BDD8B3 (-s_BuildOrQuery@CLinguisticAlternativeGenerator@@SGJPBGIIPAPBGPAPAG@Z.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x6992442A (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 */

int __thiscall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
        int this,
        unsigned int a2)
{
  unsigned int v2; // ebx
  unsigned int v4; // ecx
  int v5; // esi
  unsigned int v6; // ebx
  LPVOID v7; // eax
  _WORD *v9; // eax
  SIZE_T v10; // [esp-4h] [ebp-14h]

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
    return -2147024362;
  v4 = *(_DWORD *)(this + 8);
  v5 = 0;
  if ( v4 == -1 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(this);
    if ( *(_DWORD *)this )
      v4 = *(_DWORD *)(this + 4) + 1;
    else
      v4 = 0;
    *(_DWORD *)(this + 8) = v4;
  }
  if ( !v4 )
  {
    if ( is_mul_ok(2u, v2) )
    {
      LODWORD(v10) = 2 * v2;
      v9 = CoTaskMemAlloc(v10);
      if ( v9 )
      {
        *(_DWORD *)(this + 8) = v2;
        *(_DWORD *)this = v9;
        *v9 = 0;
        return v5;
      }
      return -2147024882;
    }
    return -2147024362;
  }
  if ( v2 > v4 )
  {
    v6 = 2 * v4;
    if ( is_mul_ok(2u, v4) )
    {
      if ( v4 > 0x800 )
        v6 = v4 + 2048;
      if ( a2 + 1 > v6 )
        v6 = a2 + 1;
      LODWORD(v10) = 2 * v6;
      v7 = CoTaskMemRealloc(*(LPVOID *)this, v10);
      if ( v7 )
      {
        *(_DWORD *)(this + 8) = v6;
        *(_DWORD *)this = v7;
        return v5;
      }
      return -2147024882;
    }
    return -2147024362;
  }
  return v5;
}
