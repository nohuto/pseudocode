/*
 * XREFs of ?QueryInterface@CACLIShellFolder@@W7AGJABU_GUID@@PAPAX@Z @ 0x699ADE20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CACLIShellFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CACLIShellFolder::QueryInterface((CACLIShellFolder *)(a1 - 8), a2, a3);
}
