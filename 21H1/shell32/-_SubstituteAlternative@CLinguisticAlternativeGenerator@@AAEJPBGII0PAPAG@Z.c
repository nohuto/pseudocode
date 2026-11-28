/*
 * XREFs of ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AAEJPBGII0PAPAG@Z @ 0x69BDD7C4
 * Callers:
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AAEJPAUITfCandidateList@@PBGII1PAIPAPAPAG@Z @ 0x69BDCC07 (-_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AAEJPAUITfCandidateList@@PBGII1PAI.c)
 * Callees:
 *     ?StringCchLengthW@@YGJPBGIPAI@Z @ 0x698AE0E5 (-StringCchLengthW@@YGJPBGIPAI@Z.c)
 *     ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QAEJPAPAG@Z @ 0x698F9306 (-DetachInitializeIfEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@Z @ 0x69924375 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJI@.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ @ 0x699615A1 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z @ 0x69A1F08E (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AAEJPBGI@Z.c)
 */

const unsigned __int16 *__thiscall CLinguisticAlternativeGenerator::_SubstituteAlternative(
        CLinguisticAlternativeGenerator *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned __int16 *a5,
        unsigned __int16 **a6)
{
  const unsigned __int16 *v6; // esi
  unsigned int v7; // edi
  unsigned int v9; // [esp+0h] [ebp-34h]
  unsigned int v10; // [esp+0h] [ebp-34h]
  unsigned int *v11; // [esp+4h] [ebp-30h]
  unsigned int *v12; // [esp+4h] [ebp-30h]
  int v13[3]; // [esp+10h] [ebp-24h] BYREF
  unsigned int v14; // [esp+1Ch] [ebp-18h]
  unsigned __int16 v15[2]; // [esp+20h] [ebp-14h] BYREF
  unsigned __int16 v16[2]; // [esp+24h] [ebp-10h] BYREF
  int v17; // [esp+30h] [ebp-4h]

  *a6 = 0;
  v6 = (const unsigned __int16 *)StringCchLengthW(v15, v9, v11);
  if ( (int)v6 >= 0 )
  {
    v6 = (const unsigned __int16 *)StringCchLengthW(v16, v10, v12);
    if ( (int)v6 >= 0 )
    {
      v7 = *(_DWORD *)v15;
      v14 = a4 + a3;
      memset(v13, 0, sizeof(v13));
      v17 = 0;
      v6 = (const unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                       (int)v13,
                                       *(_DWORD *)v16 - a4 + 1 + *(_DWORD *)v15);
      if ( (int)v6 >= 0 )
      {
        if ( a3 )
          v6 = (const unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                           v13,
                                           v6,
                                           a2,
                                           a3);
        if ( (int)v6 >= 0 )
        {
          if ( *(_DWORD *)v16 )
            v6 = (const unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                             v13,
                                             v6,
                                             a5,
                                             *(unsigned int *)v16);
          if ( (int)v6 >= 0 )
          {
            if ( v14 < v7 )
              v6 = (const unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                                               v13,
                                               v6,
                                               &a2[v14],
                                               v7 - v14);
            if ( (int)v6 >= 0 )
              v6 = (const unsigned __int16 *)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
                                               v13,
                                               a6);
          }
        }
      }
      v17 = 1;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((int)v13);
    }
  }
  return v6;
}
