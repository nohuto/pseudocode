/*
 * XREFs of ?OnWinEvent@CMenuSFToolbar@@WBAA@AGJPAUHWND__@@IIJPAJ@Z @ 0x699B52E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuSFToolbar::OnWinEvent(int a1, HWND a2, unsigned int a3, unsigned int a4, int a5, int *a6)
{
  return CMenuSFToolbar::OnWinEvent((CMenuSFToolbar *)(a1 - 256), a2, a3, a4, a5, a6);
}
