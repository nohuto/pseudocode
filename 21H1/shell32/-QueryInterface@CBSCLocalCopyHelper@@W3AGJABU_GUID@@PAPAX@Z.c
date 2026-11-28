/*
 * XREFs of ?QueryInterface@CBSCLocalCopyHelper@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B25E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CBSCLocalCopyHelper::QueryInterface(int a1, IID *a2, void **a3)
{
  return CBSCLocalCopyHelper::QueryInterface((CBSCLocalCopyHelper *)(a1 - 4), a2, a3);
}
