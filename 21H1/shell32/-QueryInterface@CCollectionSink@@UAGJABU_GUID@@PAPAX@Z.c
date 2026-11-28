/*
 * XREFs of ?QueryInterface@CCollectionSink@@UAGJABU_GUID@@PAPAX@Z @ 0x69967700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCollectionSink::QueryInterface(CCollectionSink *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCollectionSink::QueryInterface'::`2'::qit, riid, ppv);
}
