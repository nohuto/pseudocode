/*
 * XREFs of CheckParentWaitWake @ 0x1C0014D10
 * Callers:
 *     CompletePdoWaitWakeIrp @ 0x1C0002998 (CompletePdoWaitWakeIrp.c)
 *     DispatchPdoSetPower @ 0x1C00057F0 (DispatchPdoSetPower.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0014E54 (CompleteAllPdoWaitWakeIrps.c)
 *     DispatchPdoWaitWake @ 0x1C00156EC (DispatchPdoWaitWake.c)
 *     FinishWaitWakeCompletionForFunctionSuspend @ 0x1C0015930 (FinishWaitWakeCompletionForFunctionSuspend.c)
 *     WaitWakeCancelComplete @ 0x1C0016890 (WaitWakeCancelComplete.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_dd @ 0x1C0008990 (WPP_RECORDER_SF_dd.c)
 *     CancelParentWaitWakeArg @ 0x1C0014AE4 (CancelParentWaitWakeArg.c)
 *     CompleteAllPdoWaitWakeIrps @ 0x1C0014E54 (CompleteAllPdoWaitWakeIrps.c)
 *     SubmitParentWaitWakeIrp @ 0x1C001616C (SubmitParentWaitWakeIrp.c)
 */

void __fastcall CheckParentWaitWake(unsigned __int8 *Context)
{
  KIRQL v2; // bp
  unsigned __int8 v3; // cl
  int v4; // edi
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_(*((_QWORD *)Context + 172), 4, 3, 33, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 50);
  v3 = Context[440];
  if ( !*((_DWORD *)Context + 102) )
  {
    if ( v3 )
    {
      v4 = _InterlockedExchange((volatile __int32 *)Context + 98, 1);
      KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v2);
      CancelParentWaitWakeArg((__int64)Context, v4);
      return;
    }
    goto LABEL_9;
  }
  if ( v3 )
  {
LABEL_9:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v6 = *((_DWORD *)Context + 102);
      v5 = Context[440];
      WPP_RECORDER_SF_dd(
        *((_QWORD *)Context + 172),
        4u,
        3u,
        0x22u,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        v5,
        v6);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v2);
    return;
  }
  Context[440] = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v2);
  if ( (int)SubmitParentWaitWakeIrp(Context) < 0 )
    CompleteAllPdoWaitWakeIrps(Context);
}
