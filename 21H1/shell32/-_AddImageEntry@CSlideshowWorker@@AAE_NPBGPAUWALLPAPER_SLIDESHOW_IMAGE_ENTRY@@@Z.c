/*
 * XREFs of ?_AddImageEntry@CSlideshowWorker@@AAE_NPBGPAUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x69CF84F1
 * Callers:
 *     ?_SendImages@CSlideshowWorker@@AAE_NPBG_N@Z @ 0x69CF8D3F (-_SendImages@CSlideshowWorker@@AAE_NPBG_N@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YGJPAGIPBG@Z @ 0x69935790 (-StringCchCopyW@@YGJPAGIPBG@Z.c)
 *     ?_GetImageDimensions@CSlideshowWorker@@AAE_NPBGPAUtagSIZE@@@Z @ 0x69CF85EC (-_GetImageDimensions@CSlideshowWorker@@AAE_NPBGPAUtagSIZE@@@Z.c)
 */

char __thiscall CSlideshowWorker::_AddImageEntry(
        CSlideshowWorker *this,
        unsigned __int16 *a2,
        struct WALLPAPER_SLIDESHOW_IMAGE_ENTRY *a3)
{
  char v3; // bl
  unsigned int v5; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v6; // [esp+4h] [ebp-Ch]
  struct tagSIZE v7; // [esp+8h] [ebp-8h] BYREF

  v3 = 0;
  if ( CSlideshowWorker::_GetImageDimensions(this, a2, &v7) )
  {
    *(struct tagSIZE *)a3 = v7;
    return StringCchCopyW(260, (char *)a3 + 10, a2, v5, v6) >= 0;
  }
  return v3;
}
