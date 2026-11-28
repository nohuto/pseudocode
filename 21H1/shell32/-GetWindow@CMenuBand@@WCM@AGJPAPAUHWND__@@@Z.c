/*
 * XREFs of ?GetWindow@CMenuBand@@WCM@AGJPAPAUHWND__@@@Z @ 0x699B4F90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuBand::GetWindow(int a1, HWND *a2)
{
  return CMenuBand::GetWindow((CMenuBand *)(a1 - 44), a2);
}
