/*
 * XREFs of ?_DrawNormal@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4TRANSPARENTBARSTATES@@W4FILLSTATES@@II@Z @ 0x69B0E485
 * Callers:
 *     ?WindowlessDraw@CDrawPercentFull@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0DC70 (-WindowlessDraw@CDrawPercentFull@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 *     ?WindowlessDraw@CDrawProgressBar@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0DD30 (-WindowlessDraw@CDrawProgressBar@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DrawBorder@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4TRANSPARENTBARSTATES@@@Z @ 0x69B0E27E (-_DrawBorder@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4TRANSPARENTBARSTATES@@@Z.c)
 *     ?_FillRectColor@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@1KW4FILLSTATES@@@Z @ 0x69B0E64A (-_FillRectColor@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@1KW4FILLSTATES@@@Z.c)
 */

int __thiscall CDrawProgressBase::_DrawNormal(
        HTHEME *this,
        HDC hdc,
        const struct tagRECT *a3,
        COLORREF color,
        enum TRANSPARENTBARSTATES a5,
        enum FILLSTATES a6,
        unsigned int a7,
        unsigned int a8)
{
  int result; // eax
  struct tagRECT v10; // [esp+18h] [ebp-60h] BYREF
  tagRECT rc; // [esp+28h] [ebp-50h] BYREF
  tagTEXTMETRICW tm; // [esp+38h] [ebp-40h] BYREF

  rc = *a3;
  GetTextMetricsW(hdc, &tm);
  rc.top += (rc.bottom - tm.tmHeight - rc.top) / 2;
  rc.bottom = rc.top + tm.tmHeight;
  result = CDrawProgressBase::_DrawBorder(this, hdc, &rc, color, a5);
  if ( result >= 0 )
  {
    if ( a7 > a8 )
      a8 = a7;
    InflateRect(&rc, -1, -1);
    v10.left = rc.left;
    v10.top = rc.top;
    v10.bottom = rc.bottom;
    v10.right = rc.right - (100 - 100 * a7 / a8) * (rc.right - rc.left) / 0x64;
    return CDrawProgressBase::_FillRectColor((CDrawProgressBase *)this, hdc, &rc, &v10, color, a6);
  }
  return result;
}
