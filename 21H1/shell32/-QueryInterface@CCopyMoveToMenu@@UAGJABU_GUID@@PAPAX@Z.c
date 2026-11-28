/*
 * XREFs of ?QueryInterface@CCopyMoveToMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69C74070
 * Callers:
 *     ?QueryInterface@CCopyMoveToMenu@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3410 (-QueryInterface@CCopyMoveToMenu@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCopyMoveToMenu@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3420 (-QueryInterface@CCopyMoveToMenu@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CCopyMoveToMenu@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B3430 (-QueryInterface@CCopyMoveToMenu@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CCopyMoveToMenu::QueryInterface(CCopyMoveToMenu *this, IID *riid, void **ppv)
{
  return QISearch(this, &`CCopyMoveToMenu::QueryInterface'::`2'::qit, riid, ppv);
}
