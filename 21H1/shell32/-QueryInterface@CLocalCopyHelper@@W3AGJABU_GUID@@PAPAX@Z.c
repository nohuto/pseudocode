/*
 * XREFs of ?QueryInterface@CLocalCopyHelper@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AD910
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLocalCopyHelper::QueryInterface(int a1, IID *a2, void **a3)
{
  return CLocalCopyHelper::QueryInterface((CLocalCopyHelper *)(a1 - 4), a2, a3);
}
