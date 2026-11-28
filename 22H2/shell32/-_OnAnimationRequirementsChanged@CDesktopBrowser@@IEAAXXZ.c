/*
 * XREFs of ?_OnAnimationRequirementsChanged@CDesktopBrowser@@IEAAXXZ @ 0x1804D0F10
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800881C0 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z @ 0x1800933B4 (-_OnSystemParametersChanged@CDesktopBrowser@@IEAAXI_K_J@Z.c)
 * Callees:
 *     ?s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ @ 0x18003CD34 (-s_IsAnimationEnabled@CDesktopBrowser@@SA_NXZ.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18003DD04 (-IsHighContrast@@YAHXZ.c)
 *     ?s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ @ 0x1800A86CC (-s_IsWallpaperForcedSolid@CDesktopBrowser@@SA_NXZ.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804D0408 (-_EnableTransparentRaisedDesktop@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804D05EC (-_EnableTransparentView@CDesktopBrowser@@IEAAJ_N@Z.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z @ 0x1804D1658 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IEAAJ_N@Z.c)
 */

void __fastcall CDesktopBrowser::_OnAnimationRequirementsChanged(CDesktopBrowser *this)
{
  char IsAnimationEnabled; // di
  HRESULT IsCompositionEnabled; // eax
  BOOL v4; // ecx
  int v5; // eax
  BOOL pfEnabled; // [rsp+20h] [rbp-18h] BYREF

  *((_BYTE *)this + 288) = CDesktopBrowser::s_IsWallpaperForcedSolid();
  pfEnabled = 0;
  IsAnimationEnabled = CDesktopBrowser::s_IsAnimationEnabled();
  IsCompositionEnabled = DwmIsCompositionEnabled(&pfEnabled);
  v4 = pfEnabled;
  if ( IsCompositionEnabled < 0 )
    v4 = 0;
  pfEnabled = v4;
  if ( *((_DWORD *)this + 174) )
    goto LABEL_11;
  if ( *((_BYTE *)this + 287) )
  {
    CDesktopBrowser::_PrepareDesktopForAnimation(this, 0);
    v4 = pfEnabled;
  }
  if ( IsAnimationEnabled && *((_DWORD *)this + 166) )
  {
LABEL_11:
    CDesktopBrowser::_PrepareDesktopForAnimation(this, 1);
  }
  else if ( v4 && (int)CDesktopBrowser::_EnableTransparentRaisedDesktop(this, *((_BYTE *)this + 700)) >= 0 )
  {
    v5 = IsHighContrast();
    CDesktopBrowser::_EnableTransparentView(this, v5 == 0);
  }
  *((_BYTE *)this + 287) = IsAnimationEnabled;
}
