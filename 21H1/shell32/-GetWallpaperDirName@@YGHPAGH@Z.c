/*
 * XREFs of ?GetWallpaperDirName@@YGHPAGH@Z @ 0x69C929BC
 * Callers:
 *     ?GetWallpaperWithPath@@YGHPBGPAGH@Z @ 0x69C92A08 (-GetWallpaperWithPath@@YGHPBGPAGH@Z.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IAEKXZ @ 0x69C94ECA (-_SizeCheckerThreadProc@CBackPropSheetPage@@IAEKXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?StringCchCatW@@YGJPAGIPBG@Z @ 0x6992F410 (-StringCchCatW@@YGJPAGIPBG@Z.c)
 */

int __fastcall GetWallpaperDirName(WCHAR *a1, unsigned int a2)
{
  int v4; // esi
  unsigned __int16 *v6; // [esp+0h] [ebp-Ch]
  unsigned int v7; // [esp+0h] [ebp-Ch]
  unsigned int v8; // [esp+4h] [ebp-8h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-8h]

  v4 = 0;
  if ( SHRegGetStringEx(
         L"Software\\Microsoft\\Windows\\CurrentVersion",
         HKEY_LOCAL_MACHINE,
         (const WCHAR *)&c_szWallPaperDir,
         2u,
         a1,
         a2,
         v6,
         v8) >= 0
    || GetWindowsDirectoryW(a1, a2) && StringCchCatW(a2, a1, L"\\Web\\Wallpaper", v7, v9) >= 0 )
  {
    return 1;
  }
  return v4;
}
