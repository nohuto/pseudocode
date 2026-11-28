/*
 * XREFs of ?QueryInterface@CLayerCallback@@UAGJABU_GUID@@PAPAX@Z @ 0x698F7C00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CLayerCallback::QueryInterface(CLayerCallback *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CLayerCallback::QueryInterface'::`2'::qit, riid, ppv);
}
