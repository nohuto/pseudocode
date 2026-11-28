/*
 * XREFs of ?QueryInterface@CMyDocsFolderLinkResolver@@UAGJABU_GUID@@PAPAX@Z @ 0x69B542F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMyDocsFolderLinkResolver::QueryInterface(CMyDocsFolderLinkResolver *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D9A0, riid, ppv);
}
