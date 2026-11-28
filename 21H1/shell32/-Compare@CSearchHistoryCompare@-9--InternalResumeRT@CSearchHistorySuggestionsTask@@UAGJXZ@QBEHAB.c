/*
 * XREFs of ?Compare@CSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@QBEHABUSearchHistoryResultItem@3@0@Z @ 0x69CAC2E4
 * Callers:
 *     ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QAEXABVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@II@Z @ 0x69CABF15 (--$_MergeSort@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@.c)
 *     ??$_MergeThem@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QAEXABVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@II@Z @ 0x69CABFB3 (--$_MergeThem@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ@.c)
 * Callees:
 *     <none>
 */

int __stdcall `CSearchHistorySuggestionsTask::InternalResumeRT'::`10'::CSearchHistoryCompare::Compare(int a1, int a2)
{
  int result; // eax
  char v3; // al
  char v4; // bl

  result = *(_DWORD *)(a1 + 12) - *(_DWORD *)(a2 + 12);
  if ( !result )
  {
    v3 = *(_BYTE *)(a2 + 4);
    v4 = *(_BYTE *)(a1 + 4);
    if ( v4 == v3 && (v4 = *(_BYTE *)(a1 + 5), v3 = *(_BYTE *)(a2 + 5), v4 == v3) )
    {
      return *(_DWORD *)(a1 + 8) - *(_DWORD *)(a2 + 8);
    }
    else if ( !v4 || v3 )
    {
      return 1;
    }
    else
    {
      return -1;
    }
  }
  return result;
}
