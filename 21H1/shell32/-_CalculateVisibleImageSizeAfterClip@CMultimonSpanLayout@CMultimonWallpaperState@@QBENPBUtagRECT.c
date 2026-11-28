/*
 * XREFs of ?_CalculateVisibleImageSizeAfterClip@CMultimonSpanLayout@CMultimonWallpaperState@@QBENPBUtagRECT@@@Z @ 0x69C8D20D
 * Callers:
 *     ?_ClipRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXPBUtagRECT@@@Z @ 0x69C8D524 (-_ClipRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXPBUtagRECT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

double __thiscall CMultimonWallpaperState::CMultimonSpanLayout::_CalculateVisibleImageSizeAfterClip(
        CMultimonWallpaperState::CMultimonSpanLayout *this,
        const struct tagRECT *lprcSrc2)
{
  double v3; // st7
  double v4; // st6
  double v5; // st5
  double v7; // [esp+10h] [ebp-24h]
  tagRECT rcDst; // [esp+1Ch] [ebp-18h] BYREF

  rcDst = *(tagRECT *)((char *)this + 8);
  SubtractRect(&rcDst, &rcDst, lprcSrc2);
  v3 = (double)*(int *)this;
  v4 = (double)(rcDst.right - rcDst.left) / v3;
  v5 = (double)*((int *)this + 1);
  v7 = (double)(rcDst.bottom - rcDst.top);
  if ( v7 / v5 <= v4 )
    v4 = v7 / v5;
  return v5 * v4 * (v4 * v3);
}
