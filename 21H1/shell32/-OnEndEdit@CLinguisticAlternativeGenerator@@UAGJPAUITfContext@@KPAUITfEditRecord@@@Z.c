/*
 * XREFs of ?OnEndEdit@CLinguisticAlternativeGenerator@@UAGJPAUITfContext@@KPAUITfEditRecord@@@Z @ 0x69BDC5A0
 * Callers:
 *     <none>
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ @ 0x698E3400 (-InternalRelease@-$ComPtr@UIPersistString2@@@WRL@Microsoft@@IAEKXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3_GS @ 0x699A816A (__EH_epilog3_GS.c)
 *     __EH_prolog3_GS @ 0x699A81C0 (__EH_prolog3_GS.c)
 *     CEventSource_ICompositionChangedSink_::CallSinks__lambda_3ab84ec508ec64ac2ca0ff3a52475966__const___ @ 0x69BDB61B (CEventSource_ICompositionChangedSink_--CallSinks__lambda_3ab84ec508ec64ac2ca0ff3a52475966__const.c)
 *     ??$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YG?AV?$ComPtr@VCQueryWithLinguisticAlternatives@@@12@XZ @ 0x69BDB7ED (--$Make@VCQueryWithLinguisticAlternatives@@$$V@Details@WRL@Microsoft@@YG-AV-$ComPtr@VCQueryWithL.c)
 *     ??4?$ComPtr@VCQueryWithLinguisticAlternatives@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z @ 0x69BDBCDA (--4-$ComPtr@VCQueryWithLinguisticAlternatives@@@WRL@Microsoft@@QAEAAV012@$$QAV012@@Z.c)
 *     ?Initialize@CQueryWithLinguisticAlternatives@@QAEJPAUILinguisticAlternativeGenerator@@PBGIIH@Z @ 0x69BDC4F6 (-Initialize@CQueryWithLinguisticAlternatives@@QAEJPAUILinguisticAlternativeGenerator@@PBGIIH@Z.c)
 *     ?_ContainsConvertedText@CLinguisticAlternativeGenerator@@AAE_NPAUITfContext@@KPAUITfRange@@@Z @ 0x69BDCD8D (-_ContainsConvertedText@CLinguisticAlternativeGenerator@@AAE_NPAUITfContext@@KPAUITfRange@@@Z.c)
 *     ?_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AAEJPAPAGPAI1PAPAUITfRange@@@Z @ 0x69BDD3D5 (-_GetQueryAndCompositionInfo@CLinguisticAlternativeGenerator@@AAEJPAPAGPAI1PAPAUITfRange@@@Z.c)
 */

int __stdcall CLinguisticAlternativeGenerator::OnEndEdit(
        CLinguisticAlternativeGenerator *this,
        struct ITfContext *a2,
        unsigned int a3,
        struct ITfEditRecord *a4)
{
  struct ITfRange *v4; // edi
  bool v5; // al
  const WCHAR *v6; // esi
  bool v7; // zf
  unsigned int v8; // edx
  unsigned int v9; // ecx
  char v10; // al
  char v11; // ah
  int *v12; // eax
  CQueryWithLinguisticAlternatives *v13; // esi
  int v14; // esi
  int v15; // eax
  int v16; // ecx
  bool v17; // al
  CQueryWithLinguisticAlternatives *v19; // [esp+10h] [ebp-3Ch] BYREF
  struct ITfContext *v20; // [esp+14h] [ebp-38h]
  LPVOID pv; // [esp+18h] [ebp-34h]
  unsigned int v22; // [esp+1Ch] [ebp-30h] BYREF
  unsigned int v23; // [esp+20h] [ebp-2Ch] BYREF
  CQueryWithLinguisticAlternatives *v24; // [esp+24h] [ebp-28h] BYREF
  int QueryAndCompositionInfo; // [esp+28h] [ebp-24h] BYREF
  char v26; // [esp+2Eh] [ebp-1Eh]
  char v27; // [esp+2Fh] [ebp-1Dh]
  unsigned int v28; // [esp+30h] [ebp-1Ch] BYREF
  struct ITfRange *v29; // [esp+34h] [ebp-18h] BYREF
  LPCWCH lpString1; // [esp+38h] [ebp-14h] BYREF
  int v31; // [esp+48h] [ebp-4h]

