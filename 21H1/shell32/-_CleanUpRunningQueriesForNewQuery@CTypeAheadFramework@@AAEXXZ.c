/*
 * XREFs of ?_CleanUpRunningQueriesForNewQuery@CTypeAheadFramework@@AAEXXZ @ 0x69CA98E4
 * Callers:
 *     ?OnSearchQueryChanged@CTypeAheadFramework@@UAGJPBG0PAUIQueryWithLinguisticAlternatives@@@Z @ 0x69CA9280 (-OnSearchQueryChanged@CTypeAheadFramework@@UAGJPBG0PAUIQueryWithLinguisticAlternatives@@@Z.c)
 * Callees:
 *     ?_IsEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ @ 0x6996C891 (-_IsEmpty@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@ABE_NXZ.c)
 *     ?_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AAEHXZ @ 0x69CA9729 (-_AllRequestedProvidersReportedResults@CTypeAheadFramework@@AAEHXZ.c)
 *     ?_CleanUpRunningQueries@CTypeAheadFramework@@AAEXXZ @ 0x69CA97D1 (-_CleanUpRunningQueries@CTypeAheadFramework@@AAEXXZ.c)
 */

void __thiscall CTypeAheadFramework::_CleanUpRunningQueriesForNewQuery(void **this)
{
  CTypeAheadFramework::_CleanUpRunningQueries(this);
  if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_IsEmpty(this + 33)
    && ((_BYTE)this[9] & 8) == 0 )
  {
    this[64] = (void *)1;
    if ( CTypeAheadFramework::_AllRequestedProvidersReportedResults((CTypeAheadFramework *)this) )
      CTypeAheadFramework::_ProcessNewResults((CTypeAheadFramework *)this);
  }
}
