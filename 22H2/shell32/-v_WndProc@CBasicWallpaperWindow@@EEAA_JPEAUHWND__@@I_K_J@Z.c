/*
 * XREFs of ?v_WndProc@CBasicWallpaperWindow@@EEAA_JPEAUHWND__@@I_K_J@Z @ 0x180505030
 * Callers:
 *     <none>
 * Callees:
 *     ?Invalidate@CWallpaperRenderer@@QEAAX_N0@Z @ 0x18006CC44 (-Invalidate@CWallpaperRenderer@@QEAAX_N0@Z.c)
 *     ?PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT@@@Z @ 0x1800877B8 (-PaintWallpaper@CWallpaperRenderer@@QEAAXPEAUHWND__@@0PEAUHDC__@@IPEAPEAUHMONITOR__@@PEAUtagRECT.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAXXZ @ 0x1800983A8 (-UpdateImage@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?_Resize@CBasicWallpaperWindow@@AEAAXXZ @ 0x180504554 (-_Resize@CBasicWallpaperWindow@@AEAAXXZ.c)
 */

__int64 __fastcall CBasicWallpaperWindow::v_WndProc(
        CBasicWallpaperWindow *this,
        HWND a2,
        unsigned int a3,
        HDC a4,
        __int64 a5)
{
  __int64 v6; // rsi
  int v7; // ebx

  v6 = 1LL;
  if ( a3 == 20 )
  {
    CWallpaperRenderer::PaintWallpaper(
      (CBasicWallpaperWindow *)((char *)this + 24),
      *((HWND *)this + 1),
      *((HWND *)this + 1),
      a4,
      *((_DWORD *)this + 286),
      (HMONITOR *)this + 127,
      0LL);
    return v6;
  }
  if ( a3 != 52 )
  {
    switch ( a3 )
    {
      case 0x46u:
        if ( (*(_BYTE *)(a5 + 32) & 4) == 0 )
          *(_QWORD *)(a5 + 8) = 1LL;
        break;
      case 0x7Eu:
        v7 = *((_DWORD *)this + 286);
        *((_DWORD *)this + 286) = 0;
        EnumDisplayMonitors(0LL, 0LL, (MONITORENUMPROC)CBasicWallpaperWindow::s_MonitorEnumProc, (LPARAM)this);
        CBasicWallpaperWindow::_Resize((HWND *)this);
        CWallpaperRenderer::Invalidate((CBasicWallpaperWindow *)((char *)this + 24), v7 != *((_DWORD *)this + 286), 0);
        InvalidateRect(*((HWND *)this + 1), 0LL, 1);
        return v6;
      case 0x464u:
        --*((_DWORD *)this + 13);
        return v6;
    }
    return SHDefWindowProc(a2, a3, a4, a5);
  }
  if ( (unsigned __int64)(a4 - 1) <= 1 )
    CWallpaperRenderer::UpdateImage((CBasicWallpaperWindow *)((char *)this + 24));
  return v6;
}
