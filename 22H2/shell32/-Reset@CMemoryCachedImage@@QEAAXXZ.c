/*
 * XREFs of ?Reset@CMemoryCachedImage@@QEAAXXZ @ 0x180096008
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006CC44 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ??1CMemoryCachedImage@@UEAA@XZ @ 0x18009649C (--1CMemoryCachedImage@@UEAA@XZ.c)
 *     ?_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z @ 0x180097688 (-_ValidateImageFile@CMemoryCachedImage@@IEAAJPEBG@Z.c)
 *     ?Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z @ 0x1800977A0 (-Init@CMemoryCachedImage@@UEAAJPEBG_N11@Z.c)
 *     ?Init@CTranscodedImage@@UEAAJPEBG_N11@Z @ 0x180097860 (-Init@CTranscodedImage@@UEAAJPEBG_N11@Z.c)
 *     ?DeleteFileW@CTranscodedImage@@QEAAJ_N@Z @ 0x180097F10 (-DeleteFileW@CTranscodedImage@@QEAAJ_N@Z.c)
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMAP__@@@Z @ 0x1800985BC (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AEAAJHHW4DESKTOP_WALLPAPER_POSITION@@PEAPEAUHBITMA.c)
 *     ?Init@CMultimonWallpaperState@@QEAAJPEA_N@Z @ 0x180099404 (-Init@CMultimonWallpaperState@@QEAAJPEA_N@Z.c)
 * Callees:
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z @ 0x180096060 (--$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z.c)
 *     ?ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ @ 0x1800962B8 (-ReleaseImageResources@CMemoryCachedImage@@QEAAXXZ.c)
 */

void __fastcall CMemoryCachedImage::Reset(CMemoryCachedImage *this)
{
  *((_WORD *)this + 304) = 0;
  *(_QWORD *)((char *)this + 612) = 0LL;
  CMemoryCachedImage::ReleaseImageResources(this);
  SafeRelease<CAutoColorImageData>((char *)this + 600);
  *(_QWORD *)((char *)this + 564) = 0LL;
  *((_DWORD *)this + 140) = 0;
  *((_WORD *)this + 20) = 0;
  *((_BYTE *)this + 620) = 0;
}
