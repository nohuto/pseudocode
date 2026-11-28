/*
 * XREFs of ?QueryInterface@COpenControlPanel@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AC4F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COpenControlPanel::QueryInterface(int a1, IID *a2, void **a3)
{
  return COpenControlPanel::QueryInterface((COpenControlPanel *)(a1 - 8), a2, a3);
}
