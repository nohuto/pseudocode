/*
 * XREFs of ?QueryInterface@CConflictInterrupt@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B1010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CConflictInterrupt::QueryInterface(int a1, IID *a2, void **a3)
{
  return CConflictInterrupt::QueryInterface((CConflictInterrupt *)(a1 - 4), a2, a3);
}
