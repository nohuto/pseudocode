/*
 * XREFs of ?Tick@CSlideshow@@QAEJJ@Z @ 0x69CF81F4
 * Callers:
 *     ?AdvanceSlideshow@CDesktopWallpaper@@UAGJPBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z @ 0x69C88310 (-AdvanceSlideshow@CDesktopWallpaper@@UAGJPBGW4DESKTOP_SLIDESHOW_DIRECTION@@@Z.c)
 *     ?HandleSlideshowMessage@CDesktopWallpaper@@QAEJIIJ@Z @ 0x69C88D24 (-HandleSlideshowMessage@CDesktopWallpaper@@QAEJIIJ@Z.c)
 *     ?SlideshowTick@CDesktopWallpaper@@QAEJI@Z @ 0x69C896A0 (-SlideshowTick@CDesktopWallpaper@@QAEJI@Z.c)
 * Callees:
 *     ?IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z @ 0x6995E6C6 (-IsRunning@CSlideshow@@QAEHPAPAVCSlideshowWorker@@@Z.c)
 *     ?Release@CSlideshowWorker@@QAEKXZ @ 0x69CF7ED7 (-Release@CSlideshowWorker@@QAEKXZ.c)
 *     ?_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z @ 0x69CF8B4B (-_QueueWorkItem@CSlideshow@@AAEJP8CSlideshowWorker@@AEJPAK_NJ@ZJW4WORKITEMCALLBACK_FLAGS@@@Z.c)
 */

int __thiscall CSlideshow::Tick(CSlideshow *this, int a2)
{
  int v3; // esi
  UINT_PTR v5; // [esp-4h] [ebp-24h]
  CSlideshowWorker *v6; // [esp+1Ch] [ebp-4h] BYREF

  v6 = 0;
  v3 = -2147418113;
  if ( CSlideshow::IsRunning(this, &v6) )
  {
    LODWORD(v5) = *((_DWORD *)this + 4);
    *((_BYTE *)this + 28) &= ~0x10u;
    KillTimer(*((HWND *)this + 3), v5);
    if ( !_InterlockedCompareExchange((volatile signed __int32 *)v6 + 1, 1, 0) )
      v3 = CSlideshow::_QueueWorkItem(a2, 0, (char)CSlideshowWorker::TickWorkItem, 0, 0, 0);
  }
  if ( v6 )
    CSlideshowWorker::Release(v6);
  return v3;
}
