/*
 * XREFs of ?IsCacheValid@CResolutionSpecificMemoryCachedImage@@QAE_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x6992FED7
 * Callers:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x6992FD9A (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__.c)
 * Callees:
 *     ?GetSize@CMemoryCachedImage@@UAEJPAI0@Z @ 0x69968930 (-GetSize@CMemoryCachedImage@@UAEJPAI0@Z.c)
 */

bool __thiscall CResolutionSpecificMemoryCachedImage::IsCacheValid(int this, int a2, int a3, int a4)
{
  char v5; // bl
  int v7; // [esp+Ch] [ebp-8h] BYREF
  unsigned int v8; // [esp+10h] [ebp-4h] BYREF

  v5 = 0;
  if ( *(_WORD *)(this + 20)
    && CMemoryCachedImage::GetSize((CMemoryCachedImage *)this, &v8, (CMemoryCachedImage *)&v7) >= 0
    && v8 == a2
    && v7 == a3 )
  {
    return *(_DWORD *)(this + 584) == a4;
  }
  return v5;
}
