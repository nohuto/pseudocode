/*
 * XREFs of ?QueryInterface@COpenControlPanel@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699AC540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall COpenControlPanel::QueryInterface(int a1, IID *a2, void **a3)
{
  return COpenControlPanel::QueryInterface((COpenControlPanel *)(a1 - 12), a2, a3);
}
