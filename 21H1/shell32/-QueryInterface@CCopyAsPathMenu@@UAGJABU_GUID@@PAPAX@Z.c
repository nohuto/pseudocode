/*
 * XREFs of ?QueryInterface@CCopyAsPathMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69C74050
 * Callers:
 *     ?QueryInterface@CCopyAsPathMenu@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B33E0 (-QueryInterface@CCopyAsPathMenu@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCopyAsPathMenu@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B33F0 (-QueryInterface@CCopyAsPathMenu@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCopyAsPathMenu@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B3400 (-QueryInterface@CCopyAsPathMenu@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCopyAsPathMenu::QueryInterface(CCopyAsPathMenu *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCopyAsPathMenu::QueryInterface'::`2'::qit, riid, ppv);
}
