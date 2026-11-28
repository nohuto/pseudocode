/*
 * XREFs of ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SGXPAU_TP_WAIT@@@Z @ 0x69D09A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl wil::details::DestroyThreadPoolWait<0>::Destroy(PTP_WAIT pwa)
{
  SetThreadpoolWait(pwa, 0, 0);
  WaitForThreadpoolWaitCallbacks(pwa, 1);
  JUMPOUT(0x69D48DEC);
}
