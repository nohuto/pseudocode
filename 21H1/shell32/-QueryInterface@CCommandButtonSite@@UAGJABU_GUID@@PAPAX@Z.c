/*
 * XREFs of ?QueryInterface@CCommandButtonSite@@UAGJABU_GUID@@PAPAX@Z @ 0x69B61550
 * Callers:
 *     ?QueryInterface@CCommandButtonSite@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AE4C0 (-QueryInterface@CCommandButtonSite@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCommandButtonSite@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AE4D0 (-QueryInterface@CCommandButtonSite@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCommandButtonSite::QueryInterface(CCommandButtonSite *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCommandButtonSite::QueryInterface'::`2'::qit, riid, ppv);
}
