/*
 * XREFs of ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x6992FD9A
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QAEXIPAUHWND__@@0PAUHMONITOR__@@1PAUHDC__@@PBUtagRECT@@33@Z @ 0x69932A19 (-PaintMonitor@CWallpaperRenderer@@QAEXIPAUHWND__@@0PAUHMONITOR__@@1PAUHDC__@@PBUtagRECT@@33@Z.c)
 *     ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QAEXXZ @ 0x69C8C811 (-PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QAEXXZ.c)
 * Callees:
 *     ?s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ @ 0x69909C08 (-s_GetTranscodedImagePath@CTranscodedImage@@SGPAGXZ.c)
 *     ?Init@CMemoryCachedImage@@UAEJPBG_N11@Z @ 0x69912F60 (-Init@CMemoryCachedImage@@UAEJPBG_N11@Z.c)
 *     ?Reset@CMemoryCachedImage@@QAEXXZ @ 0x69918251 (-Reset@CMemoryCachedImage@@QAEXXZ.c)
 *     ?_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AAEJXZ @ 0x6991843C (-_EnsureDiskCacheDirectoryPathInitialized@CWallpaperRenderer@@AAEJXZ.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP__@@PAPAX@Z @ 0x6992FA70 (-CreateScaledDIB@CMemoryCachedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP_.c)
 *     ?IsCacheValid@CResolutionSpecificMemoryCachedImage@@QAE_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x6992FED7 (-IsCacheValid@CResolutionSpecificMemoryCachedImage@@QAE_NHHW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?_s_GetDiskCachedImagePath@CWallpaperRenderer@@CGJPBGHHW4DESKTOP_WALLPAPER_POSITION@@PAGI@Z @ 0x699301F6 (-_s_GetDiskCachedImagePath@CWallpaperRenderer@@CGJPBGHHW4DESKTOP_WALLPAPER_POSITION@@PAGI@Z.c)
 *     ?_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AAE_NPBG@Z @ 0x69969C26 (-_IsFileMoreRecentlyModifiedThanTranscodedImage@CWallpaperRenderer@@AAE_NPBG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AAEXXZ @ 0x69C8E4C1 (-_DeleteDiskCache@CWallpaperRenderer@@AAEXXZ.c)
 */

HRESULT __userpurge CWallpaperRenderer::_LoadBitmapFromDiskCache@<eax>(
        int a1@<ecx>,
        unsigned __int16 *a2@<edi>,
        __int64 a3,
        int a4,
        HBITMAP *a5)
{
  int v6; // ecx
  HRESULT DiskCachedImagePath; // edi
  HDC DC; // esi
  HWND DesktopWindow; // eax
  const WCHAR *TranscodedImagePath; // eax
  CMemoryCachedImage *v12; // ecx
  int v13; // [esp+14h] [ebp-214h]
  WCHAR pszPath[262]; // [esp+18h] [ebp-210h] BYREF

  *a5 = 0;
  DiskCachedImagePath = CWallpaperRenderer::_EnsureDiskCacheDirectoryPathInitialized((CWallpaperRenderer *)a1, a2);
  if ( DiskCachedImagePath < 0 )
    return DiskCachedImagePath;
  DiskCachedImagePath = CWallpaperRenderer::_s_GetDiskCachedImagePath(a1 + 244, a3, HIDWORD(a3), a4, pszPath, v6);
  if ( DiskCachedImagePath < 0 )
    return DiskCachedImagePath;
  DiskCachedImagePath = -2147024894;
  if ( !PathFileExistsW(pszPath) )
    return DiskCachedImagePath;
  if ( !*(_BYTE *)(a1 + 36)
    || (TranscodedImagePath = CTranscodedImage::s_GetTranscodedImagePath(), PathFileExistsW(TranscodedImagePath))
    && CWallpaperRenderer::_IsFileMoreRecentlyModifiedThanTranscodedImage((CWallpaperRenderer *)a1, pszPath) )
  {
    if ( !*(_DWORD *)(a1 + 40) )
    {
      DiskCachedImagePath = -2147467259;
      goto LABEL_8;
    }
    if ( !(unsigned __int8)CResolutionSpecificMemoryCachedImage::IsCacheValid(a3, HIDWORD(a3), a4) )
    {
      v13 = *(_DWORD *)(a1 + 40);
      DiskCachedImagePath = CMemoryCachedImage::Init((CAutoColorImageData **)v13, pszPath, 1, 0, 1);
      if ( DiskCachedImagePath < 0 )
        goto LABEL_8;
      *(_DWORD *)(v13 + 584) = a4;
    }
    DC = GetDC(0);
    DiskCachedImagePath = CMemoryCachedImage::CreateScaledDIB(
                            *(CMemoryCachedImage **)(a1 + 40),
                            DC,
                            a3,
                            WICBitmapInterpolationModeLinear,
                            a5,
                            0);
    DesktopWindow = GetDesktopWindow();
    ReleaseDC(DesktopWindow, DC);
  }
LABEL_8:
  *(_BYTE *)(a1 + 36) = 0;
  if ( DiskCachedImagePath < 0 )
  {
    v12 = *(CMemoryCachedImage **)(a1 + 40);
    if ( v12 )
    {
      *((_DWORD *)v12 + 146) = 4;
      CMemoryCachedImage::Reset(v12);
      CWallpaperRenderer::_DeleteDiskCache((CWallpaperRenderer *)a1);
    }
  }
  return DiskCachedImagePath;
}
