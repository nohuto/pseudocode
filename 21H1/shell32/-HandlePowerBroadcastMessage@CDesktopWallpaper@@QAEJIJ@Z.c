/*
 * XREFs of ?HandlePowerBroadcastMessage@CDesktopWallpaper@@QAEJIJ@Z @ 0x699621AA
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?PowerChanged@CSlideshow@@QAEXIJ@Z @ 0x699621D8 (-PowerChanged@CSlideshow@@QAEXIJ@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ @ 0x699622C6 (-_EnsureSlideshow@CDesktopWallpaper@@AAE_NXZ.c)
 */

int __thiscall CDesktopWallpaper::HandlePowerBroadcastMessage(CSlideshow **this, unsigned int a2, int a3)
{
  int v4; // esi

  v4 = 0;
  if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)this) )
  {
    CSlideshow::PowerChanged(this[197], a2, a3);
    return 1;
  }
  return v4;
}
