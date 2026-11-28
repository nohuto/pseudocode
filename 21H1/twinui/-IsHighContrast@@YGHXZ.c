/*
 * XREFs of ?IsHighContrast@@YGHXZ @ 0x101EC40C
 * Callers:
 *     ?GetNonClientArea@CompactOverlayPositioner@@AAE?AUtagSIZE@@PAUHWND__@@ABU2@I@Z @ 0x101EBC0B (-GetNonClientArea@CompactOverlayPositioner@@AAE-AUtagSIZE@@PAUHWND__@@ABU2@I@Z.c)
 *     ?GetBadgeColors@BadgeWindow@@AAEXPAK00@Z @ 0x1023B04C (-GetBadgeColors@BadgeWindow@@AAEXPAK00@Z.c)
 *     ?GetTileColorTheme@CLauncherSettings@@QBE?AW4TILE_THEME_SELECTOR@@XZ @ 0x102B0218 (-GetTileColorTheme@CLauncherSettings@@QBE-AW4TILE_THEME_SELECTOR@@XZ.c)
 *     ?GetThemeColorsForShellItem@CPickerController@@IAEJPAUIShellItem@@PAK1@Z @ 0x10324487 (-GetThemeColorsForShellItem@CPickerController@@IAEJPAUIShellItem@@PAK1@Z.c)
 *     ?Init@CSplashScreenUIController@@QAEJ_N@Z @ 0x103A69FF (-Init@CSplashScreenUIController@@QAEJ_N@Z.c)
 *     _lambda_31bb30eeaf62c29020385cdfe218f591_::operator() @ 0x103A7EDE (_lambda_31bb30eeaf62c29020385cdfe218f591_--operator().c)
 *     ?SetBorder@CHardwareButtonFlyout@@QAEXXZ @ 0x103C19CF (-SetBorder@CHardwareButtonFlyout@@QAEXXZ.c)
 *     ?SetAlbumArtBackground@CTransportControlsElement@@QAEJK@Z @ 0x103C484E (-SetAlbumArtBackground@CTransportControlsElement@@QAEJK@Z.c)
 *     s_DrawGlyph @ 0x103D5835 (s_DrawGlyph.c)
 *     ?_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AAEXXZ @ 0x103ED956 (-_LoadBackgroundColor@CSplashScreenConfiguration@SplashScreen@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall IsHighContrast()
{
  int v0; // esi
  int pvParam; // [esp+4h] [ebp-Ch] BYREF
  int v3; // [esp+8h] [ebp-8h]
  int v4; // [esp+Ch] [ebp-4h]

  v0 = 0;
  pvParam = 12;
  v3 = 0;
  v4 = 0;
  if ( SystemParametersInfoW(0x42u, 0xCu, &pvParam, 0) )
    return v3 & 1;
  return v0;
}
