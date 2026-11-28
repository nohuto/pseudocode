/*
 * XREFs of ?GetWindowsDDT@CMenuStaticToolbar@@UAEJPAPAUHWND__@@0@Z @ 0x6996D780
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __thiscall CMenuStaticToolbar::GetWindowsDDT(CMenuStaticToolbar *this, HWND *a2, HWND *a3)
{
  *a2 = (HWND)*((_DWORD *)this - 20);
  *a3 = (HWND)*((_DWORD *)this - 20);
  return 0;
}
