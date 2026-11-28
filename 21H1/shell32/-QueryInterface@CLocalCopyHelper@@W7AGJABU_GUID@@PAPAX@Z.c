/*
 * XREFs of ?QueryInterface@CLocalCopyHelper@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AD920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLocalCopyHelper::QueryInterface(int a1, IID *a2, void **a3)
{
  return CLocalCopyHelper::QueryInterface((CLocalCopyHelper *)(a1 - 8), a2, a3);
}
