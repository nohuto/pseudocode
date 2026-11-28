/*
 * XREFs of ?QueryInterface@CDecodeStream@@UAGJABU_GUID@@PAPAX@Z @ 0x698F9500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDecodeStream::QueryInterface(CDecodeStream *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CHandleStream::QueryInterface'::`2'::qit, riid, ppv);
}
