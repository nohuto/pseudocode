/*
 * XREFs of ?QueryInterface@CFSTransferCache@@UAGJABU_GUID@@PAPAX@Z @ 0x69C15000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFSTransferCache::QueryInterface(CFSTransferCache *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CFSTransferCache::QueryInterface'::`2'::qit, riid, ppv);
}
