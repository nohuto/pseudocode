/*
 * XREFs of ?GetLatestImage@CWallpaperRenderer@@QAEJPAGI@Z @ 0x69C8C34A
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z @ 0x69C66610 (-_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z.c)
 *     ?GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z @ 0x69C88AF0 (-GetWallpaper@CDesktopWallpaper@@UAGJPBGPAPAG@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?GetLastUpdatedImage@CMultimonWallpaperState@@QAEPAVCTranscodedImage@@_N@Z @ 0x69C8C2EA (-GetLastUpdatedImage@CMultimonWallpaperState@@QAEPAVCTranscodedImage@@_N@Z.c)
 */

int __thiscall CWallpaperRenderer::GetLatestImage(CWallpaperRenderer *this, unsigned __int16 *a2, unsigned int a3)
{
  int v4; // ebx
  CMultimonWallpaperState *v5; // ecx
  struct CTranscodedImage *LastUpdatedImage; // edi

  v4 = -2147467259;
  v5 = (CMultimonWallpaperState *)*((_DWORD *)this + 2);
  if ( (v5 && (LastUpdatedImage = CMultimonWallpaperState::GetLastUpdatedImage(v5, 0)) != 0
     || (LastUpdatedImage = (struct CTranscodedImage *)*((_DWORD *)this + 1)) != 0)
    && !*((_BYTE *)LastUpdatedImage + 556) )
  {
    return (*(int (__thiscall **)(struct CTranscodedImage *, unsigned __int16 *, int))(*(_DWORD *)LastUpdatedImage + 16))(
             LastUpdatedImage,
             a2,
             260);
  }
  return v4;
}
