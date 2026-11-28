/*
 * XREFs of ??1CWallpaperWindow@@MEAA@XZ @ 0x180505A38
 * Callers:
 *     ??1CAnimatedWallpaperWindow@@MEAA@XZ @ 0x1805059D8 (--1CAnimatedWallpaperWindow@@MEAA@XZ.c)
 *     ??_ECWallpaperWindow@@MEAAPEAXI@Z @ 0x180505AD0 (--_ECWallpaperWindow@@MEAAPEAXI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180151490 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CWallpaperWindow::~CWallpaperWindow(CWallpaperWindow *this)
{
  *(_QWORD *)this = &CWallpaperWindow::`vftable'{for `CImpWndProc'};
  *((_QWORD *)this + 2) = &CWallpaperWindow::`vftable'{for `IWallpaper'};
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 3) + 16LL))(*((_QWORD *)this + 3));
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 5) + 16LL))(*((_QWORD *)this + 5));
}
