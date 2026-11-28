/*
 * XREFs of ?_ProcessNewResults@CTypeAheadFramework@@AAEJXZ @ 0x69CAA3A3
 * Callers:
 *     ?ProvideAppSuggestions@CTypeAheadFramework@@UAGJPBGPBUSEARCH_TYPEAHEAD_ITEM@@I@Z @ 0x69CA9430 (-ProvideAppSuggestions@CTypeAheadFramework@@UAGJPBGPBUSEARCH_TYPEAHEAD_ITEM@@I@Z.c)
 *     ?ResultsReady@CTypeAheadFramework@@UAGJPBG0PAUIObjectArray@@ABU_GUID@@@Z @ 0x69CA9570 (-ResultsReady@CTypeAheadFramework@@UAGJPBG0PAUIObjectArray@@ABU_GUID@@@Z.c)
 *     ?_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AAEXXZ @ 0x69CA98E4 (-_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AAEXXZ.c)
 * Callees:
 *     ?_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AAEHXZ @ 0x69CA9729 (-_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AAEHXZ.c)
 *     ?_ShowFirstResultsBatch@CTypeAheadFramework@@AAEJXZ @ 0x69CAA4DD (-_ShowFirstResultsBatch@CTypeAheadFramework@@AAEJXZ.c)
 *     ?_ShowSecondResultsBatch@CTypeAheadFramework@@AAEJXZ @ 0x69CAA65D (-_ShowSecondResultsBatch@CTypeAheadFramework@@AAEJXZ.c)
 */

int __thiscall CTypeAheadFramework::_ProcessNewResults(CTypeAheadFramework *this)
{
  int v2; // edi

  v2 = 0;
  if ( !*((_DWORD *)this + 42) )
  {
    if ( !CTypeAheadFramework::_AllRequestedProvidersReportedResults(this) || *((_DWORD *)this + 43) )
      return v2;
LABEL_10:
    *((_DWORD *)this + 43) = 1;
    return CTypeAheadFramework::_ShowFirstResultsBatch(this);
  }
  if ( !*((_DWORD *)this + 43) )
  {
    if ( !CTypeAheadFramework::_AllRequestedProvidersReportedResults(this) )
      return v2;
    goto LABEL_10;
  }
  if ( !*((_DWORD *)this + 44) && CTypeAheadFramework::_AllRequestedProvidersReportedResults(this) )
  {
    *((_DWORD *)this + 44) = 1;
    return CTypeAheadFramework::_ShowSecondResultsBatch(this);
  }
  return v2;
}
