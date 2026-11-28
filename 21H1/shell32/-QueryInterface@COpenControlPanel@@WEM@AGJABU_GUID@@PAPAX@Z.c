/*
 * XREFs of ?QueryInterface@COpenControlPanel@@WEM@AGJABU_GUID@@PAPAX@Z @ 0x699AC520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COpenControlPanel::QueryInterface(int a1, IID *a2, void **a3)
{
  return COpenControlPanel::QueryInterface((COpenControlPanel *)(a1 - 76), a2, a3);
}
