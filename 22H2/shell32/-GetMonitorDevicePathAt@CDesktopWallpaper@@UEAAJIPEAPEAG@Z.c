/*
 * XREFs of ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z @ 0x1804F4CB0
 * Callers:
 *     ?_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z @ 0x180142750 (-_SetSpotlightContent@CDesktopWallpaper@@AEAAJPEBG00@Z.c)
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804F7250 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x1804F7BF0 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18008F7E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z @ 0x180500C50 (-GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z.c)
 */

int __fastcall CDesktopWallpaper::GetMonitorDevicePathAt(
        CDesktopWallpaper *this,
        unsigned int a2,
        char **a3,
        unsigned int a4)
{
  int result; // eax
  __int64 v6; // rdx
  __int64 v7; // rcx
  unsigned __int64 v8; // r9
  __int64 v9; // [rsp+20h] [rbp-128h]
  WCHAR v10[128]; // [rsp+30h] [rbp-118h] BYREF

  result = -2147467261;
  if ( a3 )
  {
    result = CWallpaperRenderer::GetMonitorDevicePathAt((CDesktopWallpaper *)((char *)this + 16), a2, v10, a4);
    if ( result >= 0 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( v10[v8] );
      return _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v10, v8, v9, a3);
    }
  }
  return result;
}
