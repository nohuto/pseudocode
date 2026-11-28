/*
 * XREFs of ?HandleSessionChangeMessage@CDesktopWallpaper@@QAEJI@Z @ 0x698F7F72
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?SessionChanged@CSlideshow@@QAEXI@Z @ 0x698F7F99 (-SessionChanged@CSlideshow@@QAEXI@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ @ 0x699622C6 (-_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ.c)
 */

int __thiscall CDesktopWallpaper::HandleSessionChangeMessage(CSlideshow **this, unsigned int a2)
{
  if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
    CSlideshow::SessionChanged(this[197], a2);
  return 1;
}
