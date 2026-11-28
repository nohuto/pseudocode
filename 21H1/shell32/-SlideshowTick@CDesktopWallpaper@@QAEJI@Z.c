/*
 * XREFs of ?SlideshowTick@CDesktopWallpaper@@QAEJI@Z @ 0x69C896A0
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ @ 0x699622C6 (-_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ.c)
 *     ?Tick@CSlideshow@@QAEJJ@Z @ 0x69CF81F4 (-Tick@CSlideshow@@QAEJJ@Z.c)
 */

int __thiscall CDesktopWallpaper::SlideshowTick(CSlideshow **this, unsigned int a2)
{
  int v3; // esi

  v3 = -2147467259;
  if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
    return CSlideshow::Tick(this[197], 1);
  return v3;
}
