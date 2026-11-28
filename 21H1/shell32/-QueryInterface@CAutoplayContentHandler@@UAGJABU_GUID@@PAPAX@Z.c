/*
 * XREFs of ?QueryInterface@CAutoplayContentHandler@@UAGJABU_GUID@@PAPAX@Z @ 0x69B50820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CAutoplayContentHandler::QueryInterface(CAutoplayContentHandler *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D940, riid, ppv);
}
