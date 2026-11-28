/*
 * XREFs of ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AAEJPAUITfCandidateList@@PBGII1PAIPAPAPAG@Z @ 0x69BDCC07
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPBGIIPAPAUIQueryWithLinguisticAlternatives@@@Z @ 0x69BDBFB0 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPBGIIPAPAUIQueryWithLinguisticAlterna.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z @ 0x6991C544 (-Alloc@CTCoAllocPolicy@@SGJPAXKIPAPAX@Z.c)
 *     ?ULongLongToULong@@YGJ_KPAK@Z @ 0x6995E128 (-ULongLongToULong@@YGJ_KPAK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ?_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AAE_NPBG@Z @ 0x69BDD738 (-_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AAE_NPBG@Z.c)
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AAEJPBGII0PAPAG@Z @ 0x69BDD7C4 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AAEJPBGII0PAPAG@Z.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SGXIPAPAG@Z @ 0x69BDDA44 (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SGXIPAPAG@Z.c)
 */

int __thiscall CLinguisticAlternativeGenerator::_CandiateListToAlternatives(
        CLinguisticAlternativeGenerator *this,
        struct ITfCandidateList *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        const unsigned __int16 *a6,
        unsigned int *a7,
        unsigned __int16 ***a8)
{
  int v8; // esi
  unsigned __int16 **v9; // ebx
  unsigned int v10; // eax
  HRESULT (__stdcall *GetCandidate)(ITfCandidateList *, ULONG, ITfCandidateString **); // esi
  CLinguisticAlternativeGenerator *v12; // ecx
  CLinguisticAlternativeGenerator *v13; // ecx
  unsigned __int16 **v14; // edi
  unsigned int v16; // [esp+0h] [ebp-48h]
  unsigned int v17; // [esp+0h] [ebp-48h]
  void **v18; // [esp+4h] [ebp-44h]
  unsigned __int16 **v19; // [esp+4h] [ebp-44h]
  unsigned int v20; // [esp+20h] [ebp-28h]
  unsigned __int16 **v21; // [esp+24h] [ebp-24h] BYREF
  unsigned int v22; // [esp+28h] [ebp-20h] BYREF
  unsigned int v23; // [esp+2Ch] [ebp-1Ch] BYREF
  void *v24; // [esp+30h] [ebp-18h] BYREF
  BSTR bstrString[4]; // [esp+34h] [ebp-14h] BYREF
  int v26; // [esp+44h] [ebp-4h]

  *a8 = 0;
  *a7 = 0;
  v8 = ((int (__thiscall *)(HRESULT (__stdcall *)(ITfCandidateList *, ULONG *), struct ITfCandidateList *, unsigned int *))a2->lpVtbl->GetCandidateNum)(
         a2->lpVtbl->GetCandidateNum,
         a2,
         &v23);
  if ( v8 >= 0 )
  {
    if ( v23 )
    {
      v22 = 0;
      v8 = ULongLongToULong(4LL * v23, (unsigned int *)&v21);
      if ( v8 >= 0 )
      {
        v8 = CTCoAllocPolicy::Alloc((IMalloc *)1, v8, __PAIR64__(&v22, (unsigned int)v21), v16, v18);
        v9 = (unsigned __int16 **)v22;
        if ( v8 >= 0 )
        {
          v10 = 0;
          v20 = 0;
          v22 = 0;
          if ( v23 )
          {
            v21 = v9;
            while ( v8 >= 0 )
            {
              v24 = 0;
              v26 = 0;
              GetCandidate = a2->lpVtbl->GetCandidate;
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
              v8 = ((int (__thiscall *)(HRESULT (__stdcall *)(ITfCandidateList *, ULONG, ITfCandidateString **), struct ITfCandidateList *, unsigned int, void **))GetCandidate)(
                     GetCandidate,
                     a2,
                     v20,
                     &v24);
              if ( v8 >= 0 )
              {
                bstrString[0] = 0;
                LOBYTE(v26) = 1;
                v8 = (*(int (__thiscall **)(_DWORD, void *, BSTR *))(*(_DWORD *)v24 + 12))(
                       *(_DWORD *)(*(_DWORD *)v24 + 12),
                       v24,
                       bstrString);
                if ( v8 >= 0 && CLinguisticAlternativeGenerator::_IsSafeAlternativeString(v12, bstrString[0]) )
                {
                  v14 = v21;
                  v8 = CLinguisticAlternativeGenerator::_SubstituteAlternative(v13, a3, a4, a5, bstrString[0], v21);
                  if ( v8 >= 0 )
                  {
                    ++v22;
                    v21 = v14 + 1;
                  }
                }
                SysFreeString(bstrString[0]);
              }
              v26 = -1;
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
              if ( ++v20 >= v23 )
              {
                v10 = v22;
                goto LABEL_17;
              }
            }
          }
          else
          {
LABEL_17:
            if ( v8 >= 0 )
            {
              *a7 = v10;
              *a8 = v9;
              return v8;
            }
          }
          CLinguisticAlternativeGenerator::s_FreeAlternatives(v17, v19);
        }
      }
    }
    else
    {
      return -2147467259;
    }
  }
  return v8;
}
