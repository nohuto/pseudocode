/*
 * XREFs of ?HandleDisplayChangeMessage@CDesktopWallpaper@@QAEJXZ @ 0x6996244D
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z @ 0x6995E440 (-_Refresh@CSlideshow@@AAEJPAVCSetSlideshowState@@@Z.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QAEXXZ @ 0x69962476 (-OnDisplayChanged@CWallpaperRenderer@@QAEXXZ.c)
 */

int __thiscall CDesktopWallpaper::HandleDisplayChangeMessage(CDesktopWallpaper *this)
{
  int v2; // ecx

  CWallpaperRenderer::OnDisplayChanged((CDesktopWallpaper *)((char *)this + 24));
  v2 = *((_DWORD *)this + 197);
  if ( v2 )
  {
    *(_BYTE *)(v2 + 28) &= 0xCFu;
    CSlideshow::_Refresh((HWND *)v2, 0);
  }
  return 1;
}
