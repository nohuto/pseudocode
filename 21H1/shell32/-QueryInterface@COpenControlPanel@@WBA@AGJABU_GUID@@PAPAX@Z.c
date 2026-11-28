/*
 * XREFs of ?QueryInterface@COpenControlPanel@@WBA@AGJABU_GUID@@PAPAX@Z @ 0x699AC500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COpenControlPanel::QueryInterface(int a1, IID *a2, void **a3)
{
  return COpenControlPanel::QueryInterface((COpenControlPanel *)(a1 - 16), a2, a3);
}
