/*
 * XREFs of ?GetWindow@CCommandButtonSite@@UAGJPAPAUHWND__@@@Z @ 0x69B611F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CCommandButtonSite::GetWindow(CCommandButtonSite *this, HWND *a2)
{
  *a2 = (HWND)*((_DWORD *)this + 2);
  return *((_DWORD *)this + 2) != 0 ? 0 : -2147467259;
}
