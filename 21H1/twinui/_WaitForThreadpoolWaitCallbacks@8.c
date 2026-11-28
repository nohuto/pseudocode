/*
 * XREFs of _WaitForThreadpoolWaitCallbacks@8 @ 0x10127D2F
 * Callers:
 *     ?_CleanupCB@CRegistryChangeListener@@AAEXXZ @ 0x103CF384 (-_CleanupCB@CRegistryChangeListener@@AAEXXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __stdcall WaitForThreadpoolWaitCallbacks(PTP_WAIT pwa, BOOL fCancelPendingCallbacks)
{
  __imp__WaitForThreadpoolWaitCallbacks@8(pwa, fCancelPendingCallbacks);
}
