/*
 * XREFs of ?v_WndProc@CBasicWallpaperWindow@@EAEJPAUHWND__@@IIJ@Z @ 0x69C8F9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateImage@CWallpaperRenderer@@QAEXXZ @ 0x69909AFB (-UpdateImage@CWallpaperRenderer@@QAEXXZ.c)
 *     ?Invalidate@CWallpaperRenderer@@QAEX_N0@Z @ 0x699183A8 (-Invalidate@CWallpaperRenderer@@QAEX_N0@Z.c)
 *     ?PaintWallpaper@CWallpaperRenderer@@QAEXPAUHWND__@@0PAUHDC__@@IPAPAUHMONITOR__@@PAUtagRECT@@@Z @ 0x6993287D (-PaintWallpaper@CWallpaperRenderer@@QAEXPAUHWND__@@0PAUHDC__@@IPAPAUHMONITOR__@@PAUtagRECT@@@Z.c)
 *     ?_Resize@CBasicWallpaperWindow@@AAEXXZ @ 0x69C8F12A (-_Resize@CBasicWallpaperWindow@@AAEXXZ.c)
 */

int __userpurge CBasicWallpaperWindow::v_WndProc@<eax>(
        CBasicWallpaperWindow *this@<ecx>,
        int a2@<esi>,
        HWND a3,
        unsigned int a4,
        HDC a5,
        int a6)
{
  int v6; // ebx
  int v8; // esi
  LPARAM v10; // [esp-8h] [ebp-10h]

  v6 = 1;
  if ( a4 == 20 )
  {
    CWallpaperRenderer::PaintWallpaper(
      (CBasicWallpaperWindow *)((char *)this + 12),
      *((HWND *)this + 1),
      *((HWND *)this + 1),
      a5,
      *((_DWORD *)this + 210),
      (HMONITOR *)this + 194,
      0);
    return v6;
  }
  if ( a4 != 52 )
  {
    switch ( a4 )
    {
      case 0x46u:
        if ( (*(_BYTE *)(a6 + 24) & 4) == 0 )
          *(_DWORD *)(a6 + 4) = 1;
        break;
      case 0x7Eu:
        HIDWORD(v10) = a2;
        v8 = *((_DWORD *)this + 210);
        LODWORD(v10) = this;
        *((_DWORD *)this + 210) = 0;
        EnumDisplayMonitors(0, 0, (MONITORENUMPROC)CBasicWallpaperWindow::s_MonitorEnumProc, v10);
        CBasicWallpaperWindow::_Resize((HWND *)this);
        CWallpaperRenderer::Invalidate((CBasicWallpaperWindow *)((char *)this + 12), v8 != *((_DWORD *)this + 210), 0);
        InvalidateRect(*((HWND *)this + 1), 0, 1);
        return v6;
      case 0x464u:
        --*((_DWORD *)this + 7);
        return v6;
    }
    return SHDefWindowProc(a3, a4, a5, a6);
  }
  if ( (unsigned int)(a5 - 1) <= 1 )
    CWallpaperRenderer::UpdateImage((CBasicWallpaperWindow *)((char *)this + 12));
  return v6;
}
