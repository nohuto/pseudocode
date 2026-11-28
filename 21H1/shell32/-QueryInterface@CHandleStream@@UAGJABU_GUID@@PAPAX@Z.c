/*
 * XREFs of ?QueryInterface@CHandleStream@@UAGJABU_GUID@@PAPAX@Z @ 0x69C15020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CHandleStream::QueryInterface(CHandleStream *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CHandleStream::QueryInterface'::`2'::qit, riid, ppv);
}
