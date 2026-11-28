/*
 * XREFs of ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AAEXPBG@Z @ 0x69CF8537
 * Callers:
 *     ?RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF7DD0 (-RefreshWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 *     ?StartupWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z @ 0x69CF80B0 (-StartupWorkItem@CSlideshowWorker@@QAEJPAK_NJ@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _memset @ 0x6997CDD4 (_memset.c)
 *     ?_GetNextWallpaper@CSlideshowWorker@@AAEJPBGPAGK@Z @ 0x69CF87E7 (-_GetNextWallpaper@CSlideshowWorker@@AAEJPBGPAGK@Z.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x69CF98CE (-PushUnusedImage@CWallpaperCollection@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 */

void __userpurge CSlideshowWorker::_AdvanceSlideshowToWallpaper(
        CWallpaperCollection **this@<ecx>,
        int a2@<ebx>,
        unsigned __int16 *pszPath)
{
  unsigned int v4; // ecx
  int NextWallpaper; // ebx
  size_t v6; // [esp-8h] [ebp-430h]
  unsigned int v7; // [esp-4h] [ebp-42Ch]
  unsigned int v8; // [esp-4h] [ebp-42Ch]
  const unsigned __int16 *v9; // [esp+0h] [ebp-428h]
  const unsigned __int16 *v10; // [esp+0h] [ebp-428h]
  _BYTE v11[10]; // [esp+8h] [ebp-420h] BYREF
  char v12[522]; // [esp+12h] [ebp-416h] BYREF
  unsigned __int16 v13[260]; // [esp+21Ch] [ebp-20Ch] BYREF

  if ( PathFileExistsW(pszPath) )
  {
    HIDWORD(v6) = a2;
    NextWallpaper = CSlideshowWorker::_GetNextWallpaper((CSlideshowWorker *)this, pszPath, v13, v4);
    if ( NextWallpaper >= 0 )
    {
      LODWORD(v6) = 532;
      memset(v11, 0, v6);
      StringCchCopyW(260, v12, v13, v7, v9);
      CWallpaperCollection::PushUnusedImage(this[143], (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)v11);
      if ( !NextWallpaper )
      {
        StringCchCopyW(260, v12, pszPath, v8, v10);
        CWallpaperCollection::PushUnusedImage(this[143], (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)v11);
      }
    }
  }
}
