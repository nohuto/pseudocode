/*
 * XREFs of WluiFinishOperation @ 0x140015278
 * Callers:
 *     ?WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z @ 0x140032040 (-WLGeneric_DelayedSwitchDesktop_Enter@@YAXPEAU_StateMachineCallContext@@@Z.c)
 *     ?ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z @ 0x14008B47C (-ShutdownWindowsWorker@@YAKW4_SHUTDOWN_ACTION@@HPEAK@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x1400141D0 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiFinishOperation(int a1, int a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  int v7; // [rsp+20h] [rbp-28h]
  int v8; // [rsp+28h] [rbp-20h]

  v4 = 21;
  EnterCriticalSection(&stru_1400D0E88);
  v5 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400D0E88);
  if ( v5 )
  {
    v8 = a2;
    v7 = a1;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x15u, 0LL, Binding, v7, v8).Pointer;
  }
  return v4;
}
