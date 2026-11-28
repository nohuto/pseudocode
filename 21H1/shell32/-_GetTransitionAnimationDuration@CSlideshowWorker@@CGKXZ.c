/*
 * XREFs of ?_GetTransitionAnimationDuration@CSlideshowWorker@@CGKXZ @ 0x69CF890D
 * Callers:
 *     ?TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF8280 (-TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 * Callees:
 *     _SHRegGetUSDWORDW@12 @ 0x699168EA (_SHRegGetUSDWORDW@12.c)
 */

unsigned int __stdcall CSlideshowWorker::_GetTransitionAnimationDuration()
{
  unsigned int result; // eax

  result = dword_69D47EC8;
  if ( !dword_69D47EC8 )
  {
    result = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 1000);
    dword_69D47EC8 = result;
    if ( result )
    {
      if ( result < 0xFA )
      {
        result = 250;
        dword_69D47EC8 = 250;
      }
    }
  }
  return result;
}
