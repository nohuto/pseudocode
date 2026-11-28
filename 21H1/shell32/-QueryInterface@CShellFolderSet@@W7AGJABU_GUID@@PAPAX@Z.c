/*
 * XREFs of ?QueryInterface@CShellFolderSet@@W7AGJABU_GUID@@PAPAX@Z @ 0x699AD870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellFolderSet::QueryInterface(int a1, IID *a2, void **a3)
{
  return CShellFolderSet::QueryInterface((CShellFolderSet *)(a1 - 8), a2, a3);
}
