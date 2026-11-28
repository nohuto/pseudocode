/*
 * XREFs of ?GetQueryId@@YGKPBG@Z @ 0x69CC106B
 * Callers:
 *     ?GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UAGJPBGPAUIQueryWithLinguisticAlternatives@@0IPAUITypeAheadProviderEventSink@@ABU_GUID@@PAPAX@Z @ 0x69CA8820 (-GetSuggestionsTask@CTypeAheadSearchHistoryProvider@@UAGJPBGPAUIQueryWithLinguisticAlternatives@.c)
 *     ?GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UAGJPBGPAUIQueryWithLinguisticAlternatives@@0IPAUITypeAheadProviderEventSink@@ABU_GUID@@PAPAX@Z @ 0x69CA8A40 (-GetSuggestionsTask@CTypeAheadLocalMetadataProvider@@UAGJPBGPAUIQueryWithLinguisticAlternatives@.c)
 *     ?OnSearchQueryChanged@CTypeAheadFramework@@UAGJPBG0PAUIQueryWithLinguisticAlternatives@@@Z @ 0x69CA9280 (-OnSearchQueryChanged@CTypeAheadFramework@@UAGJPBG0PAUIQueryWithLinguisticAlternatives@@@Z.c)
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AAEJXZ @ 0x69CAA4DD (-_ShowFirstResultsBatch@CTypeAheadFramework@@AAEJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AAEJXZ @ 0x69CAA65D (-_ShowSecondResultsBatch@CTypeAheadFramework@@AAEJXZ.c)
 *     ?s_OnTimer@CTypeAheadFramework@@CGJPAUHWND__@@I@Z @ 0x69CAB368 (-s_OnTimer@CTypeAheadFramework@@CGJPAUHWND__@@I@Z.c)
 *     ?InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ @ 0x69CAC410 (-InternalResumeRT@CSearchHistorySuggestionsTask@@UAGJXZ.c)
 *     ?_DoWork@CLocalMetadataResultsTask@@AAEJIPBQBGPBG@Z @ 0x69CAD312 (-_DoWork@CLocalMetadataResultsTask@@AAEJIPBQBGPBG@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YGIPBXI@Z @ 0x69957EA5 (-CalculateZobelHash@@YGIPBXI@Z.c)
 */

int __thiscall GetQueryId(const unsigned __int16 *this)
{
  int v1; // esi

  v1 = 0;
  if ( this )
    return CalculateZobelHash((int)this, 2 * wcslen(this));
  return v1;
}
