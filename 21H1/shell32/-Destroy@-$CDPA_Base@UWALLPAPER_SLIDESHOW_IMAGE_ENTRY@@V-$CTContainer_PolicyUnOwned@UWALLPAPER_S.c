/*
 * XREFs of ?Destroy@?$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V?$CTContainer_PolicyUnOwned@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@@@@QAEHXZ @ 0x69CF9471
 * Callers:
 *     ??1CWallpaperCollection@@AAE@XZ @ 0x69CF940B (--1CWallpaperCollection@@AAE@XZ.c)
 * Callees:
 *     _DPA_Destroy@4 @ 0x6995D9E0 (_DPA_Destroy@4.c)
 *     _DPA_EnumCallback@12 @ 0x699633F0 (_DPA_EnumCallback@12.c)
 */

BOOL __thiscall CDPA_Base<WALLPAPER_SLIDESHOW_IMAGE_ENTRY,CTContainer_PolicyUnOwned<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>>::Destroy(
        struct _DPA **this)
{
  BOOL result; // eax
  struct _DPA *v3; // edi

  result = 1;
  v3 = *this;
  if ( *this )
  {
    DPA_EnumCallback(v3, (PFNDAENUMCALLBACK)CBaseShellFolderViewCB::IsSupported, 0);
    DPA_Destroy(v3);
    *this = 0;
    result = DPA_Destroy(0);
    *this = 0;
  }
  return result;
}
