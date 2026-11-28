/*
 * XREFs of ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z @ 0x18041A6F0
 * Callers:
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x1804196D0 (-_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180028AF4 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180069E10 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800FCD34 (-StringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F6C4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLinguisticAlternativeGenerator::_SubstituteAlternative(
        CLinguisticAlternativeGenerator *this,
        unsigned __int16 *a2,
        unsigned __int64 a3,
        __int64 a4,
        unsigned __int16 *a5,
        unsigned __int16 **a6)
{
  unsigned __int16 **v8; // r13
  int v9; // ebx
  __int64 v10; // r8
  __int64 v11; // r11
  unsigned __int64 v12; // rsi
  unsigned __int16 **v13; // rdi
  __int64 v15[4]; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int64 v16; // [rsp+70h] [rbp+30h] BYREF

  v16 = (unsigned __int64)this;
  v8 = a6;
  *a6 = 0LL;
  v9 = StringCchLengthW(a2, 0x12CuLL, (unsigned __int64 *)&a6);
  if ( v9 >= 0 )
  {
    v9 = StringCchLengthW(a5, 0x12CuLL, &v16);
    if ( v9 >= 0 )
    {
      v12 = a3 + v11;
      v13 = a6;
      memset(v15, 0, 24);
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
             (__int64)v15,
             (unsigned __int64)a6 + v16 - v11 + 1,
             v10);
      if ( v9 >= 0 )
      {
        if ( a3 )
          v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                 v15,
                 (char *)a2,
                 a3);
        if ( v9 >= 0 )
        {
          if ( v16 )
            v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                   v15,
                   (char *)a5,
                   v16);
          if ( v9 >= 0 )
          {
            if ( v12 < (unsigned __int64)v13 )
              v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                     v15,
                     (char *)&a2[v12],
                     (unsigned __int64)v13 - v12);
            if ( v9 >= 0 )
              v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                     v15,
                     v8);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
    }
  }
  return (unsigned int)v9;
}
