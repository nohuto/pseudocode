/*
 * XREFs of ?QueryInterface@CEndpointManager@@UAGJABU_GUID@@PAPAX@Z @ 0x103C39C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEndpointManager::QueryInterface(CEndpointManager *this, IID *riid, void **ppv)
{
  return QISearch(this, &pqit, riid, ppv);
}
