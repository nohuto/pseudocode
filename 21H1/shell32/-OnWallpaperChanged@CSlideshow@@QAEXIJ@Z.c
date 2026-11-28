/*
 * XREFs of ?OnWallpaperChanged@CSlideshow@@QAEXIJ@Z @ 0x69CF7BFA
 * Callers:
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QAEJIIJ@Z @ 0x69C88D24 (-HandleSlideshowMessage@CDesktopWallpaper@@QAEJIIJ@Z.c)
 * Callees:
 *     ?_GetWorker@CSlideshow@@AAEPAVCSlideshowWorker@@XZ @ 0x6995E6ED (-_GetWorker@CSlideshow@@AAEPAVCSlideshowWorker@@XZ.c)
 *     ?Release@CSlideshowWorker@@QAEKXZ @ 0x69CF7ED7 (-Release@CSlideshowWorker@@QAEKXZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z @ 0x69CF8B4B (-_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z.c)
 */

void __thiscall CSlideshow::OnWallpaperChanged(CSlideshow *this, unsigned int a2, int a3)
{
  bool v4; // zf
  LPARAM v5; // [esp-4h] [ebp-28h]
  LPARAM lParam; // [esp+1Ch] [ebp-8h] BYREF

  HIDWORD(lParam) = CSlideshow::_GetWorker(this);
  if ( HIDWORD(lParam) )
  {
    switch ( a2 )
    {
      case 1u:
        CSlideshow::_QueueWorkItem(a3, 2, (char)CSlideshowWorker::BeginWallpaperChangeWorkItem, 0, 0, 0);
        *((_WORD *)this + 24) = 0;
        *((_BYTE *)this + 50) = 1;
        break;
      case 2u:
        v4 = *((_BYTE *)this + 48) == 0;
        *((_BYTE *)this + 49) = 1;
        if ( !v4 )
          CSlideshow::_QueueWorkItem(0, 0, (char)CSlideshowWorker::WallpaperChangedWorkItem, 0, 0, 0);
        break;
      case 3u:
        *((_BYTE *)this + 48) = 1;
        if ( *((_BYTE *)this + 49) )
        {
          if ( *((_BYTE *)this + 50) )
            CSlideshow::_QueueWorkItem(0, 0, (char)CSlideshowWorker::WallpaperChangedWorkItem, 0, 0, 0);
        }
        *((_BYTE *)this + 50) = 0;
        break;
    }
    CSlideshowWorker::Release((CSlideshowWorker *)HIDWORD(lParam));
  }
  else if ( a2 == 2 )
  {
    if ( (*((_BYTE *)this + 28) & 0x20) != 0 )
    {
      CSlideshow::_QueueWorkItem(0, 0, (char)CSlideshowWorker::KillDisabledSlideshowWorkItem, 0, 0, 0);
      *((_BYTE *)this + 28) &= ~0x20u;
    }
    else
    {
      LODWORD(v5) = &lParam;
      lParam = 1LL;
      EnumWindows(UpdatePersonalizationWindowsProc, v5);
    }
  }
}
