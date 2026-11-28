/*
 * XREFs of ?NegotiateSize@CMenuToolbarBase@@UAEXXZ @ 0x69CDF0D0
 * Callers:
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UAEXH@Z @ 0x698CFD70 (-v_UpdateButtons@CMenuStaticToolbar@@UAEXH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?OnPosRectChangeDB@CMenuBand@@UAGJPAUtagRECT@@@Z @ 0x69CD54C0 (-OnPosRectChangeDB@CMenuBand@@UAGJPAUtagRECT@@@Z.c)
 */

void __thiscall CMenuToolbarBase::NegotiateSize(HWND *this)
{
  HWND Parent; // esi
  tagRECT Rect; // [esp+Ch] [ebp-14h] BYREF

  Parent = GetParent(this[2]);
  if ( Parent )
  {
    if ( GetDesktopWindow() != Parent )
    {
      memset(&Rect, 0, sizeof(Rect));
      GetWindowRect(Parent, &Rect);
      OffsetRect(&Rect, -Rect.left, -Rect.top);
      CMenuBand::OnPosRectChangeDB((CMenuBand *)(this[5] + 13), &Rect);
    }
  }
}
