/*
 * XREFs of ?AttachVisibleRegion@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXPAPAUHRGN__@@@Z @ 0x69916610
 * Callers:
 *     ?RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z @ 0x69916DC0 (-RefreshDisplayConfig@CMultimonWallpaperState@@QAEJPA_N@Z.c)
 * Callees:
 *     ?Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXXZ @ 0x69916677 (-Reset@CMultimonSpanLayout@CMultimonWallpaperState@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CMultimonWallpaperState::CMultimonSpanLayout::AttachVisibleRegion(
        CMultimonWallpaperState::CMultimonSpanLayout *this,
        HRGN *a2)
{
  tagRECT rc; // [esp+Ch] [ebp-18h] BYREF

  CMultimonWallpaperState::CMultimonSpanLayout::Reset(this);
  *((_DWORD *)this + 6) = *a2;
  *a2 = 0;
  if ( GetRgnBox(*((HRGN *)this + 6), &rc) != 3 )
  {
    *((_BYTE *)this + 28) = 1;
    CopyRect((LPRECT)((char *)this + 8), &rc);
    DeleteObject(*((HGDIOBJ *)this + 6));
    *((_DWORD *)this + 6) = 0;
  }
}
