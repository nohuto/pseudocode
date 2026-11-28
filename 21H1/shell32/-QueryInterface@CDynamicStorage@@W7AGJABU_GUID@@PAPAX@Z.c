/*
 * XREFs of ?QueryInterface@CDynamicStorage@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AEF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDynamicStorage::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDynamicStorage::QueryInterface((CDynamicStorage *)(a1 - 8), a2, a3);
}
