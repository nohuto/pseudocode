/*
 * XREFs of ?UpdateImage@CWallpaperRenderer@@QAEXXZ @ 0x69909AFB
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z @ 0x69931720 (-_WndProcBS@CDesktopBrowser@@IAEJPAUHWND__@@IIJ@Z.c)
 *     ?_Init@CBasicWallpaperWindow@@AAEJXZ @ 0x69C8EE7E (-_Init@CBasicWallpaperWindow@@AAEJXZ.c)
 *     ?v_WndProc@CBasicWallpaperWindow@@EAEJPAUHWND__@@IIJ@Z @ 0x69C8F9F0 (-v_WndProc@CBasicWallpaperWindow@@EAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?InitializeImages@CWallpaperRenderer@@QAEX_N@Z @ 0x69909B1D (-InitializeImages@CWallpaperRenderer@@QAEX_N@Z.c)
 *     ?Invalidate@CWallpaperRenderer@@QAEX_N0@Z @ 0x699183A8 (-Invalidate@CWallpaperRenderer@@QAEX_N0@Z.c)
 */

void __thiscall CWallpaperRenderer::UpdateImage(CWallpaperRenderer *this)
{
  CWallpaperRenderer::InitializeImages(this, 1);
  CWallpaperRenderer::Invalidate(this, *((_BYTE *)this + 36) == 0, 0);
}
