/*
 * XREFs of ?SetWallpaperNoGP@CDesktopWallpaper@@UAGJPBG0@Z @ 0x69C89590
 * Callers:
 *     ?SetWallpaper@CDesktopWallpaper@@UAGJPBG0@Z @ 0x69C89280 (-SetWallpaper@CDesktopWallpaper@@UAGJPBG0@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?GetPosition@CDesktopWallpaper@@UAGJPAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C887E0 (-GetPosition@CDesktopWallpaper@@UAGJPAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetPosition@CDesktopWallpaper@@UAGJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C89120 (-SetPosition@CDesktopWallpaper@@UAGJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?SetWallpaper@CModifiedState@@QAEJPBG0@Z @ 0x69C893B8 (-SetWallpaper@CModifiedState@@QAEJPBG0@Z.c)
 *     ?_DelayUpdate@CDesktopWallpaper@@AAEJXZ @ 0x69C8989C (-_DelayUpdate@CDesktopWallpaper@@AAEJXZ.c)
 *     ?_EnsureModifiedState@CDesktopWallpaper@@AAE_NXZ @ 0x69C898D0 (-_EnsureModifiedState@CDesktopWallpaper@@AAE_NXZ.c)
 *     ?s_ValidateImageFile@CWallpaperRenderer@@SG_NPBG@Z @ 0x69C8F946 (-s_ValidateImageFile@CWallpaperRenderer@@SG_NPBG@Z.c)
 *     _ParseWallpaperFilenameForAppcompat@12 @ 0x69CF62F4 (_ParseWallpaperFilenameForAppcompat@12.c)
 */

int __stdcall CDesktopWallpaper::SetWallpaperNoGP(CModifiedState **this, unsigned __int16 *a2, LPCWSTR pszPath)
{
  int v3; // esi
  int v4; // ecx
  unsigned __int16 *v5; // eax
  size_t v7; // [esp-4h] [ebp-228h]
  const unsigned __int16 *v8; // [esp+0h] [ebp-224h]
  unsigned __int16 *v9; // [esp+Ch] [ebp-218h] BYREF
  WCHAR v10[262]; // [esp+10h] [ebp-214h] BYREF

  v3 = -2147024882;
  v9 = a2;
  if ( !CDesktopWallpaper::_EnsureModifiedState((CDesktopWallpaper *)(this - 4)) )
    return v3;
  LODWORD(v7) = 520;
  memset(v10, 0, v7);
  if ( !pszPath )
  {
    v5 = (unsigned __int16 *)&pszSubIdList;
LABEL_11:
    v3 = (int)CModifiedState::SetWallpaper(this[194], v9, v5);
    if ( v3 >= 0 )
    {
      if ( v9
        && CDesktopWallpaper::GetPosition((CDesktopWallpaper *)this, (enum DESKTOP_WALLPAPER_POSITION *)&v9) >= 0
        && (v9 == (unsigned __int16 *)5 || v9 == (unsigned __int16 *)1) )
      {
        CDesktopWallpaper::SetPosition((int)this, 4u);
      }
      return CDesktopWallpaper::_DelayUpdate((CDesktopWallpaper *)(this - 4));
    }
    return v3;
  }
  if ( !*pszPath )
    goto LABEL_9;
  v3 = -2147024894;
  if ( PathFileExistsW(pszPath) )
  {
    v3 = ParseWallpaperFilenameForAppcompat(pszPath, v10, v4);
    if ( v3 >= 0 )
    {
      if ( !CWallpaperRenderer::s_ValidateImageFile(v8) )
        v3 = -2147024809;
      if ( v3 >= 0 )
      {
LABEL_9:
        v5 = v10;
        goto LABEL_11;
      }
    }
  }
  return v3;
}
