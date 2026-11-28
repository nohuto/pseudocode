/*
 * XREFs of WluiPrepareWebDialog @ 0x14009F548
 * Callers:
 *     ?WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140075A70 (-WLGeneric_Request_Web_Unlock_Credz_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x1400146E0 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiPrepareWebDialog(__int64 a1)
{
  unsigned int v2; // ebx
  int v3; // edi

  v2 = 21;
  EnterCriticalSection(&stru_1400D1EB8);
  v3 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400D1EB8);
  if ( v3 )
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x1Bu, 0LL, Binding, a1).Pointer;
  return v2;
}
