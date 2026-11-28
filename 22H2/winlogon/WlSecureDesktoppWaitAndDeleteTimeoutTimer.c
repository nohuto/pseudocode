/*
 * XREFs of WlSecureDesktoppWaitAndDeleteTimeoutTimer @ 0x140022D7C
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x140022CD4 (WlSecureDesktopiShutdown.c)
 * Callees:
 *     <none>
 */

void WlSecureDesktoppWaitAndDeleteTimeoutTimer()
{
  TpSetTimer(Timer, 0LL, 0, 0);
  TpWaitForTimer(Timer, 1u);
  TpReleaseTimer(Timer);
  Timer = 0LL;
}
