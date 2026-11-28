/*
 * XREFs of ?IsWindowOwner@CToolbarBand@@UAGJPAUHWND__@@@Z @ 0x69CCE760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CToolbarBand::IsWindowOwner(HWND *this, HWND a2)
{
  return a2 != *(this - 4);
}
