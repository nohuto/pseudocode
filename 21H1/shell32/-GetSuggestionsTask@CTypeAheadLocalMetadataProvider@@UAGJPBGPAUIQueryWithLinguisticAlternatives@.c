/*
 * XREFs of ?GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UAGJPBGPAUIQueryWithLinguisticAlternatives@@0IPAUITypeAheadProviderEventSink@@ABU_GUID@@PAPAX@Z @ 0x69CA8A40
 * Callers:
 *     <none>
 * Callees:
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 *     ?CreateInstance@CLocalMetadataResultsTask@@SGJPBUTYPEAHEAD_LOCAL_SETTINGS@@PBGPAUIQueryWithLinguisticAlternatives@@1IPAUITypeAheadProviderEventSink@@1ABU_GUID@@PAPAX@Z @ 0x69CAD02E (-CreateInstance@CLocalMetadataResultsTask@@SGJPBUTYPEAHEAD_LOCAL_SETTINGS@@PBGPAUIQueryWithLingu.c)
 *     ?GetQueryId@@YGKPBG@Z @ 0x69CC106B (-GetQueryId@@YGKPBG@Z.c)
 */

int __stdcall CTypeAheadLocalMetadataProvider::GetSuggestionsTask(
        CTypeAheadLocalMetadataProvider *this,
        const unsigned __int16 *a2,
        struct IQueryWithLinguisticAlternatives *a3,
        unsigned __int16 *a4,
        struct IQueryWithLinguisticAlternatives *a5,
        struct ITypeAheadProviderEventSink *a6,
        struct _GUID *a7,
        void **a8)
{
  unsigned int v8; // edi
  char QueryId; // al
  int v10; // ecx
  const unsigned __int16 *v12; // [esp+0h] [ebp-8h]
  void **v13; // [esp+4h] [ebp-4h]

  v8 = *((_DWORD *)this + 8);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
  {
    QueryId = GetQueryId(v12);
    McTemplateU0q_EtwEventWriteTransfer(v10, (const EVENT_DESCRIPTOR *)TypeAhead_LocalMetadataResults_Start, QueryId);
  }
  return CLocalMetadataResultsTask::CreateInstance(
           a3,
           a4,
           a5,
           (const unsigned __int16 *)a6,
           v8,
           (struct ITypeAheadProviderEventSink *)a7,
           (const unsigned __int16 *)a8,
           (const struct _GUID *)v12,
           v13);
}
