/*
 * XREFs of PdoRemoveDevice @ 0x1C002C618
 * Callers:
 *     DispatchPdoPnp @ 0x1C00226B0 (DispatchPdoPnp.c)
 * Callees:
 *     CompletePdoWaitWakeIrp @ 0x1C0002998 (CompletePdoWaitWakeIrp.c)
 *     SetPdoIdle @ 0x1C0002CF8 (SetPdoIdle.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006540 (WPP_RECORDER_SF_q.c)
 *     ResumeIdleTimer @ 0x1C000D008 (ResumeIdleTimer.c)
 *     CompleteFunctionIdleIrp @ 0x1C000D21C (CompleteFunctionIdleIrp.c)
 *     LockSyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000FCC4 (LockSyncSendSetFeatureControlRequestForFunctionSuspend.c)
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
    if ( *(_BYTE *)(v1 + 1370) )
      LockSyncSendSetFeatureControlRequestForFunctionSuspend(v1, PeekContext, 0);
    SetPdoIdle(v1, (__int64)PeekContext, 1, 1u, 1);
    ResumeIdleTimer(v1);
  }
  return 0LL;
}
