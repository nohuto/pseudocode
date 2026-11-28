/*
 * XREFs of ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AAE?AW4OCCLUDEDCONTENT@1@PAUHMONITOR__@@@Z @ 0x69917679
 * Callers:
 *     ?PaintMonitor@CWallpaperRenderer@@QAEXIPAUHWND__@@0PAUHMONITOR__@@1PAUHDC__@@PBUtagRECT@@33@Z @ 0x69932A19 (-PaintMonitor@CWallpaperRenderer@@QAEXIPAUHWND__@@0PAUHMONITOR__@@1PAUHDC__@@PBUtagRECT@@33@Z.c)
 *     ?IsOccluded@CDesktopBrowser@@UAGHXZ @ 0x69C657B0 (-IsOccluded@CDesktopBrowser@@UAGHXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?IsTabletMode@TabletModeHelpers@@YG_NXZ @ 0x698EF503 (-IsTabletMode@TabletModeHelpers@@YG_NXZ.c)
 *     ?_IsSingleMonitorSystem@CWallpaperRenderer@@ABE_NXZ @ 0x69918392 (-_IsSingleMonitorSystem@CWallpaperRenderer@@ABE_NXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

int __thiscall CWallpaperRenderer::_GetPrimaryMonitorOcclusion(CWallpaperRenderer *this, int a2)
{
  int v2; // ebx
  int v3; // ecx
  _DWORD *v4; // edi
  unsigned int v6; // [esp+10h] [ebp-Ch] BYREF
  CWallpaperRenderer *v7; // [esp+14h] [ebp-8h] BYREF

  v7 = this;
  v2 = 0;
  if ( CWallpaperRenderer::_IsSingleMonitorSystem(this) )
  {
    v4 = (_DWORD *)(v3 + 44);
    if ( *(_DWORD *)(v3 + 44)
      || CoCreateInstance(&CLSID_AppVisibility, 0, 1u, &_GUID_2246ea2d_caea_4444_a3c4_6de827e44313, (LPVOID *)(v3 + 44)) >= 0 )
    {
      if ( (*(int (__thiscall **)(_DWORD, _DWORD, unsigned int *))(*(_DWORD *)*v4 + 16))(
             *(_DWORD *)(*(_DWORD *)*v4 + 16),
             *v4,
             &v6) >= 0
        && v6
        && TabletModeHelpers::IsTabletMode() )
      {
        return (*((_BYTE *)v7 + 37) == 0) + 2;
      }
      else if ( (*(int (__thiscall **)(_DWORD, _DWORD, int, CWallpaperRenderer **))(*(_DWORD *)*v4 + 12))(
                  *(_DWORD *)(*(_DWORD *)*v4 + 12),
                  *v4,
                  a2,
                  &v7) >= 0
             && v7 == (CWallpaperRenderer *)2 )
      {
        return 3;
      }
    }
  }
  return v2;
}
