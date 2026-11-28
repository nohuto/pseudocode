/*
 * XREFs of LaunchUmfdHostWithCurrentToken @ 0x14008FA88
 * Callers:
 *     ?WinLogonBootShell@@YAKH@Z @ 0x1400372B4 (-WinLogonBootShell@@YAKH@Z.c)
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
