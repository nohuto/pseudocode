/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_4b2dc033583d95c4e5453b6e7eddb3ae_@@CAXXZ @ 0x180506D40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180113DD0 (__security_check_cookie.c)
 *     ??_EDesktopWallpaperProvider@@UEAAPEAXI@Z @ 0x18012E1A0 (--_EDesktopWallpaperProvider@@UEAAPEAXI@Z.c)
 */

void _lambda_4b2dc033583d95c4e5453b6e7eddb3ae_::_lambda_invoker_cdecl_(void)
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  if ( InitOnceBeginInitialize(&`ShellInfraCriticalFailureProvider::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      DesktopWallpaperProvider::`vector deleting destructor'((DesktopWallpaperProvider *)Context, 0);
  }
}
