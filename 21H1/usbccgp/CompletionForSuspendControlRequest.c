/*
 * XREFs of CompletionForSuspendControlRequest @ 0x1C0014350
 * Callers:
 *     <none>
 * Callees:
 *     SetPdoIdle @ 0x1C0002CA8 (SetPdoIdle.c)
 *     UsbcReleaseRemoveLock @ 0x1C0003D80 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00063B0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006540 (WPP_RECORDER_SF_qd.c)
 *     ResumeIdleTimer @ 0x1C000CDD8 (ResumeIdleTimer.c)
 */

__int64 __fastcall CompletionForSuspendControlRequest(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v5; // rbp
  _IRP *v7; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  char v9; // r15
  bool v10; // si

  v3 = *(_QWORD *)(a3 + 384);
  v5 = *(_QWORD *)(a3 + 232);
  *(_BYTE *)(v3 + 58) = 0;
  *(_DWORD *)(v3 + 88) = a2->IoStatus.Status;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a3 + 392),
      4u,
      3u,
      0x53u,
      (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
      *(_QWORD *)(a3 + 224),
      a2->IoStatus.Status);
  v7 = *(_IRP **)(v3 + 96);
  CurrentStackLocation = v7->Tail.Overlay.CurrentStackLocation;
  if ( a2->IoStatus.Status < 0 && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        *(_QWORD *)(a3 + 392),
        2u,
        3u,
        0x54u,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        *(_QWORD *)(a3 + 224),
        *(_QWORD *)(v3 + 40));
    IoCancelIrp(*(PIRP *)(v3 + 40));
  }
  IoReuseIrp(a2, 0);
  UsbcReleaseRemoveLock(v5, (__int64)SendSetFeatureControlRequestForFunctionSuspend);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 200), SendSetFeatureControlRequestForFunctionSuspend, 0x20u);
  if ( CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 1 )
  {
    v9 = 0;
    v10 = 0;
  }
  else
  {
    v9 = SetPdoIdle(v5, a3, 2, 1u, 1);
    v10 = CurrentStackLocation->Parameters.Create.EaLength - 2 <= 4;
  }
  *(_QWORD *)(v3 + 96) = 0LL;
  KeSetEvent((PRKEVENT)(a3 + 416), 0, 0);
  PoStartNextPowerIrp(v7);
  v7->IoStatus.Status = 0;
  IofCompleteRequest(v7, 0);
  UsbcReleaseRemoveLock(v5, (__int64)v7);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v5 + 200), v7, 0x20u);
  if ( v9 && !v10 )
    ResumeIdleTimer(v5);
  return 3221225494LL;
}
