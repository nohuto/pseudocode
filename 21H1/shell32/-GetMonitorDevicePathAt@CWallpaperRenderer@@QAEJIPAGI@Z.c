/*
 * XREFs of ?GetMonitorDevicePathAt@CWallpaperRenderer@@QAEJIPAGI@Z @ 0x69C8C3A1
 * Callers:
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UAGJIPAPAG@Z @ 0x69C886A0 (-GetMonitorDevicePathAt@CDesktopWallpaper@@UAGJIPAPAG@Z.c)
 *     ?_WriteMonitors@CDesktopWallpaper@@AAEJPAUIStream@@@Z @ 0x69C8A649 (-_WriteMonitors@CDesktopWallpaper@@AAEJPAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __thiscall CWallpaperRenderer::GetMonitorDevicePathAt(
        CWallpaperRenderer *this,
        unsigned int i,
        char *i_4,
        unsigned int a4)
{
  HDPA *v4; // eax
  int v5; // esi
  unsigned __int16 *Ptr; // eax
  INT_PTR v8; // [esp-4h] [ebp-8h]
  unsigned int v9; // [esp+0h] [ebp-4h]
  const unsigned __int16 *savedregs; // [esp+4h] [ebp+0h]

  v4 = (HDPA *)*((_DWORD *)this + 2);
  v5 = -2147467259;
  if ( v4 )
  {
    LODWORD(v8) = i;
    Ptr = (unsigned __int16 *)g_pfn_DPA_GetPtr(*v4, v8);
    if ( Ptr )
      return StringCchCopyW(128, i_4, Ptr + 586, v9, savedregs);
  }
  return v5;
}
