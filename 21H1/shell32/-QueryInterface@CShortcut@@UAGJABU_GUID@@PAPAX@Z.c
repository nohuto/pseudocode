/*
 * XREFs of ?QueryInterface@CShortcut@@UAGJABU_GUID@@PAPAX@Z @ 0x69CCD470
 * Callers:
 *     ?QueryInterface@CShortcut@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4690 (-QueryInterface@CShortcut@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CShortcut@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B46A0 (-QueryInterface@CShortcut@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShortcut::QueryInterface(CShortcut *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E960, riid, ppv);
}
