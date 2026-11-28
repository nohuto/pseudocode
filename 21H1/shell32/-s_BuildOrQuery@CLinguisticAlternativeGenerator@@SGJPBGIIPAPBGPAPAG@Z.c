/*
 * XREFs of ?s_BuildOrQuery@CLinguisticAlternativeGenerator@@SGJPBGIIPAPBGPAPAG@Z @ 0x69BDD8B3
 * Callers:
 *     ?GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UAGJIPAPAG@Z @ 0x69BDC240 (-GenerateOrQueryFromAlternatives@CQueryWithLinguisticAlternatives@@UAGJIPAPAG@Z.c)
 * Callees:
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAPAG@Z @ 0x698F9306 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z @ 0x699242B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPBG@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x69924375 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

int __userpurge CLinguisticAlternativeGenerator::s_BuildOrQuery@<eax>(
        unsigned int a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        _DWORD *a4,
        char **a5,
        const unsigned __int16 **a6,
        unsigned __int16 **a7)
{
  const unsigned __int16 *v8; // edi
  char **v9; // esi
  _WORD *v10; // edx
  __int16 v11; // ax
  int v12; // eax
  unsigned int v13; // edx
  __int16 *v14; // ecx
  __int16 v15; // ax
  int v16; // esi
  unsigned int v17; // edi
  unsigned int v18; // kr00_4
  int v20[3]; // [esp+10h] [ebp-24h] BYREF
  _WORD *v21; // [esp+1Ch] [ebp-18h]
  int v22; // [esp+20h] [ebp-14h]
  int v23; // [esp+24h] [ebp-10h]
  int v24; // [esp+30h] [ebp-4h]

  v8 = a2;
  v9 = a5;
  v23 = 0;
  *a5 = 0;
  if ( a3 )
  {
    if ( *a4 )
    {
      v10 = a2 + 1;
      do
        v11 = *a2++;
      while ( v11 != (_WORD)v23 );
      v12 = a2 - v10 + 2;
      v13 = 0;
      v22 = v12;
      do
      {
        if ( a1 && v13 >= a1 )
          break;
        v14 = (__int16 *)a4[v13];
        if ( v14 )
        {
          v21 = v14 + 1;
          do
            v15 = *v14++;
          while ( v15 != (_WORD)v23 );
          v12 = v14 - v21 + v22 + 6;
          v22 = v12;
        }
        ++v13;
      }
      while ( v13 < (unsigned int)a3 );
      memset(v20, 0, sizeof(v20));
      v24 = 0;
      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              (int)v20,
              v12 + 1);
      if ( v16 >= 0 )
      {
        v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v20, L"(");
        if ( v16 >= 0 )
        {
          v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v20, v8);
          if ( v16 >= 0 )
          {
            v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(v20, L")");
            if ( v16 >= 0 )
            {
              v17 = 0;
              do
              {
                if ( v17 >= (unsigned int)a3 || a1 && v17 >= a1 )
                  break;
                if ( a4[v17] )
                {
                  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                          v20,
                          L" OR (");
                  if ( v16 >= 0 )
                  {
                    v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                            v20,
                            (const unsigned __int16 *)a4[v17]);
                    if ( v16 >= 0 )
                      v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
                              v20,
                              L")");
                  }
                }
                ++v17;
              }
              while ( v16 >= 0 );
              if ( v16 >= 0 )
                v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                        v20,
                        a5);
            }
          }
        }
      }
      v24 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v20);
      return v16;
    }
    v9 = a5;
  }
  if ( !a2 )
    v8 = &pszSubIdList;
  v18 = wcslen(v8);
  return _AllocStringWorker<CTCoAllocPolicy>(v8, v18, v18, v9);
}
