/*
 * XREFs of ?QueryInterface@CExplorerBrowser@@W3AGJABU_GUID@@PAPAX@Z @ 0x699AB060
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CExplorerBrowser::QueryInterface(int a1, IID *a2, void **a3)
{
  return CExplorerBrowser::QueryInterface((CExplorerBrowser *)(a1 - 4), a2, a3);
}
