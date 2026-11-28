/*
 * XREFs of ?QueryInterface@CProviderTypeAheadResult@@UAGJABU_GUID@@PAPAX@Z @ 0x69CAED50
 * Callers:
 *     ?CreateInstance@CProviderTypeAheadResult@@SGJPBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@ABU_GUID@@PAPAX@Z @ 0x69CAEC63 (-CreateInstance@CProviderTypeAheadResult@@SGJPBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@ABU_GUID@@.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsEqualGUID@@YGHABU_GUID@@0@Z @ 0x699002EE (-IsEqualGUID@@YGHABU_GUID@@0@Z.c)
 */

HRESULT __stdcall CProviderTypeAheadResult::QueryInterface(
        CProviderTypeAheadResult *this,
        const struct _GUID *riid,
        void **ppv)
{
  HRESULT v3; // esi
  _DWORD **v4; // ecx
  const struct _GUID *v6; // [esp+0h] [ebp-8h]
  const struct _GUID *v7; // [esp+4h] [ebp-4h]

  v3 = QISearch(this, &stru_6982AC90, riid, ppv);
  if ( v3 < 0 )
  {
    if ( IsEqualGUID(v6, v7) )
    {
      v4 = (_DWORD **)*((_DWORD *)this + 3);
      if ( v4 )
        return ((int (__thiscall *)(_DWORD, _DWORD **, const struct _GUID *, void **))**v4)(**v4, v4, riid, ppv);
    }
  }
  return v3;
}
