/*
 * XREFs of ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x69CAC7FE
 * Callers:
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ @ 0x69CAC410 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ??0?$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z @ 0x69ABF94E (--0-$CComPtr@UIContextMenu@@@ATL@@QAE@ABV01@@Z.c)
 *     ?CreateMruList@@YGJPBG000ABU_GUID@@PAPAX@Z @ 0x69CA86AD (-CreateMruList@@YGJPBG000ABU_GUID@@PAPAX@Z.c)
 *     ?IsCompletedBy@CSearchHistoryString@@QBE_NABV1@PA_N@Z @ 0x69CABC84 (-IsCompletedBy@CSearchHistoryString@@QBE_NABV1@PA_N@Z.c)
 *     ?IsCompletedWithEditDistance@CSearchHistoryString@@QBE_NPBGABV1@PAH@Z @ 0x69CABCE3 (-IsCompletedWithEditDistance@CSearchHistoryString@@QBE_NPBGABV1@PAH@Z.c)
 *     ?IsExactCompletion@CSearchHistoryString@@QBE_NPBGABV1@@Z @ 0x69CABD73 (-IsExactCompletion@CSearchHistoryString@@QBE_NPBGABV1@@Z.c)
 *     ??$_Add@ABUSearchHistoryResultItem@CSearchHistorySuggestionsTask@@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QAEJABUSearchHistoryResultItem@CSearchHistorySuggestionsTask@@PAI@Z @ 0x69CABEB5 (--$_Add@ABUSearchHistoryResultItem@CSearchHistorySuggestionsTask@@@-$CTSimpleArray@USearchHistor.c)
 *     ?_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AAEJPAUIMruDataList@@HAAVCSearchHistoryString@@PA_N@Z @ 0x69CAC748 (-_GetSearchHistoryStringFromMRU@CSearchHistorySuggestionsTask@@AAEJPAUIMruDataList@@HAAVCSearchH.c)
 *     ?CreateInstance@CProviderTypeAheadResult@@SGJPBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@ABU_GUID@@PAPAX@Z @ 0x69CAEC63 (-CreateInstance@CProviderTypeAheadResult@@SGJPBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@ABU_GUID@@.c)
 */

