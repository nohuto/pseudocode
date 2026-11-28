/*
 * XREFs of ?_Draw@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA7E7
 * Callers:
 *     ?WindowlessDraw@CRatingsControl@@UAGJPAUHDC__@@PBUtagRECT@@H@Z @ 0x69BBA6A0 (-WindowlessDraw@CRatingsControl@@UAGJPAUHDC__@@PBUtagRECT@@H@Z.c)
 *     ?_OnPaint@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z @ 0x69BBB247 (-_OnPaint@CRatingsControl@@AAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_DrawEditStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA8D1 (-_DrawEditStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z.c)
 *     ?_DrawRestStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z @ 0x69BBA9C9 (-_DrawRestStars@CRatingsControl@@AAEXPAUHDC__@@ABURatingValue@@PBUtagRECT@@H@Z.c)
 */

void __thiscall CRatingsControl::_Draw(
        CRatingsControl *this,
        HDC hdc,
        const struct RatingValue *a3,
        const struct tagRECT *a4,
        int a5)
{
  HRGN RectRgn; // eax
  int ClipRgn; // ebx
  int v7; // eax
  int v8; // eax
  HRGN v9; // esi
  HRGN ho; // [esp+10h] [ebp-18h]
  struct tagRECT v12; // [esp+18h] [ebp-10h] BYREF

  RectRgn = CreateRectRgn(0, 0, 0, 0);
  ho = RectRgn;
  if ( RectRgn )
  {
    ClipRgn = GetClipRgn(hdc, RectRgn);
    if ( ClipRgn == -1 )
    {
      v9 = ho;
    }
    else
    {
      IntersectClipRect(hdc, a4->left, a4->top, a4->right, a4->bottom);
      v12.left = a4->left;
      v7 = *((_DWORD *)this + 33);
      v12.top = a4->top;
      v12.right = a4->right;
      v12.bottom = a4->bottom;
      v12.left += v7;
      v12.top += *((_DWORD *)this + 34);
      v12.right -= *((_DWORD *)this + 35);
      v12.bottom -= *((_DWORD *)this + 36);
      v8 = *((_DWORD *)this + 38);
      if ( v8 )
      {
        if ( v8 == 1 )
          CRatingsControl::_DrawEditStars(this, hdc, a3, &v12, a5);
      }
      else
      {
        CRatingsControl::_DrawRestStars(this, hdc, a3, a4, a5);
      }
      v9 = ho;
      SelectClipRgn(hdc, ClipRgn != 0 ? ho : 0);
    }
    DeleteObject(v9);
  }
}
