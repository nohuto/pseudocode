/*
 * XREFs of ?QueryInterface@CExplorerBrowser@@WFI@AGJABU_GUID@@PAPAX@Z @ 0x699AB140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __stdcall CExplorerBrowser::QueryInterface(int a1, IID *a2, void **a3)
{
  return CExplorerBrowser::QueryInterface((CExplorerBrowser *)(a1 - 88), a2, a3);
}
