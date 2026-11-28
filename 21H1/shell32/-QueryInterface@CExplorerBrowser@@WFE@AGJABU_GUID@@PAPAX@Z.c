/*
 * XREFs of ?QueryInterface@CExplorerBrowser@@WFE@AGJABU_GUID@@PAPAX@Z @ 0x699AB130
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CExplorerBrowser::QueryInterface(int a1, IID *a2, void **a3)
{
  return CExplorerBrowser::QueryInterface((CExplorerBrowser *)(a1 - 84), a2, a3);
}
