/*
 * XREFs of ?QueryInterface@CDynamicStorageEnum@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AEF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDynamicStorageEnum::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDynamicStorageEnum::QueryInterface((CDynamicStorageEnum *)(a1 - 4), a2, a3);
}
