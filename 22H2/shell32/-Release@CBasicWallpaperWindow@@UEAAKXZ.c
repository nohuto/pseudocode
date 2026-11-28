/*
 * XREFs of ?Release@CBasicWallpaperWindow@@UEAAKXZ @ 0x180501730
 * Callers:
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ @ 0x1804E3050 (-RunWallpaperHostSynchronous@CActiveDesktop@@UEAAJXZ.c)
 * Callees:
 *     ??1CWallpaperRenderer@@QEAA@XZ @ 0x18009B624 (--1CWallpaperRenderer@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z @ 0x18011460C (--3CZeroInitNew@@SAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CBasicWallpaperWindow::Release(CBasicWallpaperWindow *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CBasicWallpaperWindow::`vftable';
    CWallpaperRenderer::~CWallpaperRenderer((CBasicWallpaperWindow *)((char *)this + 24));
    CZeroInitNew::operator delete(this, (const struct std::nothrow_t *)0x480);
  }
  return v2;
}
