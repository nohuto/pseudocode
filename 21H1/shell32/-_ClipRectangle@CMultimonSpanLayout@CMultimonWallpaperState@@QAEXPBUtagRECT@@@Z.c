/*
 * XREFs of ?_ClipRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXPBUtagRECT@@@Z @ 0x69C8D524
 * Callers:
 *     ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXHHPAUtagRECT@@@Z @ 0x69C8C1BA (-GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXHHPAUtagRECT@@@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_CalculateVisibleImageSizeAfterClip@CMultimonSpanLayout@CMultimonWallpaperState@@QBENPBUtagRECT@@@Z @ 0x69C8D20D (-_CalculateVisibleImageSizeAfterClip@CMultimonSpanLayout@CMultimonWallpaperState@@QBENPBUtagRECT.c)
 */

void __thiscall CMultimonWallpaperState::CMultimonSpanLayout::_ClipRectangle(
        CMultimonWallpaperState::CMultimonSpanLayout *this,
        const struct tagRECT *a2)
{
  RECT *v2; // ebx
  double v3; // st7
  RECT *p_rcSrc2; // eax
  double v5; // [esp+10h] [ebp-34h]
  struct tagRECT v7; // [esp+1Ch] [ebp-28h] BYREF
  RECT rcSrc2; // [esp+2Ch] [ebp-18h] BYREF

  v2 = (RECT *)((char *)this + 8);
  rcSrc2 = *(RECT *)((char *)this + 8);
  if ( *((_DWORD *)this + 3) == a2->top )
  {
    rcSrc2.bottom = a2->bottom;
  }
  else if ( *((_DWORD *)this + 5) == a2->bottom )
  {
    rcSrc2.top = a2->top;
  }
  v7.left = v2->left;
  v7.top = *((_DWORD *)this + 3);
  v7.right = *((_DWORD *)this + 4);
  v7.bottom = *((_DWORD *)this + 5);
  if ( v2->left == a2->left )
  {
    v7.right = a2->right;
  }
  else if ( *((_DWORD *)this + 4) == a2->right )
  {
    v7.left = a2->left;
  }
  v5 = CMultimonWallpaperState::CMultimonSpanLayout::_CalculateVisibleImageSizeAfterClip(this, &v7);
  v3 = CMultimonWallpaperState::CMultimonSpanLayout::_CalculateVisibleImageSizeAfterClip(this, &rcSrc2);
  p_rcSrc2 = &rcSrc2;
  if ( v3 <= v5 )
    p_rcSrc2 = &v7;
  SubtractRect(v2, v2, p_rcSrc2);
}
