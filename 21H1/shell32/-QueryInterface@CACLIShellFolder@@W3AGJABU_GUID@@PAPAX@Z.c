/*
 * XREFs of ?QueryInterface@CACLIShellFolder@@W3AGJABU_GUID@@PAPAX@Z @ 0x699ADE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CACLIShellFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CACLIShellFolder::QueryInterface((CACLIShellFolder *)(a1 - 4), a2, a3);
}
