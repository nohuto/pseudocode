/*
 * XREFs of ?_IsSingleMonitorSystem@CWallpaperRenderer@@ABE_NXZ @ 0x69918392
 * Callers:
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AAE?AW4OCCLUDEDCONTENT@1@PAUHMONITOR__@@@Z @ 0x69917679 (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AAE-AW4OCCLUDEDCONTENT@1@PAUHMONITOR__@@@Z.c)
 *     ?_UseDiskCache@CWallpaperRenderer@@ABE_NXZ @ 0x69918377 (-_UseDiskCache@CWallpaperRenderer@@ABE_NXZ.c)
 * Callees:
 *     <none>
 */

bool __thiscall CWallpaperRenderer::_IsSingleMonitorSystem(CWallpaperRenderer *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 2);
  return !v1 || *(int *)(v1 + 304) < 2;
}
