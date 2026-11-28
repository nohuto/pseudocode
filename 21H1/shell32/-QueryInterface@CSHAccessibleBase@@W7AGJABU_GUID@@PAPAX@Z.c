/*
 * XREFs of ?QueryInterface@CSHAccessibleBase@@W7AGJABU_GUID@@PAPAX@Z @ 0x699A8720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSHAccessibleBase::QueryInterface(int a1, IID *a2, void **a3)
{
  return CSHAccessibleBase::QueryInterface((CSHAccessibleBase *)(a1 - 8), a2, a3);
}
