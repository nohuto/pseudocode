/*
 * XREFs of ?ColorIsLight@@YGHK@Z @ 0x102B01C0
 * Callers:
 *     ?GetTileColorTheme@CLauncherSettings@@QBE?AW4TILE_THEME_SELECTOR@@XZ @ 0x102B0218 (-GetTileColorTheme@CLauncherSettings@@QBE-AW4TILE_THEME_SELECTOR@@XZ.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall ColorIsLight(int a1)
{
  return BYTE2(a1) + 5 * BYTE1(a1) + 2 * (unsigned int)(unsigned __int8)a1 > 0x400;
}
