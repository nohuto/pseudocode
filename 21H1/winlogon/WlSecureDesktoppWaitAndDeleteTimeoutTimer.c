/*
 * XREFs of WlSecureDesktoppWaitAndDeleteTimeoutTimer @ 0x14002B75C
 * Callers:
 *     WlSecureDesktopiShutdown @ 0x14002B6B4 (WlSecureDesktopiShutdown.c)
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
