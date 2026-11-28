/*
 * XREFs of ?GetWindow@CMenuDeskBar@@UAGJPAPAUHWND__@@@Z @ 0x69CD1720
 * Callers:
 *     ?GetWindow@CMenuDeskBar@@WEE@AGJPAPAUHWND__@@@Z @ 0x699B4BF0 (-GetWindow@CMenuDeskBar@@WEE@AGJPAPAUHWND__@@@Z.c)
 * Callees:
 *     <none>
 */

int __stdcall CMenuDeskBar::GetWindow(CMenuDeskBar *this, HWND *a2)
{
  *a2 = (HWND)*((_DWORD *)this + 4);
  return *((_DWORD *)this + 4) != 0 ? 0 : -2147467259;
}
