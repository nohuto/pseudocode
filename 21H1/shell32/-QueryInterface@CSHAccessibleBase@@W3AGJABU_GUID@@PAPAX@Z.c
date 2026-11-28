/*
 * XREFs of ?QueryInterface@CSHAccessibleBase@@W3AGJABU_GUID@@PAPAX@Z @ 0x699A8710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSHAccessibleBase::QueryInterface(int a1, IID *a2, void **a3)
{
  return CSHAccessibleBase::QueryInterface((CSHAccessibleBase *)(a1 - 4), a2, a3);
}
