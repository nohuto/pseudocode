/*
 * XREFs of ?Destroy@?$DestroyThreadPoolWait@$0A@@details@wil@@SGXPAU_TP_WAIT@@@Z @ 0x101B4180
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __cdecl wil::details::DestroyThreadPoolWait<0>::Destroy(PTP_WAIT pwa)
{
  SetThreadpoolWait(pwa, 0, 0);
  WaitForThreadpoolWaitCallbacks(pwa, 1);
  JUMPOUT(0x104426F4);
}
