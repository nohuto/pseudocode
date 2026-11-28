/*
 * XREFs of ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AEAAJPEAUITfCandidateList@@PEBGII1PEAIPEAPEAPEAG@Z @ 0x1804196D0
 * Callers:
 *     ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlternatives@@@Z @ 0x180418650 (-GenerateAlternatives@CLinguisticAlternativeGenerator@@UEAAJPEBGIIPEAPEAUIQueryWithLinguisticAlt.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800204EC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B486C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 *     ?_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z @ 0x18041A56C (-_IsSafeAlternativeString@CLinguisticAlternativeGenerator@@AEAA_NPEBG@Z.c)
 *     ?_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z @ 0x18041A6F0 (-_SubstituteAlternative@CLinguisticAlternativeGenerator@@AEAAJPEBG_K10PEAPEAG@Z.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z @ 0x18041AA14 (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SAXIPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CLinguisticAlternativeGenerator::_CandiateListToAlternatives(
        CLinguisticAlternativeGenerator *this,
        struct ITfCandidateList *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned int a5,
        const unsigned __int16 *a6,
        unsigned int *a7,
        unsigned __int16 ***a8)
{
  int v9; // ebx
  unsigned int v10; // edi
  unsigned int v11; // r14d
  unsigned __int16 **v12; // rsi
  unsigned int v13; // ecx
  HRESULT (__stdcall *GetCandidate)(ITfCandidateList *, ULONG, ITfCandidateString **); // rbx
  CLinguisticAlternativeGenerator *v15; // rcx
  void *v19; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int16 **v20; // [rsp+48h] [rbp-18h] BYREF
  BSTR bstrString; // [rsp+50h] [rbp-10h] BYREF

  *a8 = 0LL;
  *a7 = 0;
  v9 = ((__int64 (__fastcall *)(struct ITfCandidateList *, void **))a2->lpVtbl->GetCandidateNum)(a2, &v19);
  if ( v9 >= 0 )
  {
    if ( (_DWORD)v19 )
    {
      v20 = 0LL;
      if ( is_mul_ok((unsigned int)v19, 8uLL) )
      {
        v9 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v19, 1, 8LL * (unsigned int)v19, (void **)&v20);
        if ( v9 >= 0 )
        {
          v10 = 0;
          v11 = 0;
          v12 = v20;
          v13 = (unsigned int)v19;
          if ( (_DWORD)v19 )
          {
            while ( v9 >= 0 )
            {
              v20 = 0LL;
              GetCandidate = a2->lpVtbl->GetCandidate;
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
              v9 = ((__int64 (__fastcall *)(struct ITfCandidateList *, _QWORD, unsigned __int16 ***))GetCandidate)(
                     a2,
                     v11,
                     &v20);
              if ( v9 >= 0 )
              {
                bstrString = 0LL;
                v9 = (*((__int64 (__fastcall **)(unsigned __int16 **, BSTR *))*v20 + 3))(v20, &bstrString);
                if ( v9 >= 0 && CLinguisticAlternativeGenerator::_IsSafeAlternativeString(v15, bstrString) )
                {
                  v9 = CLinguisticAlternativeGenerator::_SubstituteAlternative(
                         (CLinguisticAlternativeGenerator *)&v12[v10],
                         a3,
                         a4,
                         a5,
                         bstrString,
                         &v12[v10]);
                  if ( v9 >= 0 )
                    ++v10;
                }
                SysFreeString(bstrString);
              }
              Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v20);
              ++v11;
              v13 = (unsigned int)v19;
              if ( v11 >= (unsigned int)v19 )
                goto LABEL_16;
            }
          }
          else
          {
LABEL_16:
            if ( v9 >= 0 )
            {
              *a7 = v10;
              *a8 = v12;
              return (unsigned int)v9;
            }
          }
          CLinguisticAlternativeGenerator::s_FreeAlternatives(v13, v12);
        }
      }
      else
      {
        return (unsigned int)-2147024362;
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v9;
}
