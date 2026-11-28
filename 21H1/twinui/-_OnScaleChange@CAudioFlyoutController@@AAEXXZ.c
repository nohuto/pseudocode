/*
 * XREFs of ?_OnScaleChange@CAudioFlyoutController@@AAEXXZ @ 0x103B75B1
 * Callers:
 *     ?DisplaySettingsChange@CAudioFlyoutController@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x103B7050 (-DisplaySettingsChange@CAudioFlyoutController@@UAGJPAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x10126360 (@__security_check_cookie@4.c)
 *     ?_GetDisplayRect@CAudioFlyoutController@@AAEJPAUtagRECT@@@Z @ 0x103B7513 (-_GetDisplayRect@CAudioFlyoutController@@AAEJPAUtagRECT@@@Z.c)
 *     ?ThemeChange@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z @ 0x103C24FF (-ThemeChange@CHardwareButtonFlyout@@QAEXPAUtagRECT@@@Z.c)
 */

void __thiscall CAudioFlyoutController::_OnScaleChange(CHardwareButtonFlyout **this)
{
  struct tagRECT v2; // [esp+Ch] [ebp-14h] BYREF

  if ( this[17] )
  {
    memset(&v2, 0, sizeof(v2));
    if ( CAudioFlyoutController::_GetDisplayRect((IUnknown **)this, &v2) >= 0 )
      CHardwareButtonFlyout::ThemeChange(this[17], &v2);
  }
}
