/*
 * XREFs of ?IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z @ 0x6995E6C6
 * Callers:
 *     ?IsIntervalShorterThanPersistedTick@CSlideshow@@QAE_NXZ @ 0x6995E69A (-IsIntervalShorterThanPersistedTick@CSlideshow@@QAE_NXZ.c)
 *     ??1CSlideshow@@AAE@XZ @ 0x69978FEA (--1CSlideshow@@AAE@XZ.c)
 *     ?GetStatus@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_STATE@@@Z @ 0x69C88A50 (-GetStatus@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_STATE@@@Z.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QAEJIIJ@Z @ 0x69C88D24 (-HandleSlideshowMessage@CDesktopWallpaper@@QAEJIIJ@Z.c)
 *     ?_CommitModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C897C2 (-_CommitModifiedState@CDesktopWallpaper@@AAEJXZ.c)
 *     ?_SetPosition@CDesktopWallpaper@@AAEJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C89F4F (-_SetPosition@CDesktopWallpaper@@AAEJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?EstimatePersistCount@CSlideshow@@QAEJXZ @ 0x69CF781D (-EstimatePersistCount@CSlideshow@@QAEJXZ.c)
 *     ?FileSourceChanged@CSlideshow@@QAEXXZ @ 0x69CF78DF (-FileSourceChanged@CSlideshow@@QAEXXZ.c)
 *     ?GetSlideshow@CSlideshow@@QAEJPAPAUIShellItemArray@@@Z @ 0x69CF7976 (-GetSlideshow@CSlideshow@@QAEJPAPAUIShellItemArray@@@Z.c)
 *     ?Tick@CSlideshow@@QAEJJ@Z @ 0x69CF81F4 (-Tick@CSlideshow@@QAEJJ@Z.c)
 * Callees:
 *     ?_GetWorker@CSlideshow@@AAEPAVCSlideshowWorker@@XZ @ 0x6995E6ED (-_GetWorker@CSlideshow@@AAEPAVCSlideshowWorker@@XZ.c)
 *     ?Release@CSlideshowWorker@@QAEKXZ @ 0x69CF7ED7 (-Release@CSlideshowWorker@@QAEKXZ.c)
 */

int __thiscall CSlideshow::IsRunning(CSlideshow *this, struct CSlideshowWorker **a2)
{
  int v2; // esi
  struct CSlideshowWorker *Worker; // ecx

  v2 = 0;
  Worker = CSlideshow::_GetWorker(this);
  if ( Worker )
  {
    v2 = 1;
    if ( a2 )
      *a2 = Worker;
    else
      CSlideshowWorker::Release(Worker);
  }
  else if ( a2 )
  {
    *a2 = 0;
  }
  return v2;
}
