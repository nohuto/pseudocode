/*
 * XREFs of ?Release@CBasicWallpaperWindow@@UAGKXZ @ 0x69C8CBD0
 * Callers:
 *     ?RunWallpaperHostSynchronous@CActiveDesktop@@UAGJXZ @ 0x69C75290 (-RunWallpaperHostSynchronous@CActiveDesktop@@UAGJXZ.c)
 *     ?s_CreateInstance@CBasicWallpaperWindow@@SGJPAPAV1@@Z @ 0x69C8F4CE (-s_CreateInstance@CBasicWallpaperWindow@@SGJPAPAV1@@Z.c)
 * Callees:
 *     ??_GCBasicWallpaperWindow@@AAEPAXI@Z @ 0x69C8B092 (--_GCBasicWallpaperWindow@@AAEPAXI@Z.c)
 */

signed __int32 __stdcall CBasicWallpaperWindow::Release(CBasicWallpaperWindow *this)
{
  signed __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CBasicWallpaperWindow::`scalar deleting destructor'(this, (unsigned int)this);
  return v1;
}
