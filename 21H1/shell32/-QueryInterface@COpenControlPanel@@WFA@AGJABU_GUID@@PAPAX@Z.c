/*
 * XREFs of ?QueryInterface@COpenControlPanel@@WFA@AGJABU_GUID@@PAPAX@Z @ 0x699AC530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COpenControlPanel::QueryInterface(int a1, IID *a2, void **a3)
{
  return COpenControlPanel::QueryInterface((COpenControlPanel *)(a1 - 80), a2, a3);
}
