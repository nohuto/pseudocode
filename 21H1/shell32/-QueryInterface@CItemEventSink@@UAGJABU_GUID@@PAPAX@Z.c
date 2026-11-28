/*
 * XREFs of ?QueryInterface@CItemEventSink@@UAGJABU_GUID@@PAPAX@Z @ 0x69964220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CItemEventSink::QueryInterface(CItemEventSink *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CItemEventSink::QueryInterface'::`2'::qit, riid, ppv);
}
