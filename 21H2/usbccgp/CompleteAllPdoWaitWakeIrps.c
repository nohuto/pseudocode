/*
 * XREFs of CompleteAllPdoWaitWakeIrps @ 0x1C0014E54
 * Callers:
 *     UnblockWorkBlockedOnPendingParentD0 @ 0x1C0003E80 (UnblockWorkBlockedOnPendingParentD0.c)
 *     CallbackFdoWaitWake @ 0x1C0014970 (CallbackFdoWaitWake.c)
 *     CheckParentWaitWake @ 0x1C0014D10 (CheckParentWaitWake.c)
 *     WaitWakeFinishCompletionWorker @ 0x1C0016430 (WaitWakeFinishCompletionWorker.c)
 * Callees:
 *     UsbcReleaseRemoveLock @ 0x1C0003DD0 (UsbcReleaseRemoveLock.c)
 *     WPP_RECORDER_SF_ @ 0x1C00067D0 (WPP_RECORDER_SF_.c)
 *     IdleFinishCompletionWorker @ 0x1C0008670 (IdleFinishCompletionWorker.c)
 *     AllocateWorker @ 0x1C000C5C0 (AllocateWorker.c)
 *     WPP_RECORDER_SF_qqd @ 0x1C001347C (WPP_RECORDER_SF_qqd.c)
 *     CancelRemoteWakeNotificationIrp @ 0x1C0014BB8 (CancelRemoteWakeNotificationIrp.c)
 *     CheckParentWaitWake @ 0x1C0014D10 (CheckParentWaitWake.c)
 */

void __fastcall CompleteAllPdoWaitWakeIrps(char *Context, int a2)
{
  _DWORD *v3; // rcx
  void *v4; // r14
  char v5; // r12
  __int64 v6; // r15
  __int64 v7; // rdi
  _LIST_ENTRY *v9; // rsi
  PIRP v10; // rax
  _LIST_ENTRY **p_Flink; // rcx
  _LIST_ENTRY *p_ListEntry; // rax
  int v13; // edx
  KIRQL v14; // si
  void *v15; // rax
  __int64 *v16; // rax
  __int64 *v17; // rcx
  _IRP *v18; // rdi
  _QWORD *v19; // rax
  KIRQL v20; // si
  int v21; // edx
  __int64 v22; // [rsp+38h] [rbp-18h]
  __int64 *i; // [rsp+40h] [rbp-10h] BYREF
  _LIST_ENTRY *v24; // [rsp+48h] [rbp-8h]

  v3 = (_DWORD *)*((_QWORD *)Context + 16);
  v4 = 0LL;
  v24 = (_LIST_ENTRY *)&i;
  v5 = 0;
  v6 = 0LL;
  v7 = 0LL;
  for ( i = (__int64 *)&i; (unsigned int)v7 < *v3; v7 = (unsigned int)(v7 + 1) )
  {
    v9 = (_LIST_ENTRY *)(*(_QWORD *)(*(_QWORD *)&v3[2 * v7 + 2] + 64LL) + 8LL);
    v10 = IoCsqRemoveNextIrp((PIO_CSQ)(*(_QWORD *)(*(_QWORD *)&v3[2 * v7 + 2] + 64LL) + 40LL), v9);
    if ( v10 )
    {
      v10->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = v9;
      p_Flink = &v24->Flink;
      p_ListEntry = &v10->Tail.Overlay.ListEntry;
      if ( (__int64 **)v24->Flink != &i )
LABEL_19:
        __fastfail(3u);
      p_ListEntry->Blink = v24;
      p_ListEntry->Flink = (_LIST_ENTRY *)&i;
      *p_Flink = p_ListEntry;
      v24 = p_ListEntry;
    }
    v3 = (_DWORD *)*((_QWORD *)Context + 16);
  }
  v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 50);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v13) = 4;
    WPP_RECORDER_SF_(*((_QWORD *)Context + 172), v13, 3, 22, (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids);
  }
  v15 = (void *)*((_QWORD *)Context + 48);
  Context[440] = 0;
  if ( v15 )
  {
    *((_QWORD *)Context + 48) = 0LL;
    v4 = v15;
  }
  _InterlockedExchange((volatile __int32 *)Context + 98, 0);
  _InterlockedExchange((volatile __int32 *)Context + 99, 0);
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 50, v14);
  while ( 1 )
  {
    v16 = i;
    if ( i == (__int64 *)&i )
      break;
    if ( (__int64 **)i[1] != &i )
      goto LABEL_19;
    v17 = (__int64 *)*i;
    if ( *(__int64 **)(*i + 8) != i )
      goto LABEL_19;
    i = (__int64 *)*i;
    v18 = (_IRP *)(v16 - 21);
    v17[1] = (__int64)&i;
    v19 = (_QWORD *)*(v16 - 6);
    v18->Tail.Overlay.DeviceQueueEntry.DeviceListEntry.Flink = 0LL;
    v18->IoStatus.Status = a2;
    if ( Context[1370] )
    {
      CancelRemoteWakeNotificationIrp(v19, v18);
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v22) = a2;
        WPP_RECORDER_SF_qqd(
          *((_QWORD *)Context + 172),
          4u,
          3u,
          0x17u,
          (__int64)&WPP_d4c25365f3e638f330febc9c4e1dd6e7_Traceguids,
          v18,
          v19[28],
          v22);
      }
      IofCompleteRequest(v18, 0);
      UsbcReleaseRemoveLock((__int64)Context, (__int64)v18);
      IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v18, 0x20u);
    }
  }
  v20 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)Context + 43);
  KeSetEvent((PRKEVENT)(Context + 416), 0, 0);
  v21 = *((_DWORD *)Context + 309);
  if ( (v21 & 0x20) != 0 )
  {
    v6 = *((_QWORD *)Context + 155);
    *((_QWORD *)Context + 155) = 0LL;
    v5 = 1;
    *((_DWORD *)Context + 309) = v21 & 0xFFFFFFDF;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)Context + 43, v20);
  if ( v5 && (int)AllocateWorker((__int64)Context, IdleFinishCompletionWorker, v6) < 0 )
    IdleFinishCompletionWorker((__int64)Context, v6);
  CheckParentWaitWake((unsigned __int8 *)Context);
  if ( v4 )
  {
    UsbcReleaseRemoveLock((__int64)Context, (__int64)v4);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(Context + 200), v4, 0x20u);
  }
}
