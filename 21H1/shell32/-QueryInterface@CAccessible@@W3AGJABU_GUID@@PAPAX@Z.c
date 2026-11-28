/*
 * XREFs of ?QueryInterface@CAccessible@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B51B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAccessible::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAccessible::QueryInterface((CAccessible *)(a1 - 4), a2, a3);
}
