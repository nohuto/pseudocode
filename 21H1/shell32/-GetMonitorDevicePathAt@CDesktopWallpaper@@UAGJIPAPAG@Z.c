/*
 * XREFs of ?GetMonitorDevicePathAt@CDesktopWallpaper@@UAGJIPAPAG@Z @ 0x69C886A0
 * Callers:
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C8A1F1 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AAEJXZ.c)
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CGXPAX@Z @ 0x69C8A980 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CGXPAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetMonitorDevicePathAt@CWallpaperRenderer@@QAEJIPAGI@Z @ 0x69C8C3A1 (-GetMonitorDevicePathAt@CWallpaperRenderer@@QAEJIPAGI@Z.c)
 */

int __stdcall CDesktopWallpaper::GetMonitorDevicePathAt(
        CDesktopWallpaper *this,
        unsigned int a2,
        unsigned __int16 **a3)
{
  int result; // eax
  unsigned int v4; // kr00_4
  unsigned __int16 v5[128]; // [esp+4h] [ebp-104h] BYREF

  result = -2147467261;
  if ( a3 )
  {
    result = CWallpaperRenderer::GetMonitorDevicePathAt(
               (CDesktopWallpaper *)((char *)this + 8),
               a2,
               v5,
               (unsigned int)this);
    if ( result >= 0 )
    {
      v4 = wcslen(v5);
      return _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v4, (char **)a3);
    }
  }
  return result;
}
