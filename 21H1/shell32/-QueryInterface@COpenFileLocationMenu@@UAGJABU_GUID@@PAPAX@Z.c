/*
 * XREFs of ?QueryInterface@COpenFileLocationMenu@@UAGJABU_GUID@@PAPAX@Z @ 0x69B320B0
 * Callers:
 *     ?QueryInterface@COpenFileLocationMenu@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AD8C0 (-QueryInterface@COpenFileLocationMenu@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@COpenFileLocationMenu@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AD8D0 (-QueryInterface@COpenFileLocationMenu@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall COpenFileLocationMenu::QueryInterface(COpenFileLocationMenu *this, IID *riid, void **ppv)
{
  return QISearch(this, &`COpenFileLocationMenu::QueryInterface'::`2'::qit, riid, ppv);
}
