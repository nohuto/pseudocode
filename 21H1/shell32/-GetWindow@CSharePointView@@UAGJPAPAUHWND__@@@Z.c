/*
 * XREFs of ?GetWindow@CSharePointView@@UAGJPAPAUHWND__@@@Z @ 0x69973600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CSharePointView::GetWindow(CSharePointView *this, HWND *a2)
{
  *a2 = (HWND)*((_DWORD *)this + 433);
  return 0;
}
