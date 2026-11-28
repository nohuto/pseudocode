/*
 * XREFs of ?GenerateAlternatives@CLinguisticAlternativeGenerator@@UAGJPBGIIPAPAUIQueryWithLinguisticAlternatives@@@Z @ 0x69BDBFB0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?StringCchCopyNW@@YGJPAGIPBGI@Z @ 0x6991C466 (-StringCchCopyNW@@YGJPAGIPBGI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     ??$As@UIQueryWithLinguisticAlternatives@@@?$ComPtr@VCQueryWithLinguisticAlternatives@@@WRL@Microsoft@@QBEJV?$ComPtrRef@V?$ComPtr@UIQueryWithLinguisticAlternatives@@@WRL@Microsoft@@@Details@12@@Z @ 0x69BDB495 (--$As@UIQueryWithLinguisticAlternatives@@@-$ComPtr@VCQueryWithLinguisticAlternatives@@@WRL@Micro.c)
 *     ??$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x69BDB7ED (--$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCQueryWithL.c)
 *     ?Initialize@CQueryWithLinguisticAlternatives@@QAEJPAUILinguisticAlternativeGenerator@@PBGIIH@Z @ 0x69BDC4F6 (-Initialize@CQueryWithLinguisticAlternatives@@QAEJPAUILinguisticAlternativeGenerator@@PBGIIH@Z.c)
 *     ?_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AAEJPAUITfCandidateList@@PBGII1PAIPAPAPAG@Z @ 0x69BDCC07 (-_CandiateListToAlternatives@CLinguisticAlternativeGenerator@@AAEJPAUITfCandidateList@@PBGII1PAI.c)
 *     ?_GetCandidates@CLinguisticAlternativeGenerator@@AAEJPBGPAPAUITfCandidateList@@@Z @ 0x69BDD23F (-_GetCandidates@CLinguisticAlternativeGenerator@@AAEJPBGPAPAUITfCandidateList@@@Z.c)
 *     ?s_FreeAlternatives@CLinguisticAlternativeGenerator@@SGXIPAPAG@Z @ 0x69BDDA44 (-s_FreeAlternatives@CLinguisticAlternativeGenerator@@SGXIPAPAG@Z.c)
 *     _McTemplateU0jqj_EtwEventWriteTransfer@20 @ 0x69BDDA70 (_McTemplateU0jqj_EtwEventWriteTransfer@20.c)
 *     _McTemplateU0jqjqqqq_EtwEventWriteTransfer@36 @ 0x69BDDAD7 (_McTemplateU0jqjqqqq_EtwEventWriteTransfer@36.c)
 */

int __stdcall CLinguisticAlternativeGenerator::GenerateAlternatives(
        CLinguisticAlternativeGenerator *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int a4,
        struct IQueryWithLinguisticAlternatives **a5)
{
  struct ILinguisticAlternativeGenerator *v5; // esi
  unsigned __int16 *v6; // edi
  char v7; // cl
  char v8; // dl
  int v9; // ebx
  CLinguisticAlternativeGenerator *v10; // ecx
  CQueryWithLinguisticAlternatives *v11; // esi
  int v12; // eax
  int v13; // eax
  int v15; // edi
  int v17; // [esp-4h] [ebp-2A4h]
  const unsigned __int16 *v18; // [esp+0h] [ebp-2A0h]
  unsigned int v19; // [esp+0h] [ebp-2A0h]
  unsigned int v20; // [esp+4h] [ebp-29Ch]
  unsigned __int16 **v21; // [esp+4h] [ebp-29Ch]
  unsigned __int16 **v22; // [esp+14h] [ebp-28Ch] BYREF
  unsigned __int16 *v23; // [esp+18h] [ebp-288h]
  struct ILinguisticAlternativeGenerator *v24; // [esp+1Ch] [ebp-284h]
  int v25; // [esp+20h] [ebp-280h]
  unsigned int v26; // [esp+24h] [ebp-27Ch] BYREF
  unsigned int v27; // [esp+28h] [ebp-278h] BYREF
  CQueryWithLinguisticAlternatives *v28; // [esp+2Ch] [ebp-274h] BYREF
  int v29; // [esp+30h] [ebp-270h] BYREF
  struct ITfCandidateList *v30; // [esp+34h] [ebp-26Ch] BYREF
  OLECHAR psz[306]; // [esp+38h] [ebp-268h] BYREF
  int v32; // [esp+29Ch] [ebp-4h]

