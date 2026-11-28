/*
 * XREFs of ?InternalResumeRT@CDeleteDiskCacheTask@@UAGJXZ @ 0x69C8C670
 * Callers:
 *     <none>
 * Callees:
 *     ?s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SGJPBG@Z @ 0x69C8F53E (-s_DeleteDiskCacheFromShellTask@CWallpaperRenderer@@SGJPBG@Z.c)
 */

int __stdcall CDeleteDiskCacheTask::InternalResumeRT(CDeleteDiskCacheTask *this)
{
  LPARAM _0; // [esp+0h] [ebp-4h]

  CWallpaperRenderer::s_DeleteDiskCacheFromShellTask((const unsigned __int16 *)_0);
  PostMessageW(*(HWND *)(*((_DWORD *)this + 10) + 4), 0x464u, 0LL, _0);
  return 0;
}
