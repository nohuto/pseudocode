/*
 * XREFs of ?QueryInterface@CDynamicStorageEnum@@UAGJABU_GUID@@PAPAX@Z @ 0x69B9EBC0
 * Callers:
 *     ?QueryInterface@CDynamicStorageEnum@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AEF90 (-QueryInterface@CDynamicStorageEnum@@W3AGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __stdcall CDynamicStorageEnum::QueryInterface(CDynamicStorageEnum *this, IID *riid, void **ppv)
{
  return QISearch(this, &stru_6981DC90, riid, ppv);
}
