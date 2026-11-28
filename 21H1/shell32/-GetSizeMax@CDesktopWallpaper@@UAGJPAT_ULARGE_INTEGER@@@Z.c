/*
 * XREFs of ?GetSizeMax@CDesktopWallpaper@@UAGJPAT_ULARGE_INTEGER@@@Z @ 0x69C88820
 * Callers:
 *     <none>
 * Callees:
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AAEJXZ @ 0x69C89918 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AAEJXZ.c)
 */

int __stdcall CDesktopWallpaper::GetSizeMax(CDesktopWallpaper *this, union _ULARGE_INTEGER *a2)
{
  int v2; // esi
  int **v3; // eax
  int v4; // ecx
  int v5; // edi
  int v6; // ebx

  v2 = -2147467261;
  if ( a2 )
  {
    v2 = 0;
    v3 = (int **)*((_DWORD *)this + 5);
    if ( v3 )
    {
      if ( *v3 )
        v4 = **v3;
      else
        v4 = 0;
      v5 = 12 * v4 + 16396;
    }
    else
    {
      v5 = 16396;
    }
    v6 = 0;
    if ( v3 )
    {
      if ( *v3 )
        v6 = **v3;
      else
        v6 = 0;
    }
    a2->QuadPart = (unsigned int)(v5
                                + 4
                                * (66 * v6
                                 + CDesktopWallpaper::_EstimateSlideshowPersistCount((CDesktopWallpaper *)((char *)this - 12))));
  }
  return v2;
}
