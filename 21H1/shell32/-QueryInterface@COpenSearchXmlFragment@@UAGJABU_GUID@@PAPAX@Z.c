/*
 * XREFs of ?QueryInterface@COpenSearchXmlFragment@@UAGJABU_GUID@@PAPAX@Z @ 0x69C9D710
 * Callers:
 *     ?QueryInterface@COpenSearchXmlFragment@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3D40 (-QueryInterface@COpenSearchXmlFragment@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall COpenSearchXmlFragment::QueryInterface(COpenSearchXmlFragment *this, IID *riid, void **ppv)
{
  return QISearch(this, &`COpenSearchXmlFragment::QueryInterface'::`2'::qit, riid, ppv);
}
