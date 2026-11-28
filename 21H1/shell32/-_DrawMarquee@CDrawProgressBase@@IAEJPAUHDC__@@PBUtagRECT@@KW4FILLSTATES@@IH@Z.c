/*
 * XREFs of ?_DrawMarquee@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4FILLSTATES@@IH@Z @ 0x69B0E355
 * Callers:
 *     ?WindowlessDraw@CDrawProgressBar@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69B0DD30 (-WindowlessDraw@CDrawProgressBar@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DrawBorder@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4TRANSPARENTBARSTATES@@@Z @ 0x69B0E27E (-_DrawBorder@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@KW4TRANSPARENTBARSTATES@@@Z.c)
 *     ?_FillRectColor@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@1KW4FILLSTATES@@@Z @ 0x69B0E64A (-_FillRectColor@CDrawProgressBase@@IAEJPAUHDC__@@PBUtagRECT@@1KW4FILLSTATES@@@Z.c)
 */

int __thiscall CDrawProgressBase::_DrawMarquee(
        CDrawProgressBase *this,
        HDC hdc,
        const struct tagRECT *a3,
        COLORREF color,
        enum FILLSTATES a5,
        unsigned int a6,
        int a7)
{
  int v7; // esi
  unsigned __int32 v9; // eax
  unsigned int v10; // edx
  unsigned __int32 v11; // ebx
  struct tagRECT v13; // [esp+Ch] [ebp-6Ch] BYREF
  unsigned __int32 v14; // [esp+1Ch] [ebp-5Ch]
  HDC v15; // [esp+20h] [ebp-58h]
  CDrawProgressBase *v16; // [esp+24h] [ebp-54h]
  tagTEXTMETRICW tm; // [esp+28h] [ebp-50h] BYREF
  tagRECT rc; // [esp+64h] [ebp-14h] BYREF

  v16 = this;
  rc.left = a3->left;
  v15 = hdc;
  rc.top = a3->top;
  rc.right = a3->right;
  rc.bottom = a3->bottom;
  GetTextMetricsW(hdc, &tm);
  rc.top += (rc.bottom - tm.tmHeight - rc.top) / 2;
  rc.bottom = rc.top + tm.tmHeight;
  v7 = CDrawProgressBase::_DrawBorder((HTHEME *)v16, hdc, &rc, color, 1);
  if ( v7 >= 0 )
  {
    InflateRect(&rc, -1, -1);
    if ( a7 )
      return CDrawProgressBase::_FillRectColor(v16, hdc, &rc, &rc, color, a5);
    v9 = a6 % (rc.right - rc.left);
    v10 = (unsigned int)(rc.right - rc.left) >> 3;
    v11 = v9 - v10;
    v14 = v9;
    if ( v9 < v10 )
    {
      if ( a6 > rc.right - rc.left )
      {
        v13.top = rc.top;
        v13.right = rc.right;
        v13.bottom = rc.bottom;
        v13.left = rc.right + v9 - v10;
        v7 = CDrawProgressBase::_FillRectColor(v16, v15, &rc, &v13, color, a5);
        v9 = v14;
      }
      v11 = 0;
    }
    if ( v7 >= 0 )
    {
      v13.top = rc.top;
      v13.bottom = rc.bottom;
      v13.left = v11 + rc.left;
      v13.right = rc.left + v9;
      return CDrawProgressBase::_FillRectColor(v16, v15, &rc, &v13, color, a5);
    }
  }
  return v7;
}
