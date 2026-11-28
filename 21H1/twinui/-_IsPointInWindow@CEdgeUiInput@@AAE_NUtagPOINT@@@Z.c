/*
 * XREFs of ?_IsPointInWindow@CEdgeUiInput@@AAE_NUtagPOINT@@@Z @ 0x102365E0
 * Callers:
 *     ?DismissedUI@CEdgeUiInput@@UAGJW4DISMISSED_UI_FLAGS@@@Z @ 0x10235E50 (-DismissedUI@CEdgeUiInput@@UAGJW4DISMISSED_UI_FLAGS@@@Z.c)
 *     ?_HandleObservedMouseInput@CEdgeUiInput@@AAEX_NUtagPOINT@@1@Z @ 0x102364E2 (-_HandleObservedMouseInput@CEdgeUiInput@@AAEX_NUtagPOINT@@1@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?Contains@CRect@Geometry@@QBE_NABUtagPOINT@@@Z @ 0x101EABCF (-Contains@CRect@Geometry@@QBE_NABUtagPOINT@@@Z.c)
 */

bool __thiscall CEdgeUiInput::_IsPointInWindow(HWND *this, struct tagPOINT Point)
{
  bool v3; // bl
  HRGN RectRgn; // esi
  tagRECT rc; // [esp+Ch] [ebp-14h] BYREF

  v3 = 0;
  memset(&rc, 0, sizeof(rc));
  if ( GetWindowRgnBox(this[18], &rc) )
  {
    RectRgn = CreateRectRgn(0, 0, 0, 0);
    if ( RectRgn )
    {
      ScreenToClient(this[18], &Point);
      if ( GetWindowRgn(this[18], RectRgn) )
        v3 = PtInRegion(RectRgn, Point.x, Point.y);
      DeleteObject(RectRgn);
    }
  }
  else if ( GetWindowRect(this[18], &rc) )
  {
    return Geometry::CRect::Contains((Geometry::CRect *)&rc, &Point);
  }
  return v3;
}
