/*
 * XREFs of ?InsertPtr@?$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V?$CTContainer_PolicyUnOwned@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@@@@QAEJHPAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@PAH@Z @ 0x69CF9725
 * Callers:
 *     ?PushUnusedImage@CWallpaperCollection@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x69CF98CE (-PushUnusedImage@CWallpaperCollection@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 * Callees:
 *     _DPA_InsertPtr@12 @ 0x69955BF0 (_DPA_InsertPtr@12.c)
 */

int __thiscall CDPA_Base<WALLPAPER_SLIDESHOW_IMAGE_ENTRY,CTContainer_PolicyUnOwned<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>>::InsertPtr(
        HDPA *this,
        int a2,
        void *p,
        int a4)
{
  int v4; // esi

  v4 = 0;
  if ( DPA_InsertPtr(*this, 0, p) == -1 )
    return -2147024882;
  return v4;
}
