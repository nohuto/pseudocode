/*
 * XREFs of ?Release@CWallpaperWindow@@UAGKXZ @ 0x69C905B0
 * Callers:
 *     ?Release@CWallpaperWindow@@W7AGKXZ @ 0x699B3BB0 (-Release@CWallpaperWindow@@W7AGKXZ.c)
 *     ?BeginFade@CAnimatedWallpaperWindow@@UAGJEEK@Z @ 0x69C90250 (-BeginFade@CAnimatedWallpaperWindow@@UAGJEEK@Z.c)
 *     ?Release@CAnimatedWallpaperWindow@@UAGKXZ @ 0x69C905A0 (-Release@CAnimatedWallpaperWindow@@UAGKXZ.c)
 *     ?s_CreateInstance@CAnimatedWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PAPAUIAnimatedWallpaper@@@Z @ 0x69C90AAC (-s_CreateInstance@CAnimatedWallpaperWindow@@SGJPAUHWND__@@KKPAUHMENU__@@PAUIZOrderManager@@PAUIA.c)
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z @ 0x69C90DE0 (-v_WndProc@CAnimatedWallpaperWindow@@MAEJPAUHWND__@@IIJ@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

signed __int32 __stdcall CWallpaperWindow::Release(CWallpaperWindow *this)
{
  signed __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v1 && this )
    (*(void (__thiscall **)(CWallpaperWindow *, int))(*(_DWORD *)this + 12))(this, 1);
  return v1;
}
