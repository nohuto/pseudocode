/*
 * XREFs of ?QueryInterface@CImageServicesSink@@UAGJABU_GUID@@PAPAX@Z @ 0x6996C020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CImageServicesSink::QueryInterface(CImageServicesSink *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CImageServicesSink::QueryInterface'::`2'::qit, riid, ppv);
}
