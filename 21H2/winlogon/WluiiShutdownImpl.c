/*
 * XREFs of WluiiShutdownImpl @ 0x140014D64
 * Callers:
 *     WluiiWaitForServer @ 0x1400146E0 (WluiiWaitForServer.c)
 *     WluiShutdown @ 0x140014CD0 (WluiShutdown.c)
 *     WluiReleaseUI @ 0x140014D24 (WluiReleaseUI.c)
 *     WluiiStartupImpl @ 0x14001EA80 (WluiiStartupImpl.c)
 * Callees:
 *     ?WluiiDestroySharedEvents@@YAXXZ @ 0x140014EF0 (-WluiiDestroySharedEvents@@YAXXZ.c)
 */

__int64 __fastcall WluiiShutdownImpl(int a1)
{
  RPC_STATUS v2; // eax
  unsigned __int32 v3; // ebx
  int Buffer; // [rsp+40h] [rbp+8h] BYREF

  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WluiServerShutdown_Start) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WluiServerShutdown_Start, 0, 0LL);
  if ( Binding )
  {
    v2 = RpcBindingFree(&Binding);
    Binding = 0LL;
    v3 = v2;
  }
  else
  {
    v3 = 0;
  }
  dword_1400D1710 = 0;
  if ( a1 )
  {
    Buffer = 0;
    v3 = RtlPublishWnfStateData(_wnfState, 0LL, &Buffer, 4u, 0LL);
    if ( hTargetProcessHandle )
    {
      if ( WaitForSingleObject(hTargetProcessHandle, 0x2710u) )
        TerminateProcess(hTargetProcessHandle, 0);
      CloseHandle(hTargetProcessHandle);
      hTargetProcessHandle = 0LL;
    }
    NtDeleteWnfStateName(&_wnfState);
  }
  WluiiDestroySharedEvents();
  if ( g_TraceRegHandle && EtwEventEnabled(g_TraceRegHandle, &WLEvt_WluiServerShutdown_Stop) )
    EtwEventWrite(g_TraceRegHandle, &WLEvt_WluiServerShutdown_Stop, 0, 0LL);
  return v3;
}
