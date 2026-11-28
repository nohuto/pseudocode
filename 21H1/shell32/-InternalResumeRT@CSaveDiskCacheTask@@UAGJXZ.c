/*
 * XREFs of ?InternalResumeRT@CSaveDiskCacheTask@@UAGJXZ @ 0x699300C0
 * Callers:
 *     ?Run@CRunnableTask@@UAGJXZ @ 0x6992FF30 (-Run@CRunnableTask@@UAGJXZ.c)
 * Callees:
 *     ?s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SGJPBGHHW4DESKTOP_WALLPAPER_POSITION@@PAUHBITMAP__@@_N@Z @ 0x69930104 (-s_SaveBitmapToDiskCacheFromShellTask@CWallpaperRenderer@@SGJPBGHHW4DESKTOP_WALLPAPER_POSITION@@.c)
 */

int __stdcall CSaveDiskCacheTask::InternalResumeRT(CSaveDiskCacheTask *this)
{
  int v1; // ecx
  LPARAM _0; // [esp+0h] [ebp-4h]

  v1 = *((_DWORD *)this + 10);
  if ( CWallpaperRenderer::s_SaveBitmapToDiskCacheFromShellTask(
         *(_DWORD *)v1,
         *(_DWORD *)(v1 + 8),
         *(_DWORD *)(v1 + 12),
         *(_DWORD *)(v1 + 16),
         *(_DWORD *)(v1 + 4),
         *(unsigned __int8 *)(v1 + 24)) >= 0 )
    PostMessageW(*(HWND *)(*((_DWORD *)this + 10) + 20), 0x465u, 0LL, _0);
  return 0;
}
