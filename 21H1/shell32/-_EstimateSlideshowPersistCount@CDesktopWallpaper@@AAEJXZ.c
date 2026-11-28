/*
 * XREFs of ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AAEJXZ @ 0x69C89918
 * Callers:
 *     ?GetSizeMax@CDesktopWallpaper@@UAGJPAT_ULARGE_INTEGER@@@Z @ 0x69C88820 (-GetSizeMax@CDesktopWallpaper@@UAGJPAT_ULARGE_INTEGER@@@Z.c)
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ @ 0x699622C6 (-_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ.c)
 *     ?GetSlideshow@CModifiedState@@QAEJPAPAVCFileSource@@@Z @ 0x69C8896C (-GetSlideshow@CModifiedState@@QAEJPAPAVCFileSource@@@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QAEJXZ @ 0x69CF781D (-EstimatePersistCount@CSlideshow@@QAEJXZ.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 */

int __thiscall CDesktopWallpaper::_EstimateSlideshowPersistCount(CDesktopWallpaper *this)
{
  int v2; // esi
  CModifiedState *v3; // ecx
  int **v4; // eax
  int *v5; // eax
  struct CFileSource *v7; // [esp+8h] [ebp-4h] BYREF

  v2 = 0;
  v3 = (CModifiedState *)*((_DWORD *)this + 198);
  if ( v3 && (*(_BYTE *)v3 & 8) != 0 )
  {
    if ( CModifiedState::GetSlideshow(v3, &v7) >= 0 )
    {
      v4 = (int **)*((_DWORD *)v7 + 2);
      if ( v4 )
      {
        v5 = *v4;
        if ( v5 )
          v2 = *v5;
      }
      ++v2;
      CFileSource::Release(v7);
    }
  }
  else if ( CDesktopWallpaper::_EnsureSlideshow(this) )
  {
    return CSlideshow::EstimatePersistCount(*((CSlideshow **)this + 197));
  }
  return v2;
}
