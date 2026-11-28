/*
 * XREFs of LaunchUmfdHostWithCurrentToken @ 0x1400982D8
 * Callers:
 *     ?WinLogonBootShell@@YAKH@Z @ 0x140036604 (-WinLogonBootShell@@YAKH@Z.c)
 *     LaunchUmfdHostWithVirtualAccount @ 0x140046B24 (LaunchUmfdHostWithVirtualAccount.c)
 * Callees:
 *     <none>
 */

__int64 LaunchUmfdHostWithCurrentToken()
{
  if ( gUmfdHostThreadProcExecuted )
    return 1LL;
  else
    return LaunchUmfdHostWithCurrentTokenUnconditional();
}
