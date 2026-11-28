/*
 * XREFs of ?ComputeImageColorizationColor@CDesktopWallpaper@@UAGJPAK@Z @ 0x69C88370
 * Callers:
 *     <none>
 * Callees:
 *     ?ComputeImageColorizationColor@CWallpaperRenderer@@QAEJPAK@Z @ 0x69C8B245 (-ComputeImageColorizationColor@CWallpaperRenderer@@QAEJPAK@Z.c)
 */

int __stdcall CDesktopWallpaper::ComputeImageColorizationColor(CDesktopWallpaper *this, unsigned int *a2)
{
  return CWallpaperRenderer::ComputeImageColorizationColor((CDesktopWallpaper *)((char *)this + 8), a2);
}
