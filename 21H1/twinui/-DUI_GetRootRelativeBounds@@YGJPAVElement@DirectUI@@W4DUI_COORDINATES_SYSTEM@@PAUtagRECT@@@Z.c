/*
 * XREFs of ?DUI_GetRootRelativeBounds@@YGJPAVElement@DirectUI@@W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x103E1D0B
 * Callers:
 *     ?_ShowSelectorFlyout@SharingUI@@AAEXPAVElement@DirectUI@@@Z @ 0x1037FCA8 (-_ShowSelectorFlyout@SharingUI@@AAEXPAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?DUI_GetElementRelativeRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z @ 0x103E1C07 (-DUI_GetElementRelativeRect@@YGXPAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PAUtagRECT@@@Z.c)
 */

int __thiscall DUI_GetRootRelativeBounds(DirectUI::Element *this, tagRECT *lprc)
{
  struct DirectUI::Element *Root; // eax
  int v4; // ecx

  Root = DirectUI::Element::GetRoot(this);
  if ( Root )
  {
    DUI_GetElementRelativeRect(this, (int)Root, v4, (int)lprc);
    return 0;
  }
  else
  {
    SetRectEmpty(lprc);
    return -2147467259;
  }
}
