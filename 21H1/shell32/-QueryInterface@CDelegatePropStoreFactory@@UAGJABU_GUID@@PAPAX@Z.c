/*
 * XREFs of ?QueryInterface@CDelegatePropStoreFactory@@UAGJABU_GUID@@PAPAX@Z @ 0x69C406B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDelegatePropStoreFactory::QueryInterface(CDelegatePropStoreFactory *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CDelegatePropStoreFactory::QueryInterface'::`2'::qit, riid, ppv);
}
