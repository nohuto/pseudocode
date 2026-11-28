/*
 * XREFs of ?WriteWallpaperStyleToReg@@YGJK@Z @ 0x69C756B8
 * Callers:
 *     ?_LoadWallpaper@CDesktopBrowser@@IAEXXZ @ 0x69909C7B (-_LoadWallpaper@CDesktopBrowser@@IAEXXZ.c)
 *     ?_SaveWallpaperOptions@CActiveDesktop@@AAEJK@Z @ 0x69C75A96 (-_SaveWallpaperOptions@CActiveDesktop@@AAEJK@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QAE_NW4DESKTOP_WALLPAPER_POSITION@@_NPA_N@Z @ 0x69C8CC4F (-SetWallpaperPosition@CWallpaperRenderer@@QAE_NW4DESKTOP_WALLPAPER_POSITION@@_NPA_N@Z.c)
 * Callees:
 *     ?SHRegSetString@@YGJPAUHKEY__@@PBG11@Z @ 0x69A603F5 (-SHRegSetString@@YGJPAUHKEY__@@PBG11@Z.c)
 */

int __thiscall WriteWallpaperStyleToReg(char *this)
{
  unsigned __int16 *v1; // eax
  unsigned __int16 *v2; // esi
  char *v3; // ecx
  char *v4; // ecx
  int result; // eax
  const unsigned __int16 *v6; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v7; // [esp+0h] [ebp-8h]
  const unsigned __int16 *v8; // [esp+4h] [ebp-4h]
  const unsigned __int16 *v9; // [esp+4h] [ebp-4h]

  if ( this == (char *)1 )
  {
    v1 = L"1";
    v2 = L"0";
  }
  else
  {
    v1 = L"0";
    if ( this )
    {
      v3 = this - 2;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          if ( v4 == (char *)2 )
            v2 = L"22";
          else
            v2 = L"10";
        }
        else
        {
          v2 = L"6";
        }
      }
      else
      {
        v2 = L"2";
      }
    }
    else
    {
      v2 = L"0";
    }
  }
  result = SHRegSetString(L"Control Panel\\Desktop", HKEY_CURRENT_USER, (const WCHAR *)&stru_69841424, v1, v6, v8);
  if ( result >= 0 )
    return SHRegSetString(L"Control Panel\\Desktop", HKEY_CURRENT_USER, (const WCHAR *)&stru_69841568, v2, v7, v9);
  return result;
}
