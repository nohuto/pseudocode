/*
 * XREFs of ?QueryInterface@CINIPropSetStg@@UAGJABU_GUID@@PAPAX@Z @ 0x69BAB560
 * Callers:
 *     ?QueryInterface@CINIPropSetStg@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AF5E0 (-QueryInterface@CINIPropSetStg@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CINIPropSetStg@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AF5F0 (-QueryInterface@CINIPropSetStg@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CINIPropSetStg@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AF600 (-QueryInterface@CINIPropSetStg@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CINIPropSetStg::QueryInterface(CINIPropSetStg *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DD58, riid, ppv);
}
