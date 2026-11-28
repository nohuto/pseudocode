/*
 * XREFs of ?QueryInterface@CFolderOptionsPsx@@UAGJABU_GUID@@PAPAX@Z @ 0x69C7D1A0
 * Callers:
 *     ?QueryInterface@CFolderOptionsPsx@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B3680 (-QueryInterface@CFolderOptionsPsx@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderOptionsPsx@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B3690 (-QueryInterface@CFolderOptionsPsx@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFolderOptionsPsx::QueryInterface(CFolderOptionsPsx *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E550, riid, ppv);
}
