/*
 * XREFs of ?_SetPosition@CDesktopWallpaper@@AAEJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C89F4F
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C897C2 (-_CommitModifiedState@CDesktopWallpaper@@AAEJXZ.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z @ 0x6995E6C6 (-IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AAEX_N@Z @ 0x69C8A29D (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AAEX_N@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QAE_NW4DESKTOP_WALLPAPER_POSITION@@_NPA_N@Z @ 0x69C8CC4F (-SetWallpaperPosition@CWallpaperRenderer@@QAE_NW4DESKTOP_WALLPAPER_POSITION@@_NPA_N@Z.c)
 */

int __thiscall CDesktopWallpaper::_SetPosition(int this, int a2)
{
  CSlideshow *v3; // ecx
  bool v4; // bl
  int v5; // ecx
  bool v7; // [esp+Bh] [ebp-5h]
  char v8; // [esp+Fh] [ebp-1h] BYREF

  v3 = *(CSlideshow **)(this + 788);
  v4 = v3 && CSlideshow::IsRunning(v3, 0);
  v7 = v4;
  if ( !(unsigned __int8)CWallpaperRenderer::SetWallpaperPosition(this + 24, a2, v7, &v8)
    || (**(_BYTE **)(this + 792) & 0xB) != 0 )
  {
    return 1;
  }
  if ( v8 && v4 )
  {
    v5 = *(_DWORD *)(this + 788);
    *(_BYTE *)(v5 + 28) &= 0xCFu;
    CSlideshow::_Refresh((HWND *)v5, 0);
  }
  else
  {
    CDesktopWallpaper::_UpdateScreenWithAnimation((CDesktopWallpaper *)this, 0);
  }
  return 0;
}