  v5 = this;
  v6 = a2;
  v24 = this;
  *a5 = 0;
  v23 = (unsigned __int16 *)a5;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0jqj_EtwEventWriteTransfer((char *)this + 144, *((_WORD *)this + 80), (char *)this + 164);
  v7 = 0;
  v8 = 0;
  v26 = 0;
  v25 = 0;
  if ( !a2 )
  {
    v9 = -2147024809;
    goto LABEL_25;
  }
  v9 = StringCchCopyNW(&a2[a3], a4, v18, v20);
  if ( v9 >= 0 )
  {
    v30 = 0;
    v32 = 0;
    Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
    if ( CLinguisticAlternativeGenerator::_GetCandidates(this, psz, &v30) < 0 )
    {
      v9 = -2147467263;
      v13 = 1;
    }
    else
    {
      if ( ((int (__thiscall *)(HRESULT (__stdcall *)(ITfCandidateList *, ULONG *), struct ITfCandidateList *, unsigned int *))v30->lpVtbl->GetCandidateNum)(
             v30->lpVtbl->GetCandidateNum,
             v30,
             &v27) >= 0
        && v27 )
      {
        v9 = CLinguisticAlternativeGenerator::_CandiateListToAlternatives(
               v10,
               v30,
               a2,
               a3,
               a4,
               (const unsigned __int16 *)v10,
               &v26,
               &v22);
        if ( v9 >= 0 )
        {
          Microsoft::WRL::Details::Make<CQueryWithLinguisticAlternatives,>(&v28);
          LOBYTE(v32) = 1;
          v11 = v28;
          if ( v28 )
          {
            v9 = CQueryWithLinguisticAlternatives::Initialize(v28, v24, a2, a3, a4, 1);
            if ( v9 >= 0 )
            {
              *((_DWORD *)v11 + 9) = 1;
              CLinguisticAlternativeGenerator::s_FreeAlternatives(v19, v21);
              *((_DWORD *)v11 + 10) = v26;
              *((_DWORD *)v11 + 11) = v22;
              v29 = 0;
              v9 = Microsoft::WRL::ComPtr<CQueryWithLinguisticAlternatives>::As<IQueryWithLinguisticAlternatives>(
                     (_DWORD ***)&v28,
                     &v29);
              if ( v9 >= 0 )
              {
                v12 = v29;
                v29 = 0;
                *(_DWORD *)v23 = v12;
              }
              Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&v29);
              if ( v9 >= 0 )
                goto LABEL_17;
            }
          }
          else
          {
            v9 = -2147024882;
          }
          CLinguisticAlternativeGenerator::s_FreeAlternatives(v19, v21);
LABEL_17:
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v28);
          v5 = v24;
LABEL_23:
          Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v30);
          goto LABEL_24;
        }
        v17 = 3;
      }
      else
      {
        v9 = -2147319765;
        v17 = 2;
      }
      v5 = v24;
      v13 = v17;
    }
    v25 = v13;
    goto LABEL_23;
  }
LABEL_24:
  v8 = v25;
  v7 = v26;
LABEL_25:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    if ( a2 )
    {
      v23 = a2 + 1;
      while ( *v6++ )
        ;
      v15 = v6 - v23;
    }
    else
    {
      LOBYTE(v15) = 0;
    }
    McTemplateU0jqjqqqq_EtwEventWriteTransfer((char *)v5 + 144, *((_WORD *)v5 + 80), (char *)v5 + 164, v9, v15, v7, v8);
  }
  return v9;
}
