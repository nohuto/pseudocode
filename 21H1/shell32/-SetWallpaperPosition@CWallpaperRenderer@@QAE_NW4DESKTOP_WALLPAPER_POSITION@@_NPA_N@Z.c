/*
 * XREFs of ?SetWallpaperPosition@CWallpaperRenderer@@QAE_NW4DESKTOP_WALLPAPER_POSITION@@_NPA_N@Z @ 0x69C8CC4F
 * Callers:
 *     ?_SetPosition@CDesktopWallpaper@@AAEJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x69C89F4F (-_SetPosition@CDesktopWallpaper@@AAEJW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?ResetImages@CMultimonWallpaperState@@QAEXXZ @ 0x69909C48 (-ResetImages@CMultimonWallpaperState@@QAEXXZ.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?WriteWallpaperStyleToReg@@YGJK@Z @ 0x69C756B8 (-WriteWallpaperStyleToReg@@YGJK@Z.c)
 *     ?CountActiveMonitors@CWallpaperRenderer@@QBEIXZ @ 0x69C8B34A (-CountActiveMonitors@CWallpaperRenderer@@QBEIXZ.c)
 *     ?GetImageOrientation@CMultimonWallpaperState@@QBE?AW4IMAGE_ORIENTATION@@ABUtagSIZE@@_N@Z @ 0x69C8C0DF (-GetImageOrientation@CMultimonWallpaperState@@QBE-AW4IMAGE_ORIENTATION@@ABUtagSIZE@@_N@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QAEPAVCTranscodedImage@@_N@Z @ 0x69C8C2EA (-GetLastUpdatedImage@CMultimonWallpaperState@@QAEPAVCTranscodedImage@@_N@Z.c)
 *     ?GetPath@CTranscodedImage@@UBEJPAGI@Z @ 0x69C8C4D0 (-GetPath@CTranscodedImage@@UBEJPAGI@Z.c)
 *     ?GetSize@CTranscodedImage@@UAEJPAI0@Z @ 0x69C8C540 (-GetSize@CTranscodedImage@@UAEJPAI0@Z.c)
 */

char __thiscall CWallpaperRenderer::SetWallpaperPosition(int this, char *a2, char a3, _BYTE *a4)
{
  int v4; // esi
  char v5; // bl
  _BYTE *v6; // eax
  CMultimonWallpaperState *v7; // ecx
  CTranscodedImage *LastUpdatedImage; // edi
  int v9; // ecx
  char v11; // [esp+11h] [ebp-221h]
  unsigned int v12[2]; // [esp+12h] [ebp-220h] BYREF
  unsigned int v13; // [esp+1Ah] [ebp-218h] BYREF
  int v14; // [esp+1Eh] [ebp-214h]
  unsigned __int16 v15[262]; // [esp+22h] [ebp-210h] BYREF

  v4 = this;
  v12[0] = (unsigned int)a4;
  *a4 = 0;
  v14 = this;
  if ( *(char **)(this + 12) == a2 )
    return 0;
  v5 = 1;
  if ( (*(_DWORD *)(this + 12) == 5 || *(_DWORD *)(this + 12) == 1 || *(_BYTE *)(this + 32))
    && a2 != (char *)5
    && a2 != (char *)1
    && CWallpaperRenderer::CountActiveMonitors((CWallpaperRenderer *)this) > 1 )
  {
    v6 = (_BYTE *)v12[0];
    *(_BYTE *)(v4 + 33) = 1;
    *v6 = 1;
  }
  *(_BYTE *)(v4 + 32) = 0;
  *(_DWORD *)(v4 + 12) = a2;
  WriteWallpaperStyleToReg(a2);
  v7 = *(CMultimonWallpaperState **)(v4 + 8);
  if ( v7 )
  {
    if ( *(_DWORD *)(v4 + 12) == 5 || (v11 = 0, *(_DWORD *)(v4 + 12) == 1) )
      v11 = 1;
    LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v7, 0);
    if ( LastUpdatedImage && CTranscodedImage::GetPath((WCHAR *)LastUpdatedImage, v15, 0x104u) >= 0 )
    {
      if ( !v11 )
      {
        if ( CTranscodedImage::GetSize(LastUpdatedImage, v12, (CMemoryCachedImage *)&v13) < 0 )
          return v5;
        v9 = *(_DWORD *)(v4 + 8);
        v12[1] = v13;
        if ( CMultimonWallpaperState::GetImageOrientation(v9, (int *)v12, 1) != 3 )
          return v5;
        *(_BYTE *)(v4 + 32) = 1;
        v11 = 1;
      }
      if ( !a3 )
      {
        (*(void (__thiscall **)(_DWORD, unsigned __int16 *, int, _DWORD, int))(**(_DWORD **)(v4 + 4) + 4))(
          *(_DWORD *)(v4 + 4),
          v15,
          1,
          0,
          1);
        v4 = v14;
      }
    }
    if ( v11 )
      CMultimonWallpaperState::ResetImages(*(CMultimonWallpaperState **)(v4 + 8));
  }
  return v5;
}
