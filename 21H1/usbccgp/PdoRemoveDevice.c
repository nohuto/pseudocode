/*
 * XREFs of PdoRemoveDevice @ 0x1C002B1F4
 * Callers:
 *     DispatchPdoPnp @ 0x1C0021210 (DispatchPdoPnp.c)
 * Callees:
 *     CompletePdoWaitWakeIrp @ 0x1C0002948 (CompletePdoWaitWakeIrp.c)
 *     SetPdoIdle @ 0x1C0002CA8 (SetPdoIdle.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006200 (WPP_RECORDER_SF_q.c)
 *     ResumeIdleTimer @ 0x1C000CDD8 (ResumeIdleTimer.c)
 *     CompleteFunctionIdleIrp @ 0x1C000CFEC (CompleteFunctionIdleIrp.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000EEAC (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
 */

__int64 __fastcall PdoRemoveDevice(_QWORD *PeekContext)
{
  __int64 v1; // rdi

  v1 = PeekContext[29];
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_q(
      PeekContext[49],
      4,
      2,
      40,
      (__int64)&WPP_857f1f01a75f383dfffc79a7ed1be07e_Traceguids,
      PeekContext[28]);
  *((_DWORD *)PeekContext + 6) = *((_DWORD *)PeekContext + 5);
  *((_DWORD *)PeekContext + 5) = 8;
  CompleteFunctionIdleIrp((char *)PeekContext, -1073741536);
  CompletePdoWaitWakeIrp((char *)PeekContext, -1073741536);
  if ( *((_DWORD *)PeekContext + 6) != 9 )
  {
    if ( *(_BYTE *)(v1 + 1362) )
      LockSyncSendSetFeatureControlRequestForFunctionSuspend(v1, PeekContext, 0);
    SetPdoIdle(v1, (__int64)PeekContext, 1, 1u, 1);
    ResumeIdleTimer(v1);
  }
  return 0LL;
}
