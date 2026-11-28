/*
 * XREFs of ?NegotiateSize@CMenuToolbarBase@@UEAAXXZ @ 0x180568C80
 * Callers:
 *     ?v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z @ 0x1800BA310 (-v_UpdateButtons@CMenuStaticToolbar@@UEAAXH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?OnPosRectChangeDB@CMenuBand@@UEAAJPEAUtagRECT@@@Z @ 0x18055C450 (-OnPosRectChangeDB@CMenuBand@@UEAAJPEAUtagRECT@@@Z.c)
 */

void __fastcall CMenuToolbarBase::NegotiateSize(HWND *this)
{
  HWND Parent; // rbx
  tagRECT Rect; // [rsp+20h] [rbp-28h] BYREF

  Parent = GetParent(this[2]);
  if ( Parent )
  {
    if ( GetDesktopWindow() != Parent )
    {
      Rect = 0LL;
      GetWindowRect(Parent, &Rect);
      OffsetRect(&Rect, -Rect.left, -Rect.top);
      CMenuBand::OnPosRectChangeDB((CMenuBand *)(this[5] + 24), &Rect);
    }
  }
}
