/*
 * XREFs of ?_DrawBorder@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4TRANSPARENTBARSTATES@@@Z @ 0x69B0E27E
 * Callers:
 *     ?_DrawMarquee@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4FILLSTATES@@IH@Z @ 0x69B0E355 (-_DrawMarquee@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4FILLSTATES@@IH@Z.c)
 *     ?_DrawNormal@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x69B0E485 (-_DrawNormal@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CDrawProgressBase::_DrawBorder(
        HTHEME *this,
        HDC hdc,
        const struct tagRECT *a3,
        COLORREF a4,
        int iStateId)
{
  int result; // eax
  HPEN Pen; // edi
  HGDIOBJ v7; // esi
  HGDIOBJ StockObject; // eax
  tagRECT pContentRect; // [esp+1Ch] [ebp-24h] BYREF
  tagRECT rc; // [esp+2Ch] [ebp-14h] BYREF

  rc = *a3;
  InflateRect(&rc, -1, -1);
  if ( this[10] )
  {
    result = GetThemeBackgroundContentRect(this[10], hdc, 11, iStateId, &rc, &pContentRect);
    if ( result >= 0 )
      return DrawThemeBackground(this[10], hdc, 11, iStateId, &pContentRect, 0);
  }
  else
  {
    Pen = CreatePen(0, 1, a4);
    v7 = SelectObject(hdc, Pen);
    StockObject = GetStockObject(5);
    SelectObject(hdc, StockObject);
    Rectangle(hdc, rc.left, rc.top, rc.right, rc.bottom);
    SelectObject(hdc, v7);
    DeleteObject(Pen);
    return 0;
  }
  return result;
}
