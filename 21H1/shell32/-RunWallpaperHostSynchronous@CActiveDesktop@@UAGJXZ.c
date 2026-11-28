/*
 * XREFs of ?RunWallpaperHostSynchronous@CActiveDesktop@@UAGJXZ @ 0x69C75290
 * Callers:
 *     <none>
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Release@CBasicWallpaperWindow@@UAGKXZ @ 0x69C8CBD0 (-Release@CBasicWallpaperWindow@@UAGKXZ.c)
 *     ?s_CreateInstance@CBasicWallpaperWindow@@SGJPAPAV1@@Z @ 0x69C8F4CE (-s_CreateInstance@CBasicWallpaperWindow@@SGJPAPAV1@@Z.c)
 */

int __stdcall CActiveDesktop::RunWallpaperHostSynchronous(CActiveDesktop *this)
{
  int Instance; // edi
  struct CBasicWallpaperWindow **v3; // [esp+0h] [ebp-28h]
  HWND *v4; // [esp+4h] [ebp-24h]
  _DWORD v5[7]; // [esp+8h] [ebp-20h] BYREF

  Instance = CBasicWallpaperWindow::s_CreateInstance(v3);
  if ( Instance >= 0 )
  {
    while ( GetMessageW((LPMSG)v5, 0, 0, 0) && v5[1] != 22 )
    {
      TranslateMessage((const MSG *)v5);
      DispatchMessageW((const MSG *)v5);
    }
    if ( v4 )
    {
      DestroyWindow(v4[1]);
      CBasicWallpaperWindow::Release((CBasicWallpaperWindow *)v4);
    }
  }
  return Instance;
}
