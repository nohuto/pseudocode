/*
 * XREFs of ?_CaptureWallpaper@CWallpaperWindow@@AAEJE@Z @ 0x69C906F9
 * Callers:
 *     ?CaptureWindow@CWallpaperWindow@@UAGJPAUIAnimatedWallpaper@@E@Z @ 0x69C902C0 (-CaptureWindow@CWallpaperWindow@@UAGJPAUIAnimatedWallpaper@@E@Z.c)
 *     ?_HandleForwardedMessage@CWallpaperWindow@@IAEJIIJ@Z @ 0x69C909D6 (-_HandleForwardedMessage@CWallpaperWindow@@IAEJIIJ@Z.c)
 *     ?_UpdateWallpaperOrDefer@CWallpaperWindow@@IAEJXZ @ 0x69C90A77 (-_UpdateWallpaperOrDefer@CWallpaperWindow@@IAEJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     _McTemplateU0q_EtwEventWriteTransfer@12 @ 0x69A5281D (_McTemplateU0q_EtwEventWriteTransfer@12.c)
 */

unsigned int __thiscall CWallpaperWindow::_CaptureWallpaper(HWND *this, int a2)
{
  int SystemMetrics; // edi
  int v4; // esi
  signed int LastError; // eax
  int v6; // ecx
  unsigned int v7; // esi
  bool v8; // sf
  int v10; // [esp+Ch] [ebp-Ch] BYREF
  int v11; // [esp+10h] [ebp-8h]

  SystemMetrics = GetSystemMetrics(76);
  v4 = GetSystemMetrics(77);
  v10 = GetSystemMetrics(78);
  v11 = GetSystemMetrics(79);
  if ( SetWindowPos(this[1], 0, SystemMetrics, v4, v10, v11, 0x214u) )
  {
    v7 = (*((int (__thiscall **)(HWND *, int *, int))*this + 4))(this, &v10, a2);
  }
  else
  {
    LastError = GetLastError();
    v7 = LastError;
    v8 = LastError < 0;
    if ( LastError > 0 )
    {
      v7 = (unsigned __int16)LastError | 0x80070000;
      v8 = 1;
    }
    if ( !v8 )
      v7 = -2147467259;
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0q_EtwEventWriteTransfer(
      v6,
      (const EVENT_DESCRIPTOR *)Shell32_CWallpaperWindow_CaptureWallpaper_Info,
      v7);
  return v7;
}
