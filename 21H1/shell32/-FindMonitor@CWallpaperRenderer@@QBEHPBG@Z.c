/*
 * XREFs of ?FindMonitor@CWallpaperRenderer@@QBEHPBG@Z @ 0x69C8BCC4
 * Callers:
 *     ?GetMonitorNumber@CDesktopWallpaper@@UAGJPBGPAI@Z @ 0x69C88760 (-GetMonitorNumber@CDesktopWallpaper@@UAGJPBGPAI@Z.c)
 *     ?GetMonitorRECT@CDesktopWallpaper@@UAGJPBGPAUtagRECT@@@Z @ 0x69C887A0 (-GetMonitorRECT@CDesktopWallpaper@@UAGJPBGPAUtagRECT@@@Z.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z @ 0x69C88AF0 (-GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z.c)
 *     ?_SetWallpaper@CDesktopWallpaper@@AAEJPBG0@Z @ 0x69C8A108 (-_SetWallpaper@CDesktopWallpaper@@AAEJPBG0@Z.c)
 * Callees:
 *     _DPA_GetPtr@8 @ 0x699590A0 (_DPA_GetPtr@8.c)
 */

int __userpurge CWallpaperRenderer::FindMonitor@<eax>(
        CWallpaperRenderer *this@<ecx>,
        int a2@<esi>,
        const unsigned __int16 *a3)
{
  int v4; // edi
  int i; // esi
  struct _DPA *v6; // eax
  int v7; // ecx
  int v8; // eax
  INT_PTR v10; // [esp-8h] [ebp-10h]

  v4 = -1;
  if ( *((_DWORD *)this + 2) )
  {
    HIDWORD(v10) = a2;
    for ( i = 0; ; ++i )
    {
      v6 = (struct _DPA *)**((_DWORD **)this + 2);
      v7 = v6 ? *(_DWORD *)v6 : 0;
      if ( i >= v7 )
        break;
      LODWORD(v10) = i;
      v8 = wcscmp((const unsigned __int16 *)g_pfn_DPA_GetPtr(v6, v10) + 586, a3);
      if ( v8 )
        v8 = v8 < 0 ? -1 : 1;
      if ( !v8 )
        return i;
    }
  }
  return v4;
}
