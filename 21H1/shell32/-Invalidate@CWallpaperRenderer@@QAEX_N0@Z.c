/*
 * XREFs of ?Invalidate@CWallpaperRenderer@@QAEX_N0@Z @ 0x699183A8
 * Callers:
 *     ?UpdateImage@CWallpaperRenderer@@QAEXXZ @ 0x69909AFB (-UpdateImage@CWallpaperRenderer@@QAEXXZ.c)
 *     ?v_WndProc@CDesktopWallpaper@@UAEJPAUHWND__@@IIJ@Z @ 0x69918160 (-v_WndProc@CDesktopWallpaper@@UAEJPAUHWND__@@IIJ@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QAEXXZ @ 0x69962476 (-OnDisplayChanged@CWallpaperRenderer@@QAEXXZ.c)
 *     ?_CreateAndFadeWallpaper@CDesktopBrowser@@IAEJK@Z @ 0x69C65AD7 (-_CreateAndFadeWallpaper@CDesktopBrowser@@IAEJK@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AAEX_N@Z @ 0x69C8A29D (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AAEX_N@Z.c)
 *     ?DisplayImage@CWallpaperRenderer@@QAEJJ@Z @ 0x69C8B795 (-DisplayImage@CWallpaperRenderer@@QAEJJ@Z.c)
 *     ?_ApplyStaticImage@CWallpaperRenderer@@AAEJPAVCMemoryCachedImage@@PBG@Z @ 0x69C8D1BB (-_ApplyStaticImage@CWallpaperRenderer@@AAEJPAVCMemoryCachedImage@@PBG@Z.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EAEJPAUHWND__@@IIJ@Z @ 0x69C8F9F0 (-v_WndProc@CBasicWallpaperWindow@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?Reset@CMemoryCachedImage@@QAEXXZ @ 0x69918251 (-Reset@CMemoryCachedImage@@QAEXXZ.c)
 *     ?ReleaseImageResources@CMemoryCachedImage@@QAEXXZ @ 0x69918308 (-ReleaseImageResources@CMemoryCachedImage@@QAEXXZ.c)
 *     ?_UseDiskCache@CWallpaperRenderer@@ABE_NXZ @ 0x69918377 (-_UseDiskCache@CWallpaperRenderer@@ABE_NXZ.c)
 *     ?_SaveBitmapToDiskCache@CWallpaperRenderer@@AAEXPAPAUHBITMAP__@@@Z @ 0x69919779 (-_SaveBitmapToDiskCache@CWallpaperRenderer@@AAEXPAPAUHBITMAP__@@@Z.c)
 *     ?_DeleteDiskCache@CWallpaperRenderer@@AAEXXZ @ 0x69C8E4C1 (-_DeleteDiskCache@CWallpaperRenderer@@AAEXXZ.c)
 */

void __thiscall CWallpaperRenderer::Invalidate(CWallpaperRenderer *this, bool a2, bool a3)
{
  CMemoryCachedImage *v4; // ecx
  bool v5; // al
  _RTL_CRITICAL_SECTION *v6; // edi
  HBITMAP SpinCount; // ebx
  HGDIOBJ *v8; // edi
  int v9; // ebx
  CMemoryCachedImage *v10; // ecx
  HBITMAP v11; // [esp+4h] [ebp-8h] BYREF
  bool v12; // [esp+Bh] [ebp-1h]

  v4 = (CMemoryCachedImage *)*((_DWORD *)this + 10);
  if ( v4 && *((_WORD *)v4 + 10) )
    CMemoryCachedImage::ReleaseImageResources(v4);
  v5 = CWallpaperRenderer::_UseDiskCache(this);
  v12 = v5;
  if ( !v5 )
  {
    v8 = (HGDIOBJ *)((char *)this + 52);
    v9 = 16;
    do
    {
      if ( *v8 )
      {
        DeleteObject(*v8);
        *v8 = 0;
      }
      ++v8;
      --v9;
    }
    while ( v9 );
    goto LABEL_11;
  }
  v6 = (_RTL_CRITICAL_SECTION *)*((_DWORD *)this + 12);
  if ( v6 )
  {
    EnterCriticalSection(*((LPCRITICAL_SECTION *)this + 12));
    SpinCount = (HBITMAP)v6[1].SpinCount;
    LODWORD(v6[1].SpinCount) = 0;
    v11 = SpinCount;
    LeaveCriticalSection(v6);
    if ( !a2 && !a3 )
    {
      CWallpaperRenderer::_SaveBitmapToDiskCache(this, &v11);
      SpinCount = v11;
    }
    if ( SpinCount )
      DeleteObject(SpinCount);
LABEL_11:
    v5 = v12;
  }
  if ( a2 || !v5 )
  {
    v10 = (CMemoryCachedImage *)*((_DWORD *)this + 10);
    if ( v10 )
    {
      *((_DWORD *)v10 + 146) = 4;
      CMemoryCachedImage::Reset(v10);
    }
    if ( !GetSystemMetrics(67) )
      CWallpaperRenderer::_DeleteDiskCache(this);
  }
}
