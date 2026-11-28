/*
 * XREFs of ?GetInterval@CSlideshowSettings@@QBEJPAK@Z @ 0x69CFAD08
 * Callers:
 *     ?GetSlideshowOptions@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_OPTIONS@@PAI@Z @ 0x69C88990 (-GetSlideshowOptions@CDesktopWallpaper@@UAGJPAW4DESKTOP_SLIDESHOW_OPTIONS@@PAI@Z.c)
 *     ?IsIntervalShorterThanPersistedTick@CSlideshowWorker@@QAE_NXZ @ 0x69CF7A9E (-IsIntervalShorterThanPersistedTick@CSlideshowWorker@@QAE_NXZ.c)
 *     ?TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF8280 (-TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AAEKXZ @ 0x69CF86F7 (-_GetNextTimerDuration@CSlideshowWorker@@AAEKXZ.c)
 *     ?_RoundNextTick@CSlideshowWorker@@AAEKK@Z @ 0x69CF8CB4 (-_RoundNextTick@CSlideshowWorker@@AAEKK@Z.c)
 * Callees:
 *     <none>
 */

int __thiscall CSlideshowSettings::GetInterval(CSlideshowSettings *this, unsigned int *a2)
{
  unsigned int v2; // ecx

  if ( (*((_BYTE *)this + 16) & 1) != 0 )
    v2 = *(_DWORD *)this;
  else
    v2 = 1800000;
  *a2 = v2;
  return 0;
}
