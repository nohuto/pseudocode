/*
 * XREFs of ?GetLargestNonclippedRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXHHPAUtagRECT@@@Z @ 0x69C8C1BA
 * Callers:
 *     ?_DetermineImageScale@CWallpaperRenderer@@ABEXPBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPAI3@Z @ 0x69C8E605 (-_DetermineImageScale@CWallpaperRenderer@@ABEXPBUtagRECT@@W4DESKTOP_WALLPAPER_POSITION@@_NPAI3@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??_U@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C874 (--_U@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?_ClipRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXPBUtagRECT@@@Z @ 0x69C8D524 (-_ClipRectangle@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXPBUtagRECT@@@Z.c)
 */

void __thiscall CMultimonWallpaperState::CMultimonSpanLayout::GetLargestNonclippedRectangle(
        CMultimonWallpaperState::CMultimonSpanLayout *this,
        int a2,
        int a3,
        struct tagRECT *a4)
{
  HRGN RectRgnIndirect; // eax
  HRGN v6; // edi
  _RGNDATA *v7; // eax
  const RECT *v8; // ebx
  int right; // eax
  const RECT *v10; // ebx
  int v11; // edi
  HRGN v12; // [esp+14h] [ebp-20h]
  unsigned int nCount; // [esp+18h] [ebp-1Ch]
  tagRECT rcDst; // [esp+1Ch] [ebp-18h] BYREF

  if ( *((_DWORD *)this + 6) && a2 != -1 && a3 != -1 && (a2 != *(_DWORD *)this || a3 != *((_DWORD *)this + 1)) )
  {
    *(_DWORD *)this = a2;
    *((_DWORD *)this + 1) = a3;
    *((_DWORD *)this + 2) = GetSystemMetrics(76);
    *((_DWORD *)this + 3) = GetSystemMetrics(77);
    *((_DWORD *)this + 4) = *((_DWORD *)this + 2) + GetSystemMetrics(78);
    *((_DWORD *)this + 5) = *((_DWORD *)this + 3) + GetSystemMetrics(79);
    RectRgnIndirect = CreateRectRgnIndirect((const RECT *)((char *)this + 8));
    v6 = RectRgnIndirect;
    v12 = RectRgnIndirect;
    if ( RectRgnIndirect )
    {
      if ( CombineRgn(RectRgnIndirect, RectRgnIndirect, *((HRGN *)this + 6), 4) )
      {
        nCount = GetRegionData(v6, 0, 0);
        v7 = (_RGNDATA *)operator new[](nCount);
        v8 = (const RECT *)v7;
        if ( v7 )
        {
          if ( GetRegionData(v6, nCount, v7) == nCount )
          {
            right = v8->right;
            v10 = v8 + 2;
            if ( right > 0 )
            {
              v11 = right;
              do
              {
                if ( IntersectRect(&rcDst, (const RECT *)((char *)this + 8), v10) )
                  CMultimonWallpaperState::CMultimonSpanLayout::_ClipRectangle(this, &rcDst);
                ++v10;
                --v11;
              }
              while ( v11 );
              v6 = v12;
            }
          }
        }
      }
      DeleteObject(v6);
    }
  }
  CopyRect(a4, (const RECT *)((char *)this + 8));
}
