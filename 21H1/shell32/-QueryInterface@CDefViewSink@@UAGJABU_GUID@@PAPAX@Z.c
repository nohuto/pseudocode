/*
 * XREFs of ?QueryInterface@CDefViewSink@@UAGJABU_GUID@@PAPAX@Z @ 0x69967300
 * Callers:
 *     ?QueryInterface@CDefViewSink@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A9760 (-QueryInterface@CDefViewSink@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDefViewSink::QueryInterface(CDefViewSink *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CDefViewSink::QueryInterface'::`2'::qit, riid, ppv);
}
