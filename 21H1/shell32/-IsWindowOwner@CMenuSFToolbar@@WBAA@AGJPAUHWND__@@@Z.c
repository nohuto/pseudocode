/*
 * XREFs of ?IsWindowOwner@CMenuSFToolbar@@WBAA@AGJPAUHWND__@@@Z @ 0x699B52D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuSFToolbar::IsWindowOwner(int a1, HWND a2)
{
  return CMenuSFToolbar::IsWindowOwner((CMenuSFToolbar *)(a1 - 256), a2);
}
