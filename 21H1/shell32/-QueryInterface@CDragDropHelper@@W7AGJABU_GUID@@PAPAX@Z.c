/*
 * XREFs of ?QueryInterface@CDragDropHelper@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA550
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDragDropHelper::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDragDropHelper::QueryInterface((CDragDropHelper *)(a1 - 8), a2, a3);
}
