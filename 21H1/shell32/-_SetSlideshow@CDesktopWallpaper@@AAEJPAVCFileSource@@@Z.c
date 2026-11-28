/*
 * XREFs of ?_SetSlideshow@CDesktopWallpaper@@AAEJPAVCFileSource@@@Z @ 0x69C89FCC
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C897C2 (-_CommitModifiedState@CDesktopWallpaper@@AAEJXZ.c)
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ @ 0x699622C6 (-_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ.c)
 *     ?GetWallpaper@CModifiedState@@QAEJPBGPAPAGPA_N@Z @ 0x69C88CBD (-GetWallpaper@CModifiedState@@QAEJPBGPAPAGPA_N@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C8A1F1 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AAEJXZ.c)
 *     ?s_SetWallpaperToInternalFile@CWallpaperRenderer@@SGJXZ @ 0x69C8F8C8 (-s_SetWallpaperToInternalFile@CWallpaperRenderer@@SGJXZ.c)
 *     ?SetSlideshow@CSlideshow@@QAEJPAVCFileSource@@PAG@Z @ 0x69CF8029 (-SetSlideshow@CSlideshow@@QAEJPAVCFileSource@@PAG@Z.c)
 */

int __thiscall CDesktopWallpaper::_SetSlideshow(CDesktopWallpaper *this, struct CFileSource *a2)
{
  int v3; // edi
  struct _DPA **v4; // ecx
  unsigned __int16 *v5; // ebx
  unsigned __int16 *v7; // [esp+8h] [ebp-8h] BYREF
  bool v8; // [esp+Fh] [ebp-1h] BYREF

  v3 = -2147024882;
  if ( CDesktopWallpaper::_EnsureSlideshow(this) )
  {
    v4 = (struct _DPA **)*((_DWORD *)this + 198);
    v5 = 0;
    v7 = 0;
    if ( v4 && (*(_BYTE *)v4 & 1) != 0 )
    {
      v8 = 0;
      if ( CModifiedState::GetWallpaper(v4, 0x8007000E, 0, &v7, &v8) >= 0
        && !v8
        && (**((_DWORD **)this + 198) & 0x8000) != 0 )
      {
        CDesktopWallpaper::_SetWallpaperFromModifiedState(this);
      }
      v5 = v7;
    }
    v3 = CSlideshow::SetSlideshow(*((CSlideshow **)this + 197), a2, v5);
    CoTaskMemFree(v5);
    if ( a2 )
    {
      CWallpaperRenderer::s_SetWallpaperToInternalFile();
      *((_BYTE *)this + 58) = 1;
    }
  }
  return v3;
}
