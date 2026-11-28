/*
 * XREFs of ?QueryInterface@CItemSetOperations@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CItemSetOperations::QueryInterface(int a1, IID *a2, void **a3)
{
  return CItemSetOperations::QueryInterface((CItemSetOperations *)(a1 - 8), a2, a3);
}
