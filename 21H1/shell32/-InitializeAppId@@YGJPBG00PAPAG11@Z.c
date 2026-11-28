/*
 * XREFs of ?InitializeAppId@@YGJPBG00PAPAG11@Z @ 0x69CAC9E1
 * Callers:
 *     ?Initialize@CTypeAheadSearchHistoryProvider@@UAGJPBG00@Z @ 0x69CA8880 (-Initialize@CTypeAheadSearchHistoryProvider@@UAGJPBG00@Z.c)
 *     ?CreateInstance@CSearchHistorySuggestionsTask@@SGJPBG000PAUIQueryWithLinguisticAlternatives@@0IPAUITypeAheadProviderEventSink@@ABU_GUID@@PAPAX@Z @ 0x69CAC329 (-CreateInstance@CSearchHistorySuggestionsTask@@SGJPBG000PAUIQueryWithLinguisticAlternatives@@0IP.c)
 *     ?CreateInstance@CSearchHistoryStoreEntryTask@@SGJPBG0000ABU_GUID@@PAPAX@Z @ 0x69CACC64 (-CreateInstance@CSearchHistoryStoreEntryTask@@SGJPBG0000ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 */

int __userpurge InitializeAppId@<eax>(
        const WCHAR *a1@<edx>,
        const unsigned __int16 *a2@<ecx>,
        const unsigned __int16 *a3,
        char **a4,
        char **a5,
        unsigned __int16 **a6,
        unsigned __int16 **a7,
        unsigned __int16 **a8)
{
  int result; // eax
  unsigned int v10; // kr04_4
  unsigned int v11; // kr08_4

  result = _AllocStringWorker<CTCoAllocPolicy>(a1, wcslen(a1), (int)(a1 + 1), a5);
  if ( result >= 0 )
  {
    if ( a3 )
    {
      v10 = wcslen(a3);
      result = _AllocStringWorker<CTCoAllocPolicy>(a3, v10, v10, (char **)a6);
    }
    if ( a2 )
    {
      if ( result >= 0 )
      {
        v11 = wcslen(a2);
        return _AllocStringWorker<CTCoAllocPolicy>(a2, v11, v11, a4);
      }
    }
  }
  return result;
}
