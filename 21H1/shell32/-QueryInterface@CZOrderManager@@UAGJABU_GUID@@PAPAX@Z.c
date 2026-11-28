/*
 * XREFs of ?QueryInterface@CZOrderManager@@UAGJABU_GUID@@PAPAX@Z @ 0x69C8FD50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CZOrderManager::QueryInterface(CZOrderManager *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CZOrderManager::QueryInterface'::`2'::qit, riid, ppv);
}
