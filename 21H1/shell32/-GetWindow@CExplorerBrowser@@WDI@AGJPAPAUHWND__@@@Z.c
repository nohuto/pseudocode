/*
 * XREFs of ?GetWindow@CExplorerBrowser@@WDI@AGJPAPAUHWND__@@@Z @ 0x699AB010
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CExplorerBrowser::GetWindow(int a1, HWND *a2)
{
  return CExplorerBrowser::GetWindow((CExplorerBrowser *)(a1 - 56), a2);
}
