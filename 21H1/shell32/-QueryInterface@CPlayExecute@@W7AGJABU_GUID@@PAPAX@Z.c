/*
 * XREFs of ?QueryInterface@CPlayExecute@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AA710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CPlayExecute::QueryInterface(int a1, IID *a2, void **a3)
{
  return CPlayExecute::QueryInterface((CPlayExecute *)(a1 - 8), a2, a3);
}