  v20 = a2;
  *((_DWORD *)this + 11) = a3;
  pv = 0;
  lpString1 = 0;
  v31 = 1;
  v29 = 0;
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v29);
  CoTaskMemFree(0);
  QueryAndCompositionInfo = CLinguisticAlternativeGenerator::_GetQueryAndCompositionInfo(
                              (CLinguisticAlternativeGenerator *)((char *)this - 4),
                              (unsigned __int16 **)&lpString1,
                              &v22,
                              &v23,
                              &v29);
  if ( QueryAndCompositionInfo < 0 )
  {
    v14 = QueryAndCompositionInfo;
    pv = (LPVOID)lpString1;
    goto LABEL_47;
  }
  v4 = v29;
  v26 = *((_BYTE *)this + 56);
  v5 = v29 && v23;
  v7 = *((_DWORD *)this + 20) == 0;
  v6 = lpString1;
  *((_BYTE *)this + 56) = v5;
  if ( v7 )
  {
    v7 = v6 == 0;
  }
  else
  {
    if ( !v6 )
    {
LABEL_11:
      v27 = 1;
      goto LABEL_12;
    }
    v7 = CompareStringOrdinal(v6, -1, *((LPCWCH *)this + 20), -1, 0) == 2;
  }
  v27 = 0;
  if ( !v7 )
    goto LABEL_11;
LABEL_12:
  CoTaskMemFree(*((LPVOID *)this + 20));
  *((_DWORD *)this + 20) = 0;
  lpString1 = 0;
  CoTaskMemFree(0);
  v8 = v22;
  v9 = v23;
  *((_DWORD *)this + 20) = v6;
  if ( v8 != *((_DWORD *)this + 21)
    || v9 != *((_DWORD *)this + 22)
    || (v10 = *((_BYTE *)this + 56), v11 = v26, v26 != v10)
    || v27 && v10 )
  {
    v7 = *((_BYTE *)this + 176) == 0;
    *((_DWORD *)this + 21) = v8;
    *((_DWORD *)this + 22) = v9;
    if ( v7 && *((_BYTE *)this + 56) )
      *((_BYTE *)this + 176) = 1;
    if ( !(*(int (__thiscall **)(_DWORD, char *))(*((_DWORD *)this - 1) + 48))(
            *(_DWORD *)(*((_DWORD *)this - 1) + 48),
            (char *)this - 4) )
    {
      v14 = QueryAndCompositionInfo;
      goto LABEL_42;
    }
    v24 = 0;
    LOBYTE(v31) = 2;
    QueryAndCompositionInfo = (*(int (__thiscall **)(_DWORD, char *, unsigned int *))(*((_DWORD *)this - 1) + 24))(
                                *(_DWORD *)(*((_DWORD *)this - 1) + 24),
                                (char *)this - 4,
                                &v28);
    if ( QueryAndCompositionInfo >= 0 && v28 )
    {
      v12 = Microsoft::WRL::Details::Make<CQueryWithLinguisticAlternatives,>(&QueryAndCompositionInfo);
      Microsoft::WRL::ComPtr<CQueryWithLinguisticAlternatives>::operator=((int *)&v24, v12);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease(&QueryAndCompositionInfo);
      v13 = v24;
      if ( !v24 )
      {
        v14 = -2147467259;
LABEL_39:
        Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
LABEL_42:
        v11 = v26;
        goto LABEL_43;
      }
      v15 = CQueryWithLinguisticAlternatives::Initialize(
              (void **)v24,
              (CLinguisticAlternativeGenerator *)((char *)this - 4),
              *((const unsigned __int16 **)this + 20),
              (void *)v22,
              (void *)v23,
              (void *)v28);
      QueryAndCompositionInfo = v15;
    }
    else
    {
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v24);
      v13 = v24;
      v15 = QueryAndCompositionInfo;
    }
    if ( v15 >= 0 )
    {
      v17 = v4
         && CLinguisticAlternativeGenerator::_ContainsConvertedText(
              (CLinguisticAlternativeGenerator *)((char *)this - 4),
              v20,
              a3,
              v4);
      v7 = *((_BYTE *)this + 177) == 0;
      *((_BYTE *)this + 92) = v17;
      if ( v7 && v17 )
        *((_BYTE *)this + 177) = 1;
      v19 = v13;
      if ( v13 )
        (*(void (__thiscall **)(_DWORD, CQueryWithLinguisticAlternatives *))(*(_DWORD *)v13 + 4))(
          *(_DWORD *)(*(_DWORD *)v13 + 4),
          v13);
      LOBYTE(v20) = v27;
      LOBYTE(v31) = 3;
      CEventSource_ICompositionChangedSink_::CallSinks__lambda_3ab84ec508ec64ac2ca0ff3a52475966__const___(
        (int *)this + 24,
        v16,
        (int)&v19);
      Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v19);
    }
    v14 = QueryAndCompositionInfo;
    goto LABEL_39;
  }
  v14 = QueryAndCompositionInfo;
LABEL_43:
  if ( !*((_BYTE *)this + 56) && v11 )
    *((_BYTE *)this + 64) = 0;
LABEL_47:
  Microsoft::WRL::ComPtr<IPersistString2>::InternalRelease((int *)&v29);
  v31 = 4;
  CoTaskMemFree(pv);
  return v14;
}
