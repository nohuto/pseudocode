/*
 * XREFs of ?QueryInterface@CSFToolbar@@UAGJABU_GUID@@PAPAX@Z @ 0x69CD82C0
 * Callers:
 *     ?QueryInterface@CSFToolbar@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B5090 (-QueryInterface@CSFToolbar@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B50A0 (-QueryInterface@CSFToolbar@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WHI@AGJABU_GUID@@PAPAX@Z @ 0x699B50B0 (-QueryInterface@CSFToolbar@@WHI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WHM@AGJABU_GUID@@PAPAX@Z @ 0x699B50C0 (-QueryInterface@CSFToolbar@@WHM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WIA@AGJABU_GUID@@PAPAX@Z @ 0x699B50D0 (-QueryInterface@CSFToolbar@@WIA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSFToolbar@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B50E0 (-QueryInterface@CSFToolbar@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSFToolbar::QueryInterface(CSFToolbar *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981EA10, riid, ppv);
}
