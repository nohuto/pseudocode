/*
 * XREFs of LaunchUmfdHostWithCurrentToken @ 0x140099958
 * Callers:
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400367A4 (-WinLogonBootShell@@YAKH@Z.c)
 *     LaunchUmfdHostWithVirtualAccount @ 0x140048284 (LaunchUmfdHostWithVirtualAccount.c)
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
