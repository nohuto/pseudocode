/*
 * XREFs of WluiInformLogonUI @ 0x140013DA8
 * Callers:
 *     ?WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140001B90 (-WLGeneric_InitiateLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z @ 0x14000CAE4 (-PerformDelayedSwitchToApplicationDesktop@CSession@@QEAAXPEAXH@Z.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000D520 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     ?WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x14000EDC0 (-WLGeneric_NotifyCreateSession_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 *     WinMain @ 0x14000FC80 (WinMain.c)
 *     ?ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z @ 0x14002A5E0 (-ShutdownWindowsWorkerThread@@YAXPEAU_TP_CALLBACK_INSTANCE@@PEAX@Z.c)
 * Callees:
 *     WluiiWaitForServer @ 0x1400141D0 (WluiiWaitForServer.c)
 */

__int64 __fastcall WluiInformLogonUI(int a1, int a2, int a3)
{
  unsigned int v6; // ebx
  int v7; // edi
  int v9; // [rsp+20h] [rbp-48h]
  int v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+30h] [rbp-38h]

  v6 = 21;
  EnterCriticalSection(&stru_1400D0E88);
  v7 = WluiiWaitForServer();
  LeaveCriticalSection(&stru_1400D0E88);
  if ( v7 )
  {
    v11 = a3;
    v10 = a2;
    v9 = a1;
    return (unsigned int)NdrClientCall3((MIDL_STUBLESS_PROXY_INFO *)&pProxyInfo, 0x16u, 0LL, Binding, v9, v10, v11).Pointer;
  }
  return v6;
}
