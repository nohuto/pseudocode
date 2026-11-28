/*
 * XREFs of ?GetWindow@CDefView@@UAGJPAPAUHWND__@@@Z @ 0x6996AAC0
 * Callers:
 *     ?GetWindow@CDefView@@WDI@AGJPAPAUHWND__@@@Z @ 0x699A93C0 (-GetWindow@CDefView@@WDI@AGJPAPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CDefView::GetWindow(CDefView *this, HWND *a2)
{
  *a2 = (HWND)*((_DWORD *)this + 89);
  return 0;
}
