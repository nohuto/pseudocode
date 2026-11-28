/*
 * XREFs of ProcessWakeNotificationWorker @ 0x1C0015D30
 * Callers:
 *     <none>
 * Callees:
 *     CompletePdoWaitWakeIrp @ 0x1C0002998 (CompletePdoWaitWakeIrp.c)
 *     SetPdoIdle @ 0x1C0002CF8 (SetPdoIdle.c)
 *     UsbcReleaseRemoveLock @ 0x1C0003DD0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_q @ 0x1C0006540 (WPP_RECORDER_SF_q.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00066F0 (WPP_RECORDER_SF_qq.c)
 *     CompleteFunctionIdleIrp @ 0x1C000D21C (CompleteFunctionIdleIrp.c)
 */

void __fastcall ProcessWakeNotificationWorker(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v2; // rsi
  char *v3; // rbx
  __int64 v4; // rdi
  KIRQL v5; // al
  _IRP *v6; // rbp
  KIRQL v7; // r14
  struct _IO_REMOVE_LOCK *v8; // rbx
  int v9; // edx
  char v10; // [rsp+28h] [rbp-30h]

  v2 = *((_QWORD *)Context + 29);
  v3 = Context;
  v4 = *((_QWORD *)Context + 48);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v10 = *((_QWORD *)Context + 28);
    LOBYTE(Context) = 5;
    WPP_RECORDER_SF_q(
      *((_QWORD *)v3 + 49),
      (_DWORD)Context,
      3,
      75,
      (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
      v10);
  }
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4);
  v6 = *(_IRP **)(v4 + 48);
  v7 = v5;
  *(_BYTE *)(v4 + 56) = 0;
  if ( v6 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_SF_qq(
        *((_QWORD *)v3 + 49),
        4u,
        3u,
        0x4Cu,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        *((_QWORD *)v3 + 28),
        v6);
    *(_QWORD *)(v4 + 48) = 0LL;
    KeReleaseSpinLock((PKSPIN_LOCK)v4, v7);
    IofCompleteRequest(v6, 0);
    UsbcReleaseRemoveLock(v2, (__int64)v6);
    v8 = (struct _IO_REMOVE_LOCK *)(v2 + 200);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 200), v6, 0x20u);
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v4, v5);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v9) = 4;
      WPP_RECORDER_SF_q(
        *((_QWORD *)v3 + 49),
        v9,
        3,
        77,
        (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
        *((_QWORD *)v3 + 28));
    }
    CompletePdoWaitWakeIrp(v3, *(_DWORD *)(*(_QWORD *)(v4 + 40) + 48LL));
    CompleteFunctionIdleIrp(v3, 0);
    SetPdoIdle(v2, (__int64)v3, 2, 0, 1);
    v8 = (struct _IO_REMOVE_LOCK *)(v2 + 200);
  }
  UsbcReleaseRemoveLock(v2, (__int64)SendRemoteWakeNotificationIrp);
  IoReleaseRemoveLockEx(v8, SendRemoteWakeNotificationIrp, 0x20u);
}
