/*
 * XREFs of ?QueryInterface@CImageFactory@@UAGJABU_GUID@@PAPAX@Z @ 0x698F9490
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CImageFactory::QueryInterface(CImageFactory *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6980AAFC, riid, ppv);
}
