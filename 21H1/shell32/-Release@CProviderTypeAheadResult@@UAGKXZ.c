/*
 * XREFs of ?Release@CProviderTypeAheadResult@@UAGKXZ @ 0x69CAEDB0
 * Callers:
 *     ?CreateInstance@CProviderTypeAheadResult@@SGJPBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@ABU_GUID@@PAPAX@Z @ 0x69CAEC63 (-CreateInstance@CProviderTypeAheadResult@@SGJPBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@ABU_GUID@@.c)
 * Callees:
 *     ??_GCProviderTypeAheadResult@@QAEPAXI@Z @ 0x69CAEC0B (--_GCProviderTypeAheadResult@@QAEPAXI@Z.c)
 */

signed __int32 __stdcall CProviderTypeAheadResult::Release(CProviderTypeAheadResult *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CProviderTypeAheadResult::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
