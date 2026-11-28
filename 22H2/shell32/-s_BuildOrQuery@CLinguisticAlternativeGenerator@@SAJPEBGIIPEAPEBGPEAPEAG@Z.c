/*
 * XREFs of ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SAJPEBGIIPEAPEBGPEAPEAG@Z @ 0x18041A824
 * Callers:
 *     ?GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z @ 0x180418930 (-GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UEAAJIPEAPEAG@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x180028AF4 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x180069E10 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BF0D0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180109BC0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F6C4 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLinguisticAlternativeGenerator::s_BuildOrQuery(
        const unsigned __int16 *a1,
        __int64 a2,
        __int64 a3,
        const unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  unsigned int v6; // r12d
  unsigned int v7; // r14d
  const WCHAR *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rdx
  unsigned int v11; // eax
  const unsigned __int16 **v12; // rcx
  int v13; // ebx
  unsigned int v14; // edi
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-30h]
  __int64 v18[4]; // [rsp+30h] [rbp-20h] BYREF

  v6 = a3;
  v7 = a2;
  v8 = a1;
  *a5 = 0LL;
  if ( (_DWORD)a3 && *a4 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a1[v9] );
    v10 = v9 + 2;
    v11 = 0;
    v12 = a4;
    do
    {
      if ( v7 && v11 >= v7 )
        break;
      if ( *v12 )
      {
        a3 = -1LL;
        do
          ++a3;
        while ( (*v12)[a3] );
        v10 += a3 + 6;
      }
      ++v11;
      ++v12;
    }
    while ( v11 < v6 );
    memset(v18, 0, 24);
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            (__int64)v18,
            v10 + 1,
            a3);
    if ( v13 >= 0 )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              v18,
              (char *)L"(",
              1uLL);
      if ( v13 >= 0 )
      {
        v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                (__int64)v18,
                (__int64)v8);
        if ( v13 >= 0 )
        {
          v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  v18,
                  (char *)L")",
                  1uLL);
          if ( v13 >= 0 )
          {
            v14 = 0;
            do
            {
              if ( v14 >= v6 || v7 && v14 >= v7 )
                break;
              if ( a4[v14] )
              {
                v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                        v18,
                        (char *)L" OR (",
                        5uLL);
                if ( v13 >= 0 )
                {
                  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                          (__int64)v18,
                          (__int64)a4[v14]);
                  if ( v13 >= 0 )
                    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                            v18,
                            (char *)L")",
                            1uLL);
                }
              }
              ++v14;
            }
            while ( v13 >= 0 );
            if ( v13 >= 0 )
              v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                      v18,
                      a5);
          }
        }
      }
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
  }
  else
  {
    if ( !a1 )
      v8 = &pszStart;
    v15 = -1LL;
    do
      ++v15;
    while ( v8[v15] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>((__int64)a1, a2, v8, v15, v17, (char **)a5);
  }
  return (unsigned int)v13;
}
