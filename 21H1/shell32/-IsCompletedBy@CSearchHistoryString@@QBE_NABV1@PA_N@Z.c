/*
 * XREFs of ?IsCompletedBy@CSearchHistoryString@@QBE_NABV1@PA_N@Z @ 0x69CABC84
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x69CAC7FE (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QAEJABV-$CAutoArrayMemPtr@VCSearchHistoryStri.c)
 * Callees:
 *     _memcmp @ 0x699A847B (_memcmp.c)
 */

char __userpurge CSearchHistoryString::IsCompletedBy@<al>(
        CSearchHistoryString *this@<ecx>,
        int a2@<esi>,
        const struct CSearchHistoryString *a3,
        bool *a4)
{
  char v4; // bl
  unsigned int v5; // esi
  size_t v7; // [esp-8h] [ebp-10h]

  v4 = 0;
  *a4 = 0;
  if ( !**(_WORD **)this )
    return **(_WORD **)a3 != 0;
  HIDWORD(v7) = a2;
  v5 = *((_DWORD *)this + 2);
  if ( v5 > 1 && *((_DWORD *)a3 + 2) >= v5 )
  {
    LODWORD(v7) = v5 - 1;
    if ( !memcmp(*((const void **)a3 + 1), *((const void **)this + 1), v7) )
    {
      v4 = 1;
      *a4 = *((_DWORD *)a3 + 2) == v5;
    }
  }
  return v4;
}
