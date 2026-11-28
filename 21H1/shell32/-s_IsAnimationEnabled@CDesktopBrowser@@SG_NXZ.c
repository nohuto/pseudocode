/*
 * XREFs of ?s_IsAnimationEnabled@CDesktopBrowser@@SG_NXZ @ 0x6996AC01
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IAEXXZ @ 0x69C66495 (-_OnAnimationRequirementsChanged@CDesktopBrowser@@IAEXXZ.c)
 * Callees:
 *     ?IsHighContrast@@YGHXZ @ 0x699307A9 (-IsHighContrast@@YGHXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

char __stdcall CDesktopBrowser::s_IsAnimationEnabled()
{
  char v0; // bl
  BOOL pfEnabled; // [esp+4h] [ebp-8h] BYREF

  v0 = 0;
  pfEnabled = 0;
  if ( !IsHighContrast() && DwmIsCompositionEnabled(&pfEnabled) >= 0 )
  {
    if ( !pfEnabled )
      return v0;
    SystemParametersInfoW(0x1042u, 0, &pfEnabled, 0);
  }
  if ( pfEnabled )
    return 1;
  return v0;
}
