/*
 * XREFs of ?QueryInterface@CFilterEventSink@@UAGJABU_GUID@@PAPAX@Z @ 0x69C0C730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFilterEventSink::QueryInterface(CFilterEventSink *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CFilterEventSink::QueryInterface'::`2'::qit, riid, ppv);
}
