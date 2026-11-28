/*
 * XREFs of ?QueryInterface@CVerbWalkCallback@@UAGJABU_GUID@@PAPAX@Z @ 0x69A9B190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CVerbWalkCallback::QueryInterface(CVerbWalkCallback *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CProximityParams::QueryInterface'::`2'::qit, riid, ppv);
}
