/*
 * XREFs of ?CreateInstance@CProviderTypeAheadResult@@SGJPBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@ABU_GUID@@PAPAX@Z @ 0x69CAEC63
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x69CAC7FE (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV-$CAutoArrayMemPtr@VCSearchHistoryStri.c)
 *     ?_CreateTypeAheadResultFromRowValues@@YGJPAVCComVariant@ATL@@ABU_GUID@@PAPAX@Z @ 0x69CAD299 (-_CreateTypeAheadResultFromRowValues@@YGJPAVCComVariant@ATL@@ABU_GUID@@PAPAX@Z.c)
 *     ?InternalResumeRT@CMockSuggestionsTask@@UAGJXZ @ 0x69CAE510 (-InternalResumeRT@CMockSuggestionsTask@@UAGJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@CProviderTypeAheadResult@@UAGJABU_GUID@@PAPAX@Z @ 0x69CAED50 (-QueryInterface@CProviderTypeAheadResult@@UAGJABU_GUID@@PAPAX@Z.c)
 *     ?Release@CProviderTypeAheadResult@@UAGKXZ @ 0x69CAEDB0 (-Release@CProviderTypeAheadResult@@UAGKXZ.c)
 */

int __fastcall CProviderTypeAheadResult::CreateInstance(const WCHAR *a1, int a2, int a3, void **a4)
{
  _DWORD *v5; // eax
  _DWORD *v6; // esi
  int FreeThreadedMarshaler; // edi
  const WCHAR *v8; // edx
  const WCHAR *v9; // ecx
  const WCHAR *v13; // [esp+10h] [ebp-4h]

  v5 = operator new(0x14u);
  v6 = v5;
  if ( v5 )
  {
    *v5 = &CProviderTypeAheadResult::`vftable';
    v5[1] = 0;
    v5[2] = 1;
    v5[3] = 0;
    v5[4] = a2;
  }
  else
  {
    v6 = 0;
  }
  if ( !v6 )
    return -2147024882;
  CoTaskMemFree((LPVOID)v6[1]);
  v8 = a1;
  v9 = a1;
  v13 = a1 + 1;
  while ( *v9++ )
    ;
  FreeThreadedMarshaler = _AllocStringWorker<CTCoAllocPolicy>(v8, v9 - v13, v9 - v13, (char **)v6 + 1);
  if ( FreeThreadedMarshaler >= 0 )
  {
    FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v6, (LPUNKNOWN *)v6 + 3);
    if ( FreeThreadedMarshaler >= 0 )
      FreeThreadedMarshaler = CProviderTypeAheadResult::QueryInterface(
                                (CProviderTypeAheadResult *)v6,
                                &_GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
                                a4);
  }
  CProviderTypeAheadResult::Release((CProviderTypeAheadResult *)v6);
  return FreeThreadedMarshaler;
}
