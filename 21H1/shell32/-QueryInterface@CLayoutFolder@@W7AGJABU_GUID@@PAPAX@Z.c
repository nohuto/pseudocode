/*
 * XREFs of ?QueryInterface@CLayoutFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699ACF20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CLayoutFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CLayoutFolder::QueryInterface((CLayoutFolder *)(a1 - 8), a2, a3);
}
