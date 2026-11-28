/*
 * XREFs of ?QueryInterface@CACLIShellFolder@@WM@AGJABU_GUID@@PAPAX@Z @ 0x699ADE60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CACLIShellFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CACLIShellFolder::QueryInterface((CACLIShellFolder *)(a1 - 12), a2, a3);
}
