/*
 * XREFs of ?GetWindow@CDefView@@WDI@AGJPAPAUHWND__@@@Z @ 0x699A93C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CDefView::GetWindow(int a1, HWND *a2)
{
  return CDefView::GetWindow((CDefView *)(a1 - 56), a2);
}
