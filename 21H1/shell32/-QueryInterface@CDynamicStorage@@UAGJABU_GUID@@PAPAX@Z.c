/*
 * XREFs of ?QueryInterface@CDynamicStorage@@UAGJABU_GUID@@PAPAX@Z @ 0x69B9EBA0
 * Callers:
 *     ?QueryInterface@CDynamicStorage@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AEF70 (-QueryInterface@CDynamicStorage@@W3AGJABU_GUID@@PAPAX@Z.c)
 *     ?QueryInterface@CDynamicStorage@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AEF80 (-QueryInterface@CDynamicStorage@@W7AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDynamicStorage::QueryInterface(CDynamicStorage *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DCA8, riid, ppv);
}
