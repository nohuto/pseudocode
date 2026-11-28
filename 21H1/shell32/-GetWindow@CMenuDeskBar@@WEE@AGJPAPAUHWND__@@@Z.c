/*
 * XREFs of ?GetWindow@CMenuDeskBar@@WEE@AGJPAPAUHWND__@@@Z @ 0x699B4BF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __stdcall CMenuDeskBar::GetWindow(int a1, HWND *a2)
{
  return CMenuDeskBar::GetWindow((CMenuDeskBar *)(a1 - 68), a2);
}
