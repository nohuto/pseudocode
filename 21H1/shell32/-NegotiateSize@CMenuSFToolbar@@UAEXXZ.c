/*
 * XREFs of ?NegotiateSize@CMenuSFToolbar@@UAEXXZ @ 0x69CE30D0
 * Callers:
 *     ?_ToolbarChanged@CMenuSFToolbar@@MAEXXZ @ 0x69CE5FB0 (-_ToolbarChanged@CMenuSFToolbar@@MAEXXZ.c)
 *     ?v_UpdateButtons@CMenuSFToolbar@@UAEXH@Z @ 0x69CE7000 (-v_UpdateButtons@CMenuSFToolbar@@UAEXH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OnPosRectChangeDB@CMenuBand@@UAGJPAUtagRECT@@@Z @ 0x69CD54C0 (-OnPosRectChangeDB@CMenuBand@@UAGJPAUtagRECT@@@Z.c)
 */

void __thiscall CMenuSFToolbar::NegotiateSize(HWND *this)
{
  HWND Parent; // eax
  HWND v3; // esi
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  if ( *(this - 24) )
    Parent = GetParent(*(this - 24));
  else
    Parent = GetParent(*(this - 23));
  v3 = Parent;
  if ( Parent )
  {
    if ( GetDesktopWindow() != Parent )
    {
      memset(&Rect, 0, sizeof(Rect));
      GetClientRect(v3, &Rect);
      CMenuBand::OnPosRectChangeDB((CMenuBand *)(this[5] + 13), &Rect);
    }
  }
}
