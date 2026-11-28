/*
 * XREFs of ?_ReadSlideshow@CDesktopWallpaper@@AAEJPAUIStream@@_N@Z @ 0x69C89E86
 * Callers:
 *     ?Load@CDesktopWallpaper@@UAGJPAUIStream@@@Z @ 0x69C88E70 (-Load@CDesktopWallpaper@@UAGJPAUIStream@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CGJPAUIStream@@PAPAUIShellItemArray@@@Z @ 0x69A0E0E2 (-s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CGJPAUIStream@@PAPAUIShellItemArray@@@Z.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UAGJPAUIShellItemArray@@@Z @ 0x69C89180 (-SetSlideshow@CDesktopWallpaper@@UAGJPAUIShellItemArray@@@Z.c)
 *     ?SetSlideshowOptions@CDesktopWallpaper@@UAGJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x69C89230 (-SetSlideshowOptions@CDesktopWallpaper@@UAGJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QAEXH@Z @ 0x69C8CC21 (-SetLastUpdatedIndex@CWallpaperRenderer@@QAEXH@Z.c)
 */

HRESULT __thiscall CDesktopWallpaper::_ReadSlideshow(CDesktopWallpaper *this, struct IStream *pstm, bool a3)
{
  HRESULT v4; // esi
  int v6; // [esp+Ch] [ebp-18h]
  int v7; // [esp+10h] [ebp-14h]
  int v8; // [esp+14h] [ebp-10h]
  struct IShellItemArray *v9; // [esp+18h] [ebp-Ch] BYREF
  int pv; // [esp+1Ch] [ebp-8h] BYREF

  v9 = 0;
  v4 = IStream_Read(pstm, &pv, 4u);
  if ( v4 >= 0 )
  {
    v7 = pv;
    v4 = IStream_Read(pstm, &pv, 4u);
    if ( v4 >= 0 )
    {
      v8 = pv;
      v4 = IStream_Read(pstm, &pv, 4u);
      if ( v4 >= 0 )
      {
        v6 = pv;
        v4 = CDesktopWallpaper::s_ReadShellItemArrayFromStream(pstm, &v9);
        if ( v4 >= 0 && a3 )
        {
          v4 = CDesktopWallpaper::SetSlideshowOptions((int)this + 16, v7, v8);
          if ( v4 >= 0 )
          {
            v4 = CDesktopWallpaper::SetSlideshow((CDesktopWallpaper *)((char *)this + 16), v9);
            if ( v4 >= 0 )
              CWallpaperRenderer::SetLastUpdatedIndex((CDesktopWallpaper *)((char *)this + 24), v6);
          }
        }
      }
    }
  }
  SafeRelease<IFolderFilter>((int *)&v9);
  return v4;
}
