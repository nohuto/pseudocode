/*
 * XREFs of ?QueryInterface@CItemSetOperations@@UAGJABU_GUID@@PAPAX@Z @ 0x69B09EC0
 * Callers:
 *     ?QueryInterface@CItemSetOperations@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC910 (-QueryInterface@CItemSetOperations@@W7AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CItemSetOperations@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AC920 (-QueryInterface@CItemSetOperations@@WBA@AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CItemSetOperations@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AC930 (-QueryInterface@CItemSetOperations@@WM@AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CItemSetOperations::QueryInterface(CItemSetOperations *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981D4E0, riid, ppv);
}
