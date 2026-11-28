/*
 * XREFs of ?GetWindow@CListViewHost@@UAGJPAPAUHWND__@@@Z @ 0x69973390
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CListViewHost::GetWindow(CListViewHost *this, HWND *a2)
{
  *a2 = (HWND)*((_DWORD *)this + 113);
  return 0;
}
