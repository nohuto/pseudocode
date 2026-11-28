/*
 * XREFs of ?DetermineCurrentDisplayMode@GamingOverlayExperienceManager@@AAE?AW4GamingOverlayDisplayMode@GamingOverlay@Internal@Windows@@XZ @ 0x10103237
 * Callers:
 *     ?get_OverlayDisplayMode@GamingOverlayExperienceManager@@UAGJPAW4GamingOverlayDisplayMode@GamingOverlay@Internal@Windows@@@Z @ 0x101031D0 (-get_OverlayDisplayMode@GamingOverlayExperienceManager@@UAGJPAW4GamingOverlayDisplayMode@GamingO.c)
 *     ?InvokeOverlayDisplayModeEventTask@GamingOverlayExperienceManager@@AAEJXZ @ 0x1027115D (-InvokeOverlayDisplayModeEventTask@GamingOverlayExperienceManager@@AAEJXZ.c)
 *     ?UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AAEJXZ @ 0x1027548F (-UpdateOverlayDisplayModeShared@GamingOverlayExperienceManager@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __thiscall GamingOverlayExperienceManager::DetermineCurrentDisplayMode(_BYTE *this)
{
  int result; // eax

  result = 0;
  if ( this[668] )
  {
    LOBYTE(result) = this[669] != 0;
    ++result;
  }
  return result;
}
