/*
 * XREFs of ?GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UAGJPBGPAUIQueryWithLinguisticAlternatives@@0IPAUITypeAheadProviderEventSink@@ABU_GUID@@PAPAX@Z @ 0x69CA8820
 * Callers:
 *     <none>
 * Callees:
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?CreateInstance@CSearchHistorySuggestionsTask@@SGJPBG000PAUIQueryWithLinguisticAlternatives@@0IPAUITypeAheadProviderEventSink@@ABU_GUID@@PAPAX@Z @ 0x69CAC329 (-CreateInstance@CSearchHistorySuggestionsTask@@SGJPBG000PAUIQueryWithLinguisticAlternatives@@0IP.c)
 *     ?GetQueryId@@YGKPBG@Z @ 0x69CC106B (-GetQueryId@@YGKPBG@Z.c)
 */

int __stdcall CTypeAheadSearchHistoryProvider::GetSuggestionsTask(
        CTypeAheadSearchHistoryProvider *this,
        unsigned __int16 *a2,
        struct IQueryWithLinguisticAlternatives *a3,
        unsigned __int16 *a4,
        struct IQueryWithLinguisticAlternatives *a5,
        struct ITypeAheadProviderEventSink *a6,
        const struct _GUID *a7,
        void **a8)
{
  const unsigned __int16 *v8; // esi
  char QueryId; // al
  int v10; // ecx
  const unsigned __int16 *v12; // [esp+0h] [ebp-Ch]
  void **v13; // [esp+4h] [ebp-8h]

  v8 = (const unsigned __int16 *)*((_DWORD *)this + 6);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(v12);
    McTemplateU0q_EtwEventWriteTransfer(v10, (const EVENT_DESCRIPTOR *)TypeAhead_SearchHistoryResults_Start, QueryId);
  }
  return CSearchHistorySuggestionsTask::CreateInstance(
           v8,
           a2,
           (const unsigned __int16 *)a3,
           a4,
           a5,
           (const unsigned __int16 *)a6,
           (unsigned int)a7,
           (struct ITypeAheadProviderEventSink *)a8,
           (const struct _GUID *)v12,
           v13);
}
