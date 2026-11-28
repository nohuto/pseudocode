/*
 * XREFs of ?_GetWallpaperPath@CActiveDesktop@@AAEJPAUHKEY__@@PBG1PAGK@Z @ 0x69C757F3
 * Callers:
 *     ?GetWallpaper@CActiveDesktop@@UAGJPAGIK@Z @ 0x69C75110 (-GetWallpaper@CActiveDesktop@@UAGJPAGIK@Z.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AAEHXZ @ 0x69C7587F (-_ReadWallpaper@CActiveDesktop@@AAEHXZ.c)
 * Callees:
 *     ?SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z @ 0x69920F51 (-SHRegGetStringEx@@YGJPAUHKEY__@@PBG1HPAGK@Z.c)
 *     ?PathExpandEnvStringsWrap@@YGJPAGK@Z @ 0x69C92B38 (-PathExpandEnvStringsWrap@@YGJPAGK@Z.c)
 */

int __thiscall CActiveDesktop::_GetWallpaperPath(
        CActiveDesktop *this,
        HKEY a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *pvData,
        unsigned int a6)
{
  unsigned __int16 *v7; // [esp+0h] [ebp-4h]
  unsigned __int16 *v8; // [esp+0h] [ebp-4h]
  unsigned int savedregs; // [esp+4h] [ebp+0h]
  unsigned int savedregsa; // [esp+4h] [ebp+0h]

  *pvData = 0;
  if ( SHRegGetStringEx(L"Control Panel\\Desktop", HKEY_CURRENT_USER, L"Wallpaper", 2u, pvData, a6, v7, savedregs) < 0 )
    return 1;
  else
    return PathExpandEnvStringsWrap(v8, savedregsa);
}
