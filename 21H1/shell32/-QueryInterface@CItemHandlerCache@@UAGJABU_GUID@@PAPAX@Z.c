/*
 * XREFs of ?QueryInterface@CItemHandlerCache@@UAGJABU_GUID@@PAPAX@Z @ 0x69BAFFF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CItemHandlerCache::QueryInterface(CItemHandlerCache *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CItemHandlerCache::QueryInterface'::`2'::qit, riid, ppv);
}
