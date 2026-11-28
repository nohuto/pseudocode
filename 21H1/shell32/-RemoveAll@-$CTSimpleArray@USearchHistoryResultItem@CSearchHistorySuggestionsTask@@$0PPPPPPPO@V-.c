/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@V?$CSimpleArrayStandardMergeHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QAEXXZ @ 0x69CAC660
 * Callers:
 *     ??1?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@QAE@XZ @ 0x69CAC131 (--1-$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V-$CSimpl.c)
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ @ 0x69CAC410 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ @ 0x698A8960 (--1-$CComPtr@UIDiscMaster2@@@ATL@@QAE@XZ.c)
 */

void __thiscall CTSimpleArray<CSearchHistorySuggestionsTask::SearchHistoryResultItem,4294967294,CTPolicyCoTaskMem<CSearchHistorySuggestionsTask::SearchHistoryResultItem>,CSimpleArrayStandardCompareHelper<CSearchHistorySuggestionsTask::SearchHistoryResultItem>,CSimpleArrayStandardMergeHelper<CSearchHistorySuggestionsTask::SearchHistoryResultItem>>::RemoveAll(
        void **this)
{
  void *v2; // eax
  unsigned int v3; // ebx
  int v4; // edi

  v2 = *this;
  if ( *this )
  {
    v3 = 0;
    if ( this[1] )
    {
      v4 = 0;
      do
      {
        ATL::CComPtr<IDiscMaster2>::~CComPtr<IDiscMaster2>((int *)((char *)*this + v4));
        ++v3;
        v4 += 16;
      }
      while ( v3 < (unsigned int)this[1] );
      v2 = *this;
    }
    CoTaskMemFree(v2);
    *this = 0;
  }
  this[1] = 0;
  this[3] = 0;
}
