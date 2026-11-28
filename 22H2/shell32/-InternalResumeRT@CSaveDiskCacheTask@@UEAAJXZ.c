/*
 * XREFs of ?InternalResumeRT@CSaveDiskCacheTask@@UEAAJXZ @ 0x18006CFA0
 * Callers:
 *     <none>
 * Callees:
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@@PEAUHBITMAP__@@_N@Z @ 0x18006CDBC (-s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SAJPEBGHHW4DESKTOP_WALLPAPER_POSITION@.c)
 */

__int64 __fastcall CSaveDiskCacheTask::InternalResumeRT(CSaveDiskCacheTask *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 9);
  if ( (int)CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTask(
              *(const WCHAR **)v2,
              *(_DWORD *)(v2 + 16),
              *(_DWORD *)(v2 + 20),
              *(_DWORD *)(v2 + 24),
              *(HBITMAP *)(v2 + 8),
              *(_BYTE *)(v2 + 40)) >= 0 )
    PostMessageW(*(HWND *)(*((_QWORD *)this + 9) + 32LL), 0x465u, 0LL, 0LL);
  return 0LL;
}
