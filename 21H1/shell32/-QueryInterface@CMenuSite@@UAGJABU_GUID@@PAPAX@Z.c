/*
 * XREFs of ?QueryInterface@CMenuSite@@UAGJABU_GUID@@PAPAX@Z @ 0x69CD0E00
 * Callers:
 *     ?QueryInterface@CMenuSite@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4AC0 (-QueryInterface@CMenuSite@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuSite@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B4AD0 (-QueryInterface@CMenuSite@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B4AE0 (-QueryInterface@CMenuSite@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B4AF0 (-QueryInterface@CMenuSite@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B4B00 (-QueryInterface@CMenuSite@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CMenuSite@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B4B10 (-QueryInterface@CMenuSite@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CMenuSite::QueryInterface(CMenuSite *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E988, riid, ppv);
}
