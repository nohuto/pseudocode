/*
 * XREFs of ?GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z @ 0x69C88AF0
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CGXPAX@Z @ 0x69C8A980 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CGXPAX@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z @ 0x6991C1F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YGJPAXKPBGIIPAPAG@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?GetLatestImage@CModifiedState@@QAEJPAPAG@Z @ 0x69C88653 (-GetLatestImage@CModifiedState@@QAEJPAPAG@Z.c)
 *     ?GetPosition@CDesktopWallpaper@@UAGJPAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C887E0 (-GetPosition@CDesktopWallpaper@@UAGJPAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 *     ?GetWallpaper@CModifiedState@@QAEJPBGPAPAGPA_N@Z @ 0x69C88CBD (-GetWallpaper@CModifiedState@@QAEJPBGPAPAGPA_N@Z.c)
 *     ?HasStaticMultimonAssignments@CModifiedState@@QBE_NXZ @ 0x69C88E42 (-HasStaticMultimonAssignments@CModifiedState@@QBE_NXZ.c)
 *     ?FindMonitor@CWallpaperRenderer@@QBEHPBG@Z @ 0x69C8BCC4 (-FindMonitor@CWallpaperRenderer@@QBEHPBG@Z.c)
 *     ?GetImageForMonitor@CWallpaperRenderer@@QAEJHPAGI@Z @ 0x69C8C019 (-GetImageForMonitor@CWallpaperRenderer@@QAEJHPAGI@Z.c)
 *     ?GetLatestImage@CWallpaperRenderer@@QAEJPAGI@Z @ 0x69C8C34A (-GetLatestImage@CWallpaperRenderer@@QAEJPAGI@Z.c)
 *     ?HasStaticMultimonAssignments@CWallpaperRenderer@@QBE_NXZ @ 0x69C8C59A (-HasStaticMultimonAssignments@CWallpaperRenderer@@QBE_NXZ.c)
 */

int __stdcall CDesktopWallpaper::GetWallpaper(CDesktopWallpaper *this, unsigned __int16 *a2, unsigned __int16 **a3)
{
  int Wallpaper; // esi
  CModifiedState *v4; // ecx
  int v5; // eax
  bool HasStaticMultimonAssignments; // al
  CModifiedState *v7; // ecx
  int v8; // ecx
  bool v9; // al
  int Monitor; // esi
  unsigned int v11; // ecx
  CWallpaperRenderer *v12; // edi
  int LatestImage; // eax
  unsigned int v14; // kr00_4
  int v16; // [esp+Ch] [ebp-218h] BYREF
  unsigned __int16 *v17; // [esp+10h] [ebp-214h]
  bool v18; // [esp+16h] [ebp-20Eh]
  bool v19; // [esp+17h] [ebp-20Dh] BYREF
  unsigned __int16 v20[260]; // [esp+18h] [ebp-20Ch] BYREF

  v17 = a2;
  Wallpaper = -2147467261;
  if ( a3 )
  {
    v4 = (CModifiedState *)*((_DWORD *)this + 194);
    v19 = 0;
    v18 = 0;
    if ( v4 && (*(_BYTE *)v4 & 1) != 0 )
    {
      if ( (*(_BYTE *)v4 & 4) != 0 && (*((_DWORD *)v4 + 5) == 5 || *((_DWORD *)v4 + 5) == 1) )
        return CModifiedState::GetLatestImage(v4, a3);
      HasStaticMultimonAssignments = CModifiedState::HasStaticMultimonAssignments(v4);
      v7 = (CModifiedState *)*((_DWORD *)this + 194);
      v18 = HasStaticMultimonAssignments;
      Wallpaper = CModifiedState::GetWallpaper(v7, v17, a3, &v19);
      if ( Wallpaper < 0 || v17 || !v18 )
      {
        v9 = v19;
      }
      else
      {
        Wallpaper = _AllocStringWorker<CTCoAllocPolicy>(&pszSubIdList, 0, v8, (char **)a3);
        v9 = 1;
        if ( Wallpaper < 0 )
          return Wallpaper;
        Wallpaper = 1;
      }
      if ( v9 )
        return Wallpaper;
    }
    *a3 = 0;
    Monitor = -1;
    if ( CDesktopWallpaper::GetPosition(this, (enum DESKTOP_WALLPAPER_POSITION *)&v16) >= 0 && (v16 == 5 || v16 == 1) )
    {
      v12 = (CDesktopWallpaper *)((char *)this + 8);
      v19 = 1;
      LatestImage = CWallpaperRenderer::GetLatestImage((CDesktopWallpaper *)((char *)this + 8), v20, v11);
    }
    else
    {
      v12 = (CDesktopWallpaper *)((char *)this + 8);
      v19 = 0;
      if ( v17 )
        Monitor = CWallpaperRenderer::FindMonitor(v12, v17);
      LatestImage = CWallpaperRenderer::GetImageForMonitor(v12, Monitor, v20, v11);
    }
    Wallpaper = LatestImage;
    if ( LatestImage >= 0 )
    {
      if ( !v17 && (!v19 && CWallpaperRenderer::HasStaticMultimonAssignments(v12) || v18) )
      {
        v20[0] = 0;
        Wallpaper = 1;
      }
      v14 = wcslen(v20);
      v5 = _AllocStringWorker<CTCoAllocPolicy>(v20, v14, v14, (char **)a3);
      if ( v5 < 0 )
        return v5;
    }
  }
  return Wallpaper;
}
