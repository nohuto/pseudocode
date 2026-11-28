/*
 * XREFs of ?QueryInterface@CFilterCondition@@W3AGJABU_GUID@@PAPAX@Z @ 0x1015FD30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CFilterCondition::QueryInterface(int a1, IID *a2, void **a3)
{
  return CFilterCondition::QueryInterface((CFilterCondition *)(a1 - 4), a2, a3);
}
