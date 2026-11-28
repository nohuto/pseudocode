/*
 * XREFs of ?Reset@CMemoryCachedImage@@QAEXXZ @ 0x69918251
 * Callers:
 *     ?Init@CMemoryCachedImage@@UAEJPBG_N11@Z @ 0x69912F60 (-Init@CMemoryCachedImage@@UAEJPBG_N11@Z.c)
 *     ?Init@CTranscodedImage@@UAEJPBG_N11@Z @ 0x69914820 (-Init@CTranscodedImage@@UAEJPBG_N11@Z.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IAEJPBG@Z @ 0x69914C24 (-_ValidateImageFile@CMemoryCachedImage@@IAEJPBG@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QAEX_N0@Z @ 0x699183A8 (-Invalidate@CWallpaperRenderer@@QAEX_N0@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x6992FD9A (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__.c)
 *     ??1CMemoryCachedImage@@UAE@XZ @ 0x6995CE4C (--1CMemoryCachedImage@@UAE@XZ.c)
 *     ?InitFromCache@CTranscodedImage@@QAEJXZ @ 0x6995CEAA (-InitFromCache@CTranscodedImage@@QAEJXZ.c)
 *     ?DeleteFileW@CTranscodedImage@@QAEJ_N@Z @ 0x699634B1 (-DeleteFileW@CTranscodedImage@@QAEJ_N@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ?Release@CAutoColorImageData@@QAEIXZ @ 0x69C8CB9F (-Release@CAutoColorImageData@@QAEIXZ.c)
 */

void __thiscall CMemoryCachedImage::Reset(CMemoryCachedImage *this)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  CAutoColorImageData *v5; // ecx

  *((_WORD *)this + 284) = 0;
  *((_DWORD *)this + 143) = 0;
  *((_DWORD *)this + 144) = 0;
  v2 = *((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
  v3 = *((_DWORD *)this + 2);
  *((_DWORD *)this + 2) = 0;
  if ( v3 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v3 + 8))(*(_DWORD *)(*(_DWORD *)v3 + 8), v3);
  v4 = *((_DWORD *)this + 4);
  *((_DWORD *)this + 4) = 0;
  if ( v4 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  SafeRelease<IFolderFilter>((int *)this + 1);
  *((_DWORD *)this + 140) = 0;
  v5 = (CAutoColorImageData *)*((_DWORD *)this + 141);
  *((_DWORD *)this + 141) = 0;
  if ( v5 )
    CAutoColorImageData::Release(v5);
  *((_DWORD *)this + 137) = 0;
  *((_DWORD *)this + 135) = 0;
  *((_DWORD *)this + 136) = 0;
  *((_BYTE *)this + 580) = 0;
  *((_WORD *)this + 10) = 0;
}
