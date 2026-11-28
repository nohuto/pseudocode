/*
 * XREFs of ?GetSizeMax@CDesktopWallpaper@@UEAAJPEAT_ULARGE_INTEGER@@@Z @ 0x1804F4E60
 * Callers:
 *     <none>
 * Callees:
 *     ?_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ @ 0x1804F6784 (-_EstimateSlideshowPersistCount@CDesktopWallpaper@@AEAAJXZ.c)
 *     ?GetImageCount@CWallpaperRenderer@@QEAAHXZ @ 0x180500730 (-GetImageCount@CWallpaperRenderer@@QEAAHXZ.c)
 */

__int64 __fastcall CDesktopWallpaper::GetSizeMax(CDesktopWallpaper *this, union _ULARGE_INTEGER *a2)
{
  unsigned int v3; // edi
  int v4; // ebx
  __int64 v5; // r8
  int v6; // r14d
  int **v7; // rax
  int v8; // r14d
  int *v9; // rax
  int v10; // eax

  v3 = -2147467261;
  if ( a2 )
  {
    v3 = 0;
    v4 = 0;
    v6 = CWallpaperRenderer::GetImageCount((CDesktopWallpaper *)((char *)this + 24)) + 1024;
    v7 = *(int ***)(v5 + 40);
    v8 = 16 * v6;
    if ( v7 )
    {
      v9 = *v7;
      if ( v9 )
        v4 = *v9;
    }
    v10 = CDesktopWallpaper::_EstimateSlideshowPersistCount((CDesktopWallpaper *)(v5 - 24));
    a2->HighPart = 0;
    a2->LowPart = v8 + 8 * (33 * v4 + v10);
  }
  return v3;
}
