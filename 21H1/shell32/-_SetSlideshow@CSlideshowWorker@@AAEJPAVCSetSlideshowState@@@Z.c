/*
 * XREFs of ?_SetSlideshow@CSlideshowWorker@@AAEJPAVCSetSlideshowState@@@Z @ 0x69CF8F69
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7DD0 (-RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF80B0 (-StartupWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QAEJ_N@Z @ 0x6991681D (-Load@CSlideshowSettings@@QAEJ_N@Z.c)
 *     ?UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z @ 0x69C659D0 (-UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z.c)
 *     ?GetFileSource@CSetSlideshowState@@QAE_NPAPAVCFileSource@@@Z @ 0x69CF7958 (-GetFileSource@CSetSlideshowState@@QAE_NPAPAVCFileSource@@@Z.c)
 *     ?Release@CFileSource@@QAEKXZ @ 0x69CF9982 (-Release@CFileSource@@QAEKXZ.c)
 *     ?Apply@CSlideshowSettings@@QAEJ_N@Z @ 0x69CFACB8 (-Apply@CSlideshowSettings@@QAEJ_N@Z.c)
 *     ?SetFileSource@CSlideshowSettings@@QAEJPAVCFileSource@@@Z @ 0x69CFAED1 (-SetFileSource@CSlideshowSettings@@QAEJPAVCFileSource@@@Z.c)
 */

int __thiscall CSlideshowWorker::_SetSlideshow(CSlideshowWorker *this, struct CSetSlideshowState *a2)
{
  int v3; // esi
  CSlideshowSettings *v4; // ebx
  struct CFileSource *v7; // [esp+Ch] [ebp-4h] BYREF

  v3 = -2147418113;
  if ( CSetSlideshowState::GetFileSource((volatile signed __int32 **)a2, &v7) )
  {
    v4 = (CSlideshowWorker *)((char *)this + 12);
    v3 = CSlideshowSettings::Load(v4, 0);
    if ( v3 >= 0 )
    {
      v3 = CSlideshowSettings::SetFileSource(v4, v7);
      if ( v3 >= 0 )
      {
        *((_DWORD *)this + 8) = 4;
        v3 = CSlideshowSettings::Apply(v4, 0);
        if ( v3 >= 0 )
        {
          if ( *((_DWORD *)a2 + 1) )
            UpdateWallpaperTransition(11, 0);
        }
      }
    }
    if ( v7 )
      CFileSource::Release(v7);
  }
  return v3;
}
