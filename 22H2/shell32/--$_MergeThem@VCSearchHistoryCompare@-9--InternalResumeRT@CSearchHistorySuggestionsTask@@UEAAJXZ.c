/*
 * XREFs of ??$_MergeThem@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x180527ED0
 * Callers:
 *     ??$_MergeSort@VCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QEAAXAEBVCSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@_K1@Z @ 0x180527DF0 (--$_MergeSort@VCSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     memcpy_0 @ 0x180151467 (memcpy_0.c)
 *     memmove_0 @ 0x180151473 (memmove_0.c)
 *     ?Compare@CSearchHistoryCompare@?9??InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@QEBAHAEBUSearchHistoryResultItem@3@0@Z @ 0x1805282BC (-Compare@CSearchHistoryCompare@-9--InternalResumeRT@CSearchHistorySuggestionsTask@@UEAAJXZ@QEBAH.c)
 */

__int64 __fastcall ____MergeThem_VCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ____CTSimpleArray_USearchHistoryResultItem_CSearchHistorySuggestionsTask___0PPPPPPPO_V__CTPolicyCoTaskMem_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardCompareHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask____V__CSimpleArrayStandardMergeHelper_USearchHistoryResultItem_CSearchHistorySuggestionsTask______QEAAXAEBVCSearchHistoryCompare__9__InternalResumeRT_CSearchHistorySuggestionsTask__UEAAJXZ__K1_Z(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int64 a4)
{
  unsigned __int64 v5; // rdi
  char *v6; // r15
  size_t v7; // rbx
  __int64 v8; // rcx
  unsigned __int64 v9; // r12
  char *v10; // rsi
  __int64 v11; // r9
  char v12; // di
  __int64 v13; // r13
  __int64 v14; // r14
  __int64 v15; // rbx
  __int64 v16; // r9
  __int64 v17; // r10
  const void *v18; // r11
  __int64 result; // rax
  __int64 v20; // rax
  unsigned __int64 v21; // [rsp+68h] [rbp+10h]

  v5 = a4 >> 1;
  v6 = (char *)(*(_QWORD *)a1 + 24 * a3);
  v21 = a4 >> 1;
  v7 = 24 * (a4 >> 1);
  memcpy_0(*(void **)(a1 + 16), v6, v7);
  v9 = v5;
  v10 = &v6[v7];
  v11 = 0LL;
  v12 = 0;
  v13 = 0LL;
  v14 = 0LL;
  do
  {
    v15 = v11 + 1;
    if ( (int)`CSearchHistorySuggestionsTask::InternalResumeRT'::`10'::CSearchHistoryCompare::Compare(
                v8,
                v14 + *(_QWORD *)(a1 + 16),
                v10) <= 0 )
    {
      v20 = v13;
      v14 += 24LL;
      ++v13;
      memmove_0(&v6[24 * v16], (const void *)(v17 + 24 * v20), 0x18uLL);
      result = 1LL;
      if ( v13 == v21 )
        v12 = 1;
    }
    else
    {
      ++v9;
      v10 += 24;
      memmove_0(&v6[24 * v16], v18, 0x18uLL);
      result = a4;
      if ( v9 == a4 )
      {
        result = (__int64)memcpy_0(&v6[24 * v15], (const void *)(v14 + *(_QWORD *)(a1 + 16)), 24 * (a4 - v15));
        v12 = 1;
      }
    }
    v11 = v15;
  }
  while ( !v12 );
  return result;
}
