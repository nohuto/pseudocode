/*
 * XREFs of ?QueryInterface@CViewGroup@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B1F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CViewGroup::QueryInterface(int a1, IID *a2, void **a3)
{
  return CViewGroup::QueryInterface((CViewGroup *)(a1 - 4), a2, a3);
}
