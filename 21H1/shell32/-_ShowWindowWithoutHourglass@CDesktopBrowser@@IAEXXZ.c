/*
 * XREFs of ?_ShowWindowWithoutHourglass@CDesktopBrowser@@IAEXXZ @ 0x6996B669
 * Callers:
 *     ?_OnShowDesktopVisuals@CDesktopBrowser@@IAEXIJ@Z @ 0x699302B1 (-_OnShowDesktopVisuals@CDesktopBrowser@@IAEXIJ@Z.c)
 * Callees:
 *     <none>
 */

void __thiscall CDesktopBrowser::_ShowWindowWithoutHourglass(HWND *this)
{
  HCURSOR ClassLongW; // eax

  ShowWindow(this[18], 5);
  ClassLongW = (HCURSOR)GetClassLongW(this[18], -12);
  SetCursor(ClassLongW);
}
