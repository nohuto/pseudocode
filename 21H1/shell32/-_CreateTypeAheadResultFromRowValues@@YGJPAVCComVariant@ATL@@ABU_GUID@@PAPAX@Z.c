/*
 * XREFs of ?_CreateTypeAheadResultFromRowValues@@YGJPAVCComVariant@ATL@@ABU_GUID@@PAPAX@Z @ 0x69CAD299
 * Callers:
 *     ?_RowsetToObjectCollection@CLocalMetadataResultsTask@@AAEJPAUIRowset@@IPBQBGPAUIObjectCollection@@@Z @ 0x69CAD8D7 (-_RowsetToObjectCollection@CLocalMetadataResultsTask@@AAEJPAUIRowset@@IPBQBGPAUIObjectCollection.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 *     ?CreateInstance@CProviderTypeAheadResult@@SGJPBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@ABU_GUID@@PAPAX@Z @ 0x69CAEC63 (-CreateInstance@CProviderTypeAheadResult@@SGJPBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@ABU_GUID@@.c)
 */

HRESULT __userpurge _CreateTypeAheadResultFromRowValues@<eax>(
        const VARIANT *a1@<ecx>,
        struct ATL::CComVariant *a2,
        const struct _GUID *a3,
        void **a4)
{
  HRESULT Instance; // esi
  int v6; // ecx
  LONG plRet; // [esp+10h] [ebp-14h] BYREF
  PWSTR ppszBuf; // [esp+14h] [ebp-10h] BYREF
  int v10; // [esp+20h] [ebp-4h]

  ppszBuf = 0;
  v10 = 0;
  CoTaskMemFree(0);
  Instance = VariantToStringAlloc(a1 + 1, &ppszBuf);
  if ( Instance >= 0 )
  {
    Instance = VariantToInt32(a1, &plRet);
    if ( Instance >= 0 )
      Instance = CProviderTypeAheadResult::CreateInstance(ppszBuf, 8 * (plRet > 0) + 4, v6, a2);
  }
  v10 = 1;
  CoTaskMemFree(ppszBuf);
  return Instance;
}
