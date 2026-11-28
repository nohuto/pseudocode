/*
 * XREFs of ?QueryInterface@CBackPropSheetPage@@UAGJABU_GUID@@PAPAX@Z @ 0x69C93250
 * Callers:
 *     ?QueryInterface@CBackPropSheetPage@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3C00 (-QueryInterface@CBackPropSheetPage@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBackPropSheetPage@@WBM@AGJABU_GUID@@PAPAX@Z @ 0x699B3C10 (-QueryInterface@CBackPropSheetPage@@WBM@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CBackPropSheetPage@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699B3C20 (-QueryInterface@CBackPropSheetPage@@WCA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CBackPropSheetPage::QueryInterface(CBackPropSheetPage *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E590, riid, ppv);
}
