/*
 * XREFs of ?PaintWallpaperBitmapFromShellTask@CWallpaperRenderer@@QAEXXZ @ 0x69C8C811
 * Callers:
 *     ?PaintWallpaperBitmapFromShellTask@CDesktopWallpaper@@UAGJXZ @ 0x69C88FE0 (-PaintWallpaperBitmapFromShellTask@CDesktopWallpaper@@UAGJXZ.c)
 * Callees:
 *     ?_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__@@@Z @ 0x6992FD9A (-_LoadBitmapFromDiskCache@CWallpaperRenderer@@AAEJHHW4DESKTOP_WALLPAPER_POSITION@@PAPAUHBITMAP__.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?UpdateStateFromShellTask@CSharedWallpaperData@@QAEXPAPAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@PAUtagRECT@@PA_N3@Z @ 0x69C8CFA8 (-UpdateStateFromShellTask@CSharedWallpaperData@@QAEXPAPAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION.c)
 *     ?_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@ABEXPAUHDC__@@ABUtagRECT@@PAPAUHBITMAP__@@@Z @ 0x69C8E02C (-_CreateBitmapOfDesktopWallpaper@CWallpaperRenderer@@ABEXPAUHDC__@@ABUtagRECT@@PAPAUHBITMAP__@@@.c)
 */

void __thiscall CWallpaperRenderer::PaintWallpaperBitmapFromShellTask(CWallpaperRenderer *this)
{
  unsigned int v2; // ebx
  __int64 v3; // [esp-10h] [ebp-38h]
  char v4; // [esp+Eh] [ebp-1Ah] BYREF
  char v5; // [esp+Fh] [ebp-19h] BYREF
  HBITMAP v6; // [esp+10h] [ebp-18h] BYREF
  struct tagRECT v7; // [esp+14h] [ebp-14h] BYREF
  int v8; // [esp+24h] [ebp-4h] BYREF

  v5 = 1;
  v2 = 0;
  if ( !*((_DWORD *)this + 12) )
    goto LABEL_10;
  v6 = 0;
  memset(&v7, 0, sizeof(v7));
  CSharedWallpaperData::UpdateStateFromShellTask(&v6, *((_DWORD *)this + 3), &v7, &v4, &v5);
  while ( v4 )
  {
    if ( v2 >= 5 )
      break;
    if ( !*((_DWORD *)this + 4) )
    {
      HIDWORD(v3) = v7.bottom - v7.top;
      LODWORD(v3) = v7.right - v7.left;
      if ( CWallpaperRenderer::_LoadBitmapFromDiskCache(
             (int)this,
             (unsigned __int16 *)&v8,
             v3,
             *((_DWORD *)this + 3),
             &v6) >= 0 )
        continue;
    }
    CWallpaperRenderer::_CreateBitmapOfDesktopWallpaper(this, 0, &v7, &v6);
    CSharedWallpaperData::UpdateStateFromShellTask(&v6, *((_DWORD *)this + 3), &v7, &v4, &v5);
    ++v2;
  }
  if ( v5 || v2 == 5 )
  {
LABEL_10:
    RedrawWindow(*((HWND *)this + 6), 0, 0, 0x85u);
    if ( *((_DWORD *)this + 7) )
      RedrawWindow(*((HWND *)this + 7), 0, 0, 0x85u);
  }
}
