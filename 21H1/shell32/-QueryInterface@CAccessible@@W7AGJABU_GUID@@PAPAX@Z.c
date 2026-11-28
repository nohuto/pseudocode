/*
 * XREFs of ?QueryInterface@CAccessible@@W7AGJABU_GUID@@PAPAX@Z @ 0x699B51C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CAccessible::QueryInterface(int a1, IID *a2, void **a3)
{
  return CAccessible::QueryInterface((CAccessible *)(a1 - 8), a2, a3);
}
