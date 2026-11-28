/*
 * XREFs of ?QueryInterface@CFolderItems@@UAGJABU_GUID@@PAPAX@Z @ 0x69CCC980
 * Callers:
 *     ?QueryInterface@CFolderItems@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4630 (-QueryInterface@CFolderItems@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderItems@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B4640 (-QueryInterface@CFolderItems@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderItems@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B4650 (-QueryInterface@CFolderItems@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFolderItems::QueryInterface(CFolderItems *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E930, riid, ppv);
}
