/*
 * XREFs of ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IAEXXZ @ 0x69C66495
 * Callers:
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z @ 0x699155DA (-_OnSystemParametersChanged@CDesktopBrowser@@IAEXIIJ@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?IsHighContrast@@YGHXZ @ 0x699307A9 (-IsHighContrast@@YGHXZ.c)
 *     ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SG_NXZ @ 0x69954098 (-s_IsWallpaperForcedSolid@CDesktopBrowser@@SG_NXZ.c)
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SG_NXZ @ 0x6996AC01 (-s_IsAnimationEnabled@CDesktopBrowser@@SG_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IAEJ_N@Z @ 0x69C65C38 (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IAEJ_N@Z.c)
 *     ?_EnableTransparentView@CDesktopBrowser@@IAEJ_N@Z @ 0x69C65DBA (-_EnableTransparentView@CDesktopBrowser@@IAEJ_N@Z.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z @ 0x69C66A22 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z.c)
 */

void __thiscall CDesktopBrowser::_OnAnimationRequirementsChanged(CDesktopBrowser *this)
{
  char IsAnimationEnabled; // bl
  int v3; // eax
  BOOL pfEnabled; // [esp+Ch] [ebp-8h] BYREF

  *((_BYTE *)this + 176) = CDesktopBrowser::s_IsWallpaperForcedSolid();
  IsAnimationEnabled = CDesktopBrowser::s_IsAnimationEnabled();
  pfEnabled = 0;
  if ( DwmIsCompositionEnabled(&pfEnabled) < 0 )
    pfEnabled = 0;
  if ( *((_DWORD *)this + 125) )
    goto LABEL_11;
  if ( *((_BYTE *)this + 175) )
    CDesktopBrowser::_PrepareDesktopForAnimation(this, 0);
  if ( IsAnimationEnabled && *((_DWORD *)this + 118) )
  {
LABEL_11:
    CDesktopBrowser::_PrepareDesktopForAnimation(this, 1);
  }
  else if ( pfEnabled && CDesktopBrowser::_EnableTransparentRaisedDesktop(this, *((_BYTE *)this + 504)) >= 0 )
  {
    v3 = IsHighContrast();
    CDesktopBrowser::_EnableTransparentView(this, v3 == 0);
  }
  *((_BYTE *)this + 175) = IsAnimationEnabled;
}
