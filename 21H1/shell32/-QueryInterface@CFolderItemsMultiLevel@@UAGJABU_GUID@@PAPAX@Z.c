/*
 * XREFs of ?QueryInterface@CFolderItemsMultiLevel@@UAGJABU_GUID@@PAPAX@Z @ 0x69CC93D0
 * Callers:
 *     ?QueryInterface@CFolderItemsMultiLevel@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4450 (-QueryInterface@CFolderItemsMultiLevel@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderItemsMultiLevel@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B4460 (-QueryInterface@CFolderItemsMultiLevel@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderItemsMultiLevel@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699B4470 (-QueryInterface@CFolderItemsMultiLevel@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CFolderItemsMultiLevel@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699B4480 (-QueryInterface@CFolderItemsMultiLevel@@WBE@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CFolderItemsMultiLevel::QueryInterface(CFolderItemsMultiLevel *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981E890, riid, ppv);
}
