/*
 * XREFs of ?IsOccluded@CDesktopBrowser@@UAGHXZ @ 0x69C657B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AAE?AW4OCCLUDEDCONTENT@1@PAUHMONITOR__@@@Z @ 0x69917679 (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AAE-AW4OCCLUDEDCONTENT@1@PAUHMONITOR__@@@Z.c)
 */

int __stdcall CDesktopBrowser::IsOccluded(CDesktopBrowser *this)
{
  int result; // eax
  int v2; // edx

  result = 0;
  v2 = *((_DWORD *)this + 53);
  if ( v2 )
  {
    if ( *((_DWORD *)this + 36) )
      return CWallpaperRenderer::_GetPrimaryMonitorOcclusion((CWallpaperRenderer *)(v2 + 24), *((_DWORD *)this + 37)) & 1;
  }
  return result;
}
