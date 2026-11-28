/*
 * XREFs of ?GetTileColorTheme@CLauncherSettings@@QBE?AW4TILE_THEME_SELECTOR@@XZ @ 0x102B0218
 * Callers:
 *     ?CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z @ 0x10365F25 (-CreateIconFromImagePath@@YGJPAVAppInfo@@PBGPAPAUHICON__@@@Z.c)
 *     ?GetStringFromResource@@YGJPAVAppInfo@@PBGPAPAG@Z @ 0x103665EA (-GetStringFromResource@@YGJPAVAppInfo@@PBGPAPAG@Z.c)
 * Callees:
 *     ?IsHighContrast@@YGHXZ @ 0x101EC40C (-IsHighContrast@@YGHXZ.c)
 *     ?ColorIsLight@@YGHK@Z @ 0x102B01C0 (-ColorIsLight@@YGHK@Z.c)
 */

int CLauncherSettings::GetTileColorTheme()
{
  int v0; // ebx
  DWORD SysColor; // eax

  v0 = 0;
  if ( IsHighContrast() )
  {
    SysColor = GetSysColor(5);
    LOBYTE(v0) = ColorIsLight(SysColor);
    ++v0;
  }
  return v0;
}
