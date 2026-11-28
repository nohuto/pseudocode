/*
 * XREFs of WluiWaitForWebDialogComplete @ 0x14009E3F0
 * Callers:
 *     ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400744D0 (-WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x1400141D0 (WluiiWaitForServer.c)
 */

__int64 WluiWaitForWebDialogComplete()
{
  unsigned int v0; // ebx
  int v1; // edi

  v0 = 21;
  EnterCriticalSection(&stru_1400D0E88);
  v1 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400D0E88);
  if ( v1 )
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Cu, 0LL, Binding).Pointer;
  return v0;
}
