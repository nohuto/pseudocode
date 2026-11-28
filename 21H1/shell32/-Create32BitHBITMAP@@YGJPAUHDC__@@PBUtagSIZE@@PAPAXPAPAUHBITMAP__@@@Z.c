/*
 * XREFs of ?Create32BitHBITMAP@@YGJPAUHDC__@@PBUtagSIZE@@PAPAXPAPAUHBITMAP__@@@Z @ 0x6992FCEB
 * Callers:
 *     _CreateHBITMAPFromStream@20 @ 0x698A57E6 (_CreateHBITMAPFromStream@20.c)
 *     ?_EnsureWorkArea@CSprocketsAdorner@@IAEJHPAUHDC__@@@Z @ 0x698CD03A (-_EnsureWorkArea@CSprocketsAdorner@@IAEJHPAUHDC__@@@Z.c)
 *     ?CreateScaledDIB@CMemoryCachedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP__@@PAPAX@Z @ 0x6992FA70 (-CreateScaledDIB@CMemoryCachedImage@@UAEJPAUHDC__@@IIW4WICBitmapInterpolationMode@@PAPAUHBITMAP_.c)
 *     _CreateBitmapFromIcon@20 @ 0x6995509B (_CreateBitmapFromIcon@20.c)
 *     ?_AddInfoToWindow@CDragDropHelper@@AAEJXZ @ 0x69A8F625 (-_AddInfoToWindow@CDragDropHelper@@AAEJXZ.c)
 *     ?_ApplyAlphaToDragBitmap@CDragDropHelper@@AAEHHPAPAX@Z @ 0x69A8F9F4 (-_ApplyAlphaToDragBitmap@CDragDropHelper@@AAEHHPAPAX@Z.c)
 *     ?_LoadLayeredBitmapBits@CDragDropHelper@@AAEJPAXH@Z @ 0x69A91211 (-_LoadLayeredBitmapBits@CDragDropHelper@@AAEJPAXH@Z.c)
 *     ?s_ExtractThumbnailThreadProc@CDragDropHelper@@CGKPAX@Z @ 0x69A91C10 (-s_ExtractThumbnailThreadProc@CDragDropHelper@@CGKPAX@Z.c)
 *     ?CombineThumbnails@CFolderThumbnail@@AAEJAAV?$CDPA@UIShellItem@@V?$CTContainer_PolicyUnOwned@UIShellItem@@@@@@UtagSIZE@@PAPAUHBITMAP__@@@Z @ 0x69C43F62 (-CombineThumbnails@CFolderThumbnail@@AAEJAAV-$CDPA@UIShellItem@@V-$CTContainer_PolicyUnOwned@UIS.c)
 *     ?Extract@CFolderThumbnail@@UAGJPAPAUHBITMAP__@@@Z @ 0x69C44260 (-Extract@CFolderThumbnail@@UAGJPAPAUHBITMAP__@@@Z.c)
 *     ?_SkewThumbnail@CFolderThumbnail@@AAEJIPAUIShellItem@@PAUHDC__@@UtagSIZE@@@Z @ 0x69C45955 (-_SkewThumbnail@CFolderThumbnail@@AAEJIPAUIShellItem@@PAUHDC__@@UtagSIZE@@@Z.c)
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@ABEXPAUHDC__@@ABUtagRECT@@PAPAUHBITMAP__@@@Z @ 0x69C8E02C (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@ABEXPAUHDC__@@ABUtagRECT@@PAPAUHBITMAP__@@@.c)
 *     ?v_CaptureWallpaper@CAnimatedWallpaperWindow@@MAEHPAUtagSIZE@@E@Z @ 0x69C90C00 (-v_CaptureWallpaper@CAnimatedWallpaperWindow@@MAEHPAUtagSIZE@@E@Z.c)
 *     ?GetFinalBitmap@CStackComposer@@UAGJPAPAUHBITMAP__@@@Z @ 0x69CB08A0 (-GetFinalBitmap@CStackComposer@@UAGJPAPAUHBITMAP__@@@Z.c)
 *     ?SetForeground@CStackComposer@@UAGJKH@Z @ 0x69CB11C0 (-SetForeground@CStackComposer@@UAGJKH@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __userpurge Create32BitHBITMAP@<eax>(
        LONG *a1@<edx>,
        HDC a2@<ecx>,
        void **a3,
        const struct tagSIZE *a4,
        void **a5,
        HBITMAP *a6)
{
  int v6; // esi
  HDC DC; // edi
  BITMAPINFO pbmi; // [esp+14h] [ebp-30h] BYREF

  v6 = 0;
  a4->cx = 0;
  pbmi.bmiHeader.biWidth = *a1;
  pbmi.bmiHeader.biHeight = a1[1];
  pbmi.bmiHeader.biPlanes = 1;
  pbmi.bmiHeader.biSize = 40;
  memset(&pbmi.bmiHeader.biCompression, 0, 28);
  pbmi.bmiHeader.biBitCount = 32;
  if ( a2 )
    DC = a2;
  else
    DC = GetDC(0);
  if ( DC )
  {
    a4->cx = (LONG)CreateDIBSection(DC, &pbmi, 0, a3, 0, 0);
    if ( a2 != DC )
      ReleaseDC(0, DC);
  }
  if ( !a4->cx )
    return -2147024882;
  return v6;
}
