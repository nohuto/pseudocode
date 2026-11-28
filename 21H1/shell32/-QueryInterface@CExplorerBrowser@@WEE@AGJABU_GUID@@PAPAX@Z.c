/*
 * XREFs of ?QueryInterface@CExplorerBrowser@@WEE@AGJABU_GUID@@PAPAX@Z @ 0x699AB0F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CExplorerBrowser::QueryInterface(int a1, IID *a2, void **a3)
{
  return CExplorerBrowser::QueryInterface((CExplorerBrowser *)(a1 - 68), a2, a3);
}
