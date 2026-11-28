/*
 * XREFs of ?QueryInterface@CResultsMenuCB@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AF850
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CResultsMenuCB::QueryInterface(int a1, IID *a2, void **a3)
{
  return CResultsMenuCB::QueryInterface((CResultsMenuCB *)(a1 - 4), a2, a3);
}
