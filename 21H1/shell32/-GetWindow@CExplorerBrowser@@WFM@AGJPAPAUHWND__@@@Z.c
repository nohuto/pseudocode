/*
 * XREFs of ?GetWindow@CExplorerBrowser@@WFM@AGJPAPAUHWND__@@@Z @ 0x699AB020
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerBrowser::GetWindow(int a1, HWND *a2)
{
  return CExplorerBrowser::GetWindow((CExplorerBrowser *)(a1 - 92), a2);
}
