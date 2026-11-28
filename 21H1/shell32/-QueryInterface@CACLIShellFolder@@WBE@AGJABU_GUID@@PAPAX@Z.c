/*
 * XREFs of ?QueryInterface@CACLIShellFolder@@WBE@AGJABU_GUID@@PAPAX@Z @ 0x699ADE40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CACLIShellFolder::QueryInterface(int a1, IID *a2, void **a3)
{
  return CACLIShellFolder::QueryInterface((CACLIShellFolder *)(a1 - 20), a2, a3);
}
