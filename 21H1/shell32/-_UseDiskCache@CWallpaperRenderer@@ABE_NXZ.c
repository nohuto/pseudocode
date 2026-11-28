/*
 * XREFs of ?_UseDiskCache@CWallpaperRenderer@@ABE_NXZ @ 0x69918377
 * Callers:
 *     ?Invalidate@CWallpaperRenderer@@QAEX_N0@Z @ 0x699183A8 (-Invalidate@CWallpaperRenderer@@QAEX_N0@Z.c)
 * Callees:
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@ABE_NXZ @ 0x69918392 (-_IsSingleMonitorSystem@CWallpaperRenderer@@ABE_NXZ.c)
 */

bool __thiscall CWallpaperRenderer::_UseDiskCache(CWallpaperRenderer *this)
{
  return CWallpaperRenderer::_IsSingleMonitorSystem(this) && !GetSystemMetrics(67);
}
