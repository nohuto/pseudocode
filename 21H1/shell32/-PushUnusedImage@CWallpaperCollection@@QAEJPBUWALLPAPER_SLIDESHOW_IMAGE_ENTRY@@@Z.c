/*
 * XREFs of ?PushUnusedImage@CWallpaperCollection@@QAEJPBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x69CF98CE
 * Callers:
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AAEXPBG@Z @ 0x69CF8537 (-_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AAEXPBG@Z.c)
 *     ?_SendImages@CSlideshowWorker@@AAE_NPBG_N@Z @ 0x69CF8D3F (-_SendImages@CSlideshowWorker@@AAE_NPBG_N@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     _DPA_CreateEx@8 @ 0x69CED9F0 (_DPA_CreateEx@8.c)
 *     ?InsertPtr@?$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V?$CTContainer_PolicyUnOwned@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@@@@QAEJHPAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@PAH@Z @ 0x69CF9725 (-InsertPtr@-$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V-$CTContainer_PolicyUnOwned@UWALLPAPER.c)
 */

int __thiscall CWallpaperCollection::PushUnusedImage(
        CWallpaperCollection *this,
        const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *a2)
{
  HDPA *v2; // ebx
  int inserted; // esi
  HDPA v4; // eax
  const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *v5; // eax
  void *v6; // ebx
  HANDLE ProcessHeap; // eax
  HDPA *v9; // [esp+8h] [ebp-4h]

  v2 = (HDPA *)((char *)this + 8);
  v9 = (HDPA *)((char *)this + 8);
  inserted = -2147024882;
  if ( *((_DWORD *)this + 2) || (v4 = DPA_CreateEx(4, 0), (*v2 = v4) != 0) )
  {
    v5 = (const struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *)operator new(0x214u);
    v6 = v5;
    if ( v5 )
    {
      qmemcpy(v5, a2, 0x214u);
      inserted = CDPA_Base<WALLPAPER_SLIDESHOW_IMAGE_ENTRY,CTContainer_PolicyUnOwned<WALLPAPER_SLIDESHOW_IMAGE_ENTRY>>::InsertPtr(
                   v9,
                   0,
                   v5,
                   0);
      if ( inserted < 0 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v6);
      }
    }
  }
  return inserted;
}
