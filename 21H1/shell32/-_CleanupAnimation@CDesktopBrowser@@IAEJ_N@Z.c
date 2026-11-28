/*
 * XREFs of ?_CleanupAnimation@CDesktopBrowser@@IAEJ_N@Z @ 0x69C65A52
 * Callers:
 *     ?_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z @ 0x69C66610 (-_OnWallpaperUpdate@CDesktopBrowser@@IAEJIJ@Z.c)
 * Callees:
 *     _McGenEventWrite_EtwEventWriteTransfer@20 @ 0x69906E73 (_McGenEventWrite_EtwEventWriteTransfer@20.c)
 *     ?_EnsureAutoColorization@CDesktopBrowser@@IAEX_N@Z @ 0x6996C3C1 (-_EnsureAutoColorization@CDesktopBrowser@@IAEX_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z @ 0x69C66A22 (-_PrepareDesktopForAnimation@CDesktopBrowser@@IAEJ_N@Z.c)
 */

int __thiscall CDesktopBrowser::_CleanupAnimation(CDesktopBrowser *this, bool a2)
{
  bool v3; // zf
  int v4; // edi
  _BYTE v6[16]; // [esp+8h] [ebp-14h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)CDesktopBrowser_WallpaperAnimation_Cleanup_Start,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  v3 = (*((_DWORD *)this + 118))-- == 1;
  v4 = 0;
  if ( v3 && *((_BYTE *)this + 175) )
  {
    v4 = CDesktopBrowser::_PrepareDesktopForAnimation(this, 0);
    CDesktopBrowser::_EnsureAutoColorization(this, a2);
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (int)this,
      (const EVENT_DESCRIPTOR *)CDesktopBrowser_WallpaperAnimation_Cleanup_Stop,
      (int)this,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v6);
  return v4;
}
