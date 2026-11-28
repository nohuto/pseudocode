/*
 * XREFs of ?QueryInterface@CShortcut@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699B46A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShortcut::QueryInterface(int a1, IID *a2, void **a3)
{
  return CShortcut::QueryInterface((CShortcut *)(a1 - 12), a2, a3);
}
