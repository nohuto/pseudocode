/*
 * XREFs of ?GetWindowsDDT@CSFToolbar@@UAEJPAPAUHWND__@@0@Z @ 0x69974140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CSFToolbar::GetWindowsDDT(CSFToolbar *this, HWND *a2, HWND *a3)
{
  *a2 = (HWND)*((_DWORD *)this + 39);
  *a3 = (HWND)*((_DWORD *)this + 39);
  return 0;
}
