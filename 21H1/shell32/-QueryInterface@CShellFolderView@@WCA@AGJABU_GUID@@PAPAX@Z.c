/*
 * XREFs of ?QueryInterface@CShellFolderView@@WCA@AGJABU_GUID@@PAPAX@Z @ 0x699B4270
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CShellFolderView::QueryInterface(int a1, IID *a2, void **a3)
{
  return CShellFolderView::QueryInterface((CShellFolderView *)(a1 - 32), a2, a3);
}
