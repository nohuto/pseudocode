/*
 * XREFs of WluiNotifyUserIsLoggedOn @ 0x140015644
 * Callers:
 *     ?WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140011EB0 (-WLGeneric_NotifyLogon_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x1400146E0 (WluiiWaitForServer.c)
 */

void __fastcall WluiNotifyUserIsLoggedOn(unsigned __int16 a1)
{
  int v1; // edi
  int v2; // ebx
  int v3; // [rsp+20h] [rbp-28h]

  v1 = a1;
  EnterCriticalSection(&stru_1400D1EB8);
  v2 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400D1EB8);
  if ( v2 )
  {
    v3 = v1;
    NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x14u, 0LL, Binding, v3);
  }
}
