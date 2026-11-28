/*
 * XREFs of ?QueryInterface@CShellSearchExt@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AEF50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CShellSearchExt::QueryInterface(int a1, IID *a2, void **a3)
{
  return CShellSearchExt::QueryInterface((CShellSearchExt *)(a1 - 4), a2, a3);
}
