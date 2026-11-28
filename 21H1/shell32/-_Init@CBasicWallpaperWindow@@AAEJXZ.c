/*
 * XREFs of ?_Init@CBasicWallpaperWindow@@AAEJXZ @ 0x69C8EE7E
 * Callers:
 *     ?s_CreateInstance@CBasicWallpaperWindow@@SGJPAPAV1@@Z @ 0x69C8F4CE (-s_CreateInstance@CBasicWallpaperWindow@@SGJPAPAV1@@Z.c)
 * Callees:
 *     ?UpdateImage@CWallpaperRenderer@@QAEXXZ @ 0x69909AFB (-UpdateImage@CWallpaperRenderer@@QAEXXZ.c)
 *     ?Initialize@CWallpaperRenderer@@QAEXPAUHWND__@@@Z @ 0x6995C994 (-Initialize@CWallpaperRenderer@@QAEXPAUHWND__@@@Z.c)
 *     ?_Resize@CBasicWallpaperWindow@@AAEXXZ @ 0x69C8F12A (-_Resize@CBasicWallpaperWindow@@AAEXXZ.c)
 */

int __thiscall CBasicWallpaperWindow::_Init(HWND *this)
{
  int v2; // esi
  HWND v3; // eax
  LPARAM v5; // [esp-4h] [ebp-10h]

  v2 = 0;
  v3 = (HWND)SHCreateWorkerWindowW(CImpWndProc::s_WndProc, 0, 134217888, -2113929216, 0, this);
  this[1] = v3;
  if ( !v3 )
    return -2147024882;
  CWallpaperRenderer::Initialize((CWallpaperRenderer *)(this + 3), v3);
  if ( SetShellWindow(this[1]) )
  {
    CBasicWallpaperWindow::_Resize((CBasicWallpaperWindow *)this);
    LODWORD(v5) = this;
    this[210] = 0;
    EnumDisplayMonitors(0, 0, CBasicWallpaperWindow::s_MonitorEnumProc, v5);
    CWallpaperRenderer::UpdateImage((CWallpaperRenderer *)(this + 3));
    ShowWindow(this[1], 5);
    InvalidateRect(this[1], 0, 1);
  }
  else
  {
    v2 = -2147467259;
    DestroyWindow(this[1]);
  }
  return v2;
}
