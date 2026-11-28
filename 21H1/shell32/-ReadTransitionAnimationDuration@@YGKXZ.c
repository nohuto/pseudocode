/*
 * XREFs of ?ReadTransitionAnimationDuration@@YGKXZ @ 0x69914F34
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ?_RegisterDesktopWallpaper@CDesktopBrowser@@IAE_NXZ @ 0x699327CF (-_RegisterDesktopWallpaper@CDesktopBrowser@@IAE_NXZ.c)
 *     ?_Initialize@CActiveDesktop@@AAEXXZ @ 0x69C75833 (-_Initialize@CActiveDesktop@@AAEXXZ.c)
 * Callees:
 *     _SHRegGetUSDWORDW@12 @ 0x699168EA (_SHRegGetUSDWORDW@12.c)
 */

unsigned int __stdcall ReadTransitionAnimationDuration()
{
  unsigned int result; // eax

  result = SHRegGetUSDWORDW(L"Control Panel\\Personalization\\Desktop Slideshow", L"AnimationDuration", 1000);
  if ( result )
  {
    if ( result < 0xFA )
      return 250;
  }
  return result;
}
