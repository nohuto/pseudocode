/*
 * XREFs of ?ReadPolicyForWPStyle@@YGHPAK@Z @ 0x69914CE7
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QAEX_N@Z @ 0x69909B1D (-InitializeImages@CWallpaperRenderer@@QAEX_N@Z.c)
 *     ?_LoadWallpaper@CDesktopBrowser@@IAEXXZ @ 0x69909C7B (-_LoadWallpaper@CDesktopBrowser@@IAEXXZ.c)
 *     ?Initialize@CWallpaperRenderer@@QAEXPAUHWND__@@@Z @ 0x6995C994 (-Initialize@CWallpaperRenderer@@QAEXPAUHWND__@@@Z.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AAEHXZ @ 0x69C7587F (-_ReadWallpaper@CActiveDesktop@@AAEHXZ.c)
 *     ?SetPosition@CDesktopWallpaper@@UAGJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C89120 (-SetPosition@CDesktopWallpaper@@UAGJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall ReadPolicyForWPStyle(int *this)
{
  int *v1; // esi
  int v2; // edi
  unsigned __int16 *v4; // [esp+0h] [ebp-38h]
  unsigned int v5; // [esp+4h] [ebp-34h]
  char v6; // [esp+8h] [ebp-30h] BYREF
  WCHAR pszSrc[20]; // [esp+Ch] [ebp-2Ch] BYREF

  v1 = this;
  v2 = 0;
  if ( !this )
    v1 = (int *)&v6;
  if ( SHRegGetStringEx((HKEY)&stru_69841568, 2u, pszSrc, 20, v4, v5) >= 0 )
  {
    *v1 = StrToIntW(pszSrc);
    return 1;
  }
  return v2;
}
