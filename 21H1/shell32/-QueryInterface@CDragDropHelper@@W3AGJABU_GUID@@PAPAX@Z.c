/*
 * XREFs of ?QueryInterface@CDragDropHelper@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AA540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDragDropHelper::QueryInterface(int a1, IID *a2, void **a3)
{
  return CDragDropHelper::QueryInterface((CDragDropHelper *)(a1 - 4), a2, a3);
}