int __thiscall CSearchHistorySuggestionsTask::_SearchForMruItems(int this, _DWORD *a2, _DWORD *a3)
{
  int MruList; // eax
  int SearchHistoryStringFromMRU; // esi
  unsigned int v6; // ebx
  bool v7; // al
  unsigned int v8; // ecx
  unsigned int v9; // eax
  int i; // ecx
  int v11; // ebx
  int v12; // ecx
  void *v13; // eax
  const struct _GUID *v15; // [esp+0h] [ebp-58h]
  void **v16; // [esp+4h] [ebp-54h]
  int v17; // [esp+10h] [ebp-48h] BYREF
  bool v18; // [esp+14h] [ebp-44h]
  bool v19; // [esp+15h] [ebp-43h]
  int v20; // [esp+18h] [ebp-40h]
  int v21; // [esp+1Ch] [ebp-3Ch]
  LPVOID v22; // [esp+20h] [ebp-38h] BYREF
  LPVOID pv; // [esp+24h] [ebp-34h]
  int v24; // [esp+28h] [ebp-30h]
  CSearchHistoryString *v25; // [esp+2Ch] [ebp-2Ch]
  int v26; // [esp+30h] [ebp-28h] BYREF
  struct IMruDataList *v27; // [esp+34h] [ebp-24h] BYREF
  unsigned int v28; // [esp+38h] [ebp-20h]
  int v29; // [esp+3Ch] [ebp-1Ch] BYREF
  unsigned int v30; // [esp+40h] [ebp-18h]
  unsigned int v31; // [esp+44h] [ebp-14h]
  bool v32; // [esp+49h] [ebp-Fh]
  bool v33; // [esp+4Ah] [ebp-Eh] BYREF
  bool v34; // [esp+4Bh] [ebp-Dh] BYREF
  int v35; // [esp+54h] [ebp-4h]

  v27 = 0;
  v35 = 0;
  MruList = CreateMruList(
              *(_DWORD *)(this + 72),
              *(unsigned __int16 **)(this + 76),
              *(unsigned __int16 **)(this + 80),
              (const unsigned __int16 *)this,
              (const unsigned __int16 *)&v27,
              v15,
              v16);
  SearchHistoryStringFromMRU = MruList;
  if ( MruList < 0 )
  {
    SearchHistoryStringFromMRU = MruList != -2147024846 ? MruList : 0;
  }
  else
  {
    v6 = 0;
    v7 = 1;
    v8 = 0;
    v31 = 0;
    v28 = 0;
    v34 = 1;
    do
    {
      if ( !v7 || v8 >= *(_DWORD *)(this + 68) )
        break;
      v22 = 0;
      pv = 0;
      v24 = 0;
      LOBYTE(v35) = 1;
      SearchHistoryStringFromMRU = CSearchHistorySuggestionsTask::_GetSearchHistoryStringFromMRU(
                                     (unsigned __int16 **)this,
                                     v27,
                                     v6,
                                     (struct CSearchHistoryString *)&v22,
                                     &v34);
      if ( SearchHistoryStringFromMRU >= 0 && v34 )
      {
        v9 = 0;
        for ( i = 0; ; i = v29 + 12 )
        {
          v29 = i;
          v30 = v9;
          if ( v9 >= *(_DWORD *)(this + 48) )
            break;
          v11 = 0;
          v26 = 0;
          v33 = 0;
          v25 = (CSearchHistoryString *)(i + *a2);
          if ( CSearchHistoryString::IsCompletedBy(
                 v25,
                 SearchHistoryStringFromMRU,
                 (const struct CSearchHistoryString *)&v22,
                 &v33) )
          {
            goto LABEL_13;
          }
          if ( CSearchHistoryString::IsCompletedWithEditDistance(
                 v25,
                 *(const unsigned __int16 **)(this + 64),
                 (const struct CSearchHistoryString *)&v22,
                 &v26) )
          {
            v11 = v26;
LABEL_13:
            v29 = 0;
            LOBYTE(v35) = 2;
            SearchHistoryStringFromMRU = CProviderTypeAheadResult::CreateInstance(v22, 8 * (v11 > 0) + 2, v12, &v29);
            if ( SearchHistoryStringFromMRU >= 0 )
            {
              v32 = !v11
                 && CSearchHistoryString::IsExactCompletion(
                      (const WCHAR **)(*a2 + 12 * v30),
                      SearchHistoryStringFromMRU,
                      *(LPCWSTR *)(this + 64),
                      (LPCWCH *)&v22);
              ATL::CComPtr<IContextMenu>::CComPtr<IContextMenu>(&v17, &v29);
              v18 = v33;
              v19 = v32;
              v20 = v31;
              v21 = v11;
              LOBYTE(v35) = 3;
              if ( v32 && !v11 )
                ++v28;
              SearchHistoryStringFromMRU = CTSimpleArray<CSearchHistorySuggestionsTask::SearchHistoryResultItem,4294967294,CTPolicyCoTaskMem<CSearchHistorySuggestionsTask::SearchHistoryResultItem>,CSimpleArrayStandardCompareHelper<CSearchHistorySuggestionsTask::SearchHistoryResultItem>,CSimpleArrayStandardMergeHelper<CSearchHistorySuggestionsTask::SearchHistoryResultItem>>::_Add<CSearchHistorySuggestionsTask::SearchHistoryResultItem const &>(
                                             a3,
                                             (int)&v17,
                                             v31);
              ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v17);
            }
            ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>(&v29);
            break;
          }
          v9 = v30 + 1;
        }
        v6 = v31;
      }
      v31 = ++v6;
      LOBYTE(v35) = 4;
      v13 = pv;
      pv = 0;
      CoTaskMemFree(v13);
      LOBYTE(v35) = 5;
      CoTaskMemFree(v22);
      v8 = v28;
      LOBYTE(v35) = 0;
      v7 = v34;
    }
    while ( SearchHistoryStringFromMRU >= 0 );
  }
  ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)&v27);
  return SearchHistoryStringFromMRU;
}
