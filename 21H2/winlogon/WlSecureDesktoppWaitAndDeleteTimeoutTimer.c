/*
 * XREFs of WlSecureDesktoppWaitAndDeleteTimeoutTimer @ 0x1400341F0
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x1400340F0 (WlSecureDesktopiShutdown.c)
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
