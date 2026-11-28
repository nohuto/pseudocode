/*
 * XREFs of ?AsyncLogoffSupportIsLogoffInProgress@@YAHXZ @ 0x1400778B0
 * Callers:
 *     ?WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z @ 0x14002B380 (-WMsgKMessageHandler@@YAHKKPEAU_RPC_ASYNC_STATE@@PEAJ@Z.c)
 *     ?WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z @ 0x14006FC20 (-WlInactivityTimeoutHandler_Logged_On@@YAXPEAU_WLSM_GLOBAL_CONTEXT@@K@Z.c)
 * Callees:
 *     <none>
 */

__int64 AsyncLogoffSupportIsLogoffInProgress(void)
{
  unsigned int v0; // ebx

  RtlEnterCriticalSection(&g_LogoffThreadCritSec);
  v0 = dword_1400D1544;
  RtlLeaveCriticalSection(&g_LogoffThreadCritSec);
  return v0;
}
