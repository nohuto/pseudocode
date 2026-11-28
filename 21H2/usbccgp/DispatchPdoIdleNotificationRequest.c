/*
 * XREFs of DispatchPdoIdleNotificationRequest @ 0x1C000C880
 * Callers:
 *     DispatchPdoInternalDeviceControl @ 0x1C00017E0 (DispatchPdoInternalDeviceControl.c)
 * Callees:
 *     UsbcCompleteIrp @ 0x1C00044E0 (UsbcCompleteIrp.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006540 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00066F0 (WPP_RECORDER_SF_qq.c)
 *     AllocateWorker @ 0x1C000C5C0 (AllocateWorker.c)
 *     CompleteFunctionIdleIrp @ 0x1C000D21C (CompleteFunctionIdleIrp.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C001347C (WPP_RECORDER_SF_qqd.c)
 *     QueueIdleCallbackWorkItemForFunctionSuspend @ 0x1C0016550 (QueueIdleCallbackWorkItemForFunctionSuspend.c)
 *     WPP_RECORDER_SF_qqD @ 0x1C0016790 (WPP_RECORDER_SF_qqD_ea_1C0016790.c)
 *     ResumeIdleTimerWorker @ 0x1C0029F30 (ResumeIdleTimerWorker.c)
 */

__int64 __fastcall DispatchPdoIdleNotificationRequest(char *PeekContext, PIRP Irp, int a3, int a4)
{
  __int64 v4; // rdi
  PIRP v5; // rsi
  _NAMED_PIPE_CREATE_PARAMETERS *Parameters; // rcx
  unsigned int v8; // ebx
  KIRQL v9; // dl
  __int64 result; // rax
  char v11; // si
  KIRQL v12; // al
  _DWORD *v13; // r10
  __int64 v14; // r8
  int v15; // edx
  int Worker; // ebx
  int v17; // edx
  int v18; // [rsp+20h] [rbp-38h]

  v4 = *((_QWORD *)PeekContext + 29);
  v5 = Irp;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(*(_QWORD *)(v4 + 1376), 4u, 7u, 0x17u, (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids);
  Parameters = v5->Tail.Overlay.CurrentStackLocation->Parameters.CreatePipe.Parameters;
  if ( !Parameters )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(Irp) = 4;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(v4 + 1376),
        (_DWORD)Irp,
        7,
        24,
        (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
        (char)v5);
    }
    goto LABEL_6;
  }
  if ( !*(_QWORD *)&Parameters->NamedPipeType )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_6:
      v8 = -1073741224;
      goto LABEL_33;
    }
    WPP_RECORDER_SF_qq(*(_QWORD *)(v4 + 1376), 4u, 7u, 0x19u, (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids);
    v8 = -1073741224;
LABEL_33:
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qqD(*(_QWORD *)(v4 + 1376), (_DWORD)Irp, a3, a4, v18, *((_QWORD *)PeekContext + 28), (char)v5, v8);
    goto LABEL_35;
  }
  v9 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 696));
  if ( *((char **)PeekContext + 23) != PeekContext + 184 || PeekContext[118] )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 696), v9);
    v8 = -2147483631;
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
LABEL_35:
      UsbcCompleteIrp(v4, v8, v5);
      return v8;
    }
    LOBYTE(v17) = 2;
    WPP_RECORDER_SF_qqd(
      *(_QWORD *)(v4 + 1376),
      v17,
      7,
      26,
      (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
      *((_QWORD *)PeekContext + 28),
      (char)v5,
      17);
    goto LABEL_33;
  }
  PeekContext[118] = 1;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 696), v9);
  if ( *(_BYTE *)(v4 + 1370) )
  {
    result = QueueIdleCallbackWorkItemForFunctionSuspend(PeekContext, v4, v5);
    v8 = result;
    if ( (_DWORD)result != 259 )
      goto LABEL_33;
  }
  else
  {
    IoCsqInsertIrp((PIO_CSQ)(PeekContext + 120), v5, 0LL);
    if ( *(_BYTE *)(v4 + 1384) == 1 )
    {
      CompleteFunctionIdleIrp(PeekContext);
      return 259LL;
    }
    v11 = 1;
    v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 696));
    v13 = *(_DWORD **)(v4 + 128);
    v14 = 0LL;
    if ( *v13 )
    {
      while ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v13[2 * v14 + 2] + 64LL) + 304LL) & 0x17) != 0 )
      {
        v14 = (unsigned int)(v14 + 1);
        if ( (unsigned int)v14 >= *v13 )
          goto LABEL_22;
      }
      v11 = 0;
    }
LABEL_22:
    KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 696), v12);
    if ( v11 )
    {
      if ( !KeGetCurrentIrql() )
      {
        ResumeIdleTimerWorker(v4, 0LL);
        return 259LL;
      }
      Worker = AllocateWorker(v4, ResumeIdleTimerWorker, 0LL);
      if ( Worker < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v15) = 2;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(v4 + 1376),
          v15,
          7,
          64,
          (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
          *(_QWORD *)(v4 + 32));
      }
      if ( Worker < 0 )
        CompleteFunctionIdleIrp(PeekContext);
    }
    return 259LL;
  }
  return result;
}
