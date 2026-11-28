/*
 * XREFs of DispatchPdoSetPower_SetParentD0Completion @ 0x1C0006BB0
 * Callers:
 *     <none>
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003DD0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_qq @ 0x1C00066F0 (WPP_RECORDER_SF_qq.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006880 (WPP_RECORDER_SF_qd.c)
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1C000FB18 (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 */

void __fastcall DispatchPdoSetPower_SetParentD0Completion(char *PeekContext, _IRP *Tag, int a3)
{
  __int64 v3; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  _DEVICE_OBJECT *v7; // rcx
  __int64 v8; // r14
  PIRP v9; // rax
  _IRP *v10; // rbp
  __int64 *v11; // rax
  __int64 *v12; // rcx
  __int64 **v13; // rdx
  __int64 v14; // [rsp+30h] [rbp-48h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF

  v3 = *((_QWORD *)PeekContext + 29);
  CurrentStackLocation = Tag->Tail.Overlay.CurrentStackLocation;
  if ( a3 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(v3 + 1376),
      4u,
      3u,
      0x3Eu,
      (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
      *((_QWORD *)PeekContext + 28),
      Tag);
  v7 = (_DEVICE_OBJECT *)*((_QWORD *)PeekContext + 28);
  *((_DWORD *)PeekContext + 4) = 1;
  PoSetPowerState(v7, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
  v8 = *((_QWORD *)PeekContext + 29);
  v9 = IoCsqRemoveNextIrp((PIO_CSQ)(PeekContext + 120), PeekContext);
  v10 = v9;
  if ( v9 )
  {
    v9->IoStatus.Status = 0;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v14) = 0;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(v8 + 1376),
        4u,
        7u,
        0x21u,
        (__int64)&WPP_f80eed03d44b3de1416289af1279d7e9_Traceguids,
        v9,
        v14);
    }
    IofCompleteRequest(v10, 0);
    UsbcReleaseRemoveLock(v8, (__int64)v10);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v8 + 200), v10, 0x20u);
  }
  if ( *(_BYTE *)(v3 + 1370) )
  {
    LockSendSetFeatureControlRequestForFunctionSuspend(v3, PeekContext, Tag, 2LL);
  }
  else
  {
    PoStartNextPowerIrp(Tag);
    Tag->IoStatus.Status = 0;
    IofCompleteRequest(Tag, 0);
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &LockHandle);
    v11 = *(__int64 **)(v3 + 232);
    if ( v11 != (__int64 *)(v3 + 232) )
    {
      while ( 1 )
      {
        v12 = (__int64 *)*v11;
        if ( (_IRP *)v11[3] == Tag )
          break;
        v11 = (__int64 *)*v11;
        if ( v12 == (__int64 *)(v3 + 232) )
          goto LABEL_13;
      }
      if ( (__int64 *)v12[1] != v11 || (v13 = (__int64 **)v11[1], *v13 != v11) )
        __fastfail(3u);
      *v13 = v12;
      v12[1] = (__int64)v13;
      ExFreePoolWithTag(v11 - 1, 0x43627355u);
    }
LABEL_13:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), Tag, 0x20u);
  }
}
