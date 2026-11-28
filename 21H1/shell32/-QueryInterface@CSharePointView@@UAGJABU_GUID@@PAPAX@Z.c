/*
 * XREFs of ?QueryInterface@CSharePointView@@UAGJABU_GUID@@PAPAX@Z @ 0x69C1D260
 * Callers:
 *     ?QueryInterface@CSharePointView@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B22E0 (-QueryInterface@CSharePointView@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSharePointView@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B22F0 (-QueryInterface@CSharePointView@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B2300 (-QueryInterface@CSharePointView@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B2310 (-QueryInterface@CSharePointView@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WBI@AGJABU_GUID@@PAPAX@Z @ 0x699B2320 (-QueryInterface@CSharePointView@@WBI@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B2330 (-QueryInterface@CSharePointView@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699B2340 (-QueryInterface@CSharePointView@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WCE@AGJABU_GUID@@PAPAX@Z @ 0x699B2350 (-QueryInterface@CSharePointView@@WCE@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CSharePointView@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B2360 (-QueryInterface@CSharePointView@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CSharePointView::QueryInterface(CSharePointView *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E118, riid, ppv);
}
