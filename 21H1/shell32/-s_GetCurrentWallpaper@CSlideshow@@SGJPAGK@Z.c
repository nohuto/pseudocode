/*
 * XREFs of ?s_GetCurrentWallpaper@CSlideshow@@SGJPAGK@Z @ 0x69CF903A
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7DD0 (-RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?ReloadFileSourceWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7F50 (-ReloadFileSourceWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF8280 (-TickWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF8440 (-WallpaperChangedWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z @ 0x69C659D0 (-UpdateWallpaperTransition@@YGJW4WALLPAPER_TRANSITION_TYPE@@J@Z.c)
 */

int __thiscall CSlideshow::s_GetCurrentWallpaper(char *this)
{
  int result; // eax
  unsigned int v3; // [esp+0h] [ebp-210h]
  unsigned __int16 v4[260]; // [esp+4h] [ebp-20Ch] BYREF

  result = UpdateWallpaperTransition(5, v4);
  if ( result >= 0 )
  {
    v4[259] = 0;
    return StringCchCopyW(260, this, v4, v3, *(const unsigned __int16 **)v4);
  }
  return result;
}
