/*
 * XREFs of ?QueryInterface@CEndpointMonitor@@UAGJABU_GUID@@PAPAX@Z @ 0x103C3B40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CEndpointMonitor::QueryInterface(CEndpointMonitor *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_1002506C, riid, ppv);
}
