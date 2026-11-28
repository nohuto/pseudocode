/*
 * XREFs of ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z @ 0x180500C50
 * Callers:
 *     ?GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z @ 0x1804F4CB0 (-GetMonitorDevicePathAt@CDesktopWallpaper@@UEAAJIPEAPEAG@Z.c)
 *     ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804F76E8 (-_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180082360 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DPA_GetPtr @ 0x1800B5870 (DPA_GetPtr.c)
 */

__int64 __fastcall CWallpaperRenderer::GetMonitorDevicePathAt(CWallpaperRenderer *this, int a2, char *a3)
{
  HDPA *v3; // rcx
  unsigned int v5; // ebx
  char *Ptr; // rax

  v3 = (HDPA *)*((_QWORD *)this + 2);
  v5 = -2147467259;
  if ( v3 )
  {
    Ptr = (char *)g_pfn_DPA_GetPtr(*v3, a2);
    if ( Ptr )
      return (unsigned int)StringCchCopyW(a3, 128LL, Ptr + 1212);
  }
  return v5;
}
