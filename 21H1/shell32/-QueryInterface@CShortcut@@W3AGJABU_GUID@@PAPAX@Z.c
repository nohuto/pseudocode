/*
 * XREFs of ?QueryInterface@CShortcut@@W3AGJABU_GUID@@PAPAX@Z @ 0x699B4690
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShortcut::QueryInterface(int a1, IID *a2, void **a3)
{
  return CShortcut::QueryInterface((CShortcut *)(a1 - 4), a2, a3);
}
