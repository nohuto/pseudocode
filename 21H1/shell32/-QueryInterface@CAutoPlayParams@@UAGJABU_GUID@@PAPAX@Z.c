/*
 * XREFs of ?QueryInterface@CAutoPlayParams@@UAGJABU_GUID@@PAPAX@Z @ 0x69AB0A60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAutoPlayParams::QueryInterface(CAutoPlayParams *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CProximityParams::QueryInterface'::`2'::qit, riid, ppv);
}
