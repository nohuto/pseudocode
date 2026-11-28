/*
 * XREFs of ?Release@CWallpaperCollection@@QAEKXZ @ 0x69CF9A05
 * Callers:
 *     ??1CSlideshowWorker@@AAE@XZ @ 0x69CF778A (--1CSlideshowWorker@@AAE@XZ.c)
 *     ?RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7DD0 (-RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7F50 (-ReloadFileSourceWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AAEJPBGPAGK@Z @ 0x69CF87E7 (-_GetNextWallpaper@CSlideshowWorker@@AAEJPBGPAGK@Z.c)
 * Callees:
 *     ??1CWallpaperCollection@@AAE@XZ @ 0x69CF940B (--1CWallpaperCollection@@AAE@XZ.c)
 */

signed __int32 __thiscall CWallpaperCollection::Release(CWallpaperCollection *this)
{
  signed __int32 v2; // edi
  HANDLE ProcessHeap; // eax

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CWallpaperCollection::~CWallpaperCollection((LPVOID *)this);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, this);
  }
  return v2;
}
