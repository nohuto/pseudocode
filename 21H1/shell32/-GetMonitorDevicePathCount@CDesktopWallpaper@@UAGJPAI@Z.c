/*
 * XREFs of ?GetMonitorDevicePathCount@CDesktopWallpaper@@UAGJPAI@Z @ 0x69C88720
 * Callers:
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AAEJXZ @ 0x69C8A1F1 (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

int __stdcall CDesktopWallpaper::GetMonitorDevicePathCount(CDesktopWallpaper *this, unsigned int *a2)
{
  int result; // eax
  unsigned int v3; // ecx
  unsigned int **v4; // eax
  unsigned int *v5; // eax

  result = -2147467261;
  if ( a2 )
  {
    v3 = 0;
    v4 = (unsigned int **)*((_DWORD *)this + 4);
    if ( v4 )
    {
      v5 = *v4;
      if ( v5 )
        v3 = *v5;
    }
    *a2 = v3;
    return v3 == 0;
  }
  return result;
}
