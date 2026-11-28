/*
 * XREFs of ??_GCWallpaperWindow@@MAEPAXI@Z @ 0x69C90220
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??1CWallpaperWindow@@MAE@XZ @ 0x69C90181 (--1CWallpaperWindow@@MAE@XZ.c)
 */

CWallpaperWindow *__thiscall CWallpaperWindow::`scalar deleting destructor'(CWallpaperWindow *this, char a2)
{
  CWallpaperWindow::~CWallpaperWindow(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
