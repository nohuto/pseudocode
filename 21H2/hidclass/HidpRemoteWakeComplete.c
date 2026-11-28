/*
 * XREFs of HidpRemoteWakeComplete @ 0x1C0015E50
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qdq @ 0x1C000E778 (WPP_RECORDER_SF_qdq.c)
 *     WPP_RECORDER_SF_qdqd @ 0x1C000E860 (WPP_RECORDER_SF_qdqd.c)
 *     HidpToggleRemoteWake @ 0x1C001610C (HidpToggleRemoteWake.c)
 *     WPP_RECORDER_SF_ @ 0x1C00164E0 (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpRemoteWakeComplete(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        __int64 PowerState,
        char *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // rsi
  int Status; // edx
  _OWORD *PoolWithTag; // rax
  __int64 v9; // rdx
  _QWORD *v10; // rdi
  PIO_WORKITEM WorkItem; // rax
  int v12; // r9d
  __int64 v13; // rax
  NTSTATUS v14; // eax
  struct _IO_WORKITEM *v15; // rcx
  int v16; // [rsp+30h] [rbp-38h]
  __int64 v17; // [rsp+38h] [rbp-30h]

  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      7,
      10,
      (__int64)&WPP_d270089e80f03a542e184efd226cfb25_Traceguids);
  v6 = *((_QWORD *)Context + 8);
  _InterlockedExchange64((volatile __int64 *)Context + 12, 0LL);
  _InterlockedExchange((volatile __int32 *)Context + 26, 0);
  Status = IoStatus->Status;
  if ( IoStatus->Status == -2147483631
    || Status == -1073741536
    || Status == -1073741436
    || Status == -1073741101
    || Status == -1072431071 )
  {
    goto LABEL_25;
  }
  if ( Status )
  {
    HidpToggleRemoteWake(Context, 0LL, PowerState);
    goto LABEL_25;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(Status) = 5;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(v6 + 704),
      Status,
      7,
      11,
      (__int64)&WPP_d270089e80f03a542e184efd226cfb25_Traceguids,
      *(_QWORD *)(*((_QWORD *)Context + 8) + 32LL),
      *((_DWORD *)Context + 2),
      *((_QWORD *)Context + 6),
      0);
  }
  if ( !Context[80] )
    goto LABEL_25;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x20uLL, 0x43646948u);
  v10 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return;
    v12 = 13;
    v17 = *((_QWORD *)Context + 6);
    v16 = *((_DWORD *)Context + 2);
    v13 = *(_QWORD *)(*((_QWORD *)Context + 8) + 32LL);
    goto LABEL_24;
  }
  *PoolWithTag = 0LL;
  PoolWithTag[1] = 0LL;
  WorkItem = IoAllocateWorkItem(*((PDEVICE_OBJECT *)Context + 6));
  v10[2] = WorkItem;
  if ( !WorkItem )
  {
    ExFreePoolWithTag(v10, 0);
    if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      return;
    v12 = 12;
    v9 = *((_QWORD *)Context + 8);
    v17 = *((_QWORD *)Context + 6);
    v16 = *((_DWORD *)Context + 2);
    v13 = *(_QWORD *)(v9 + 32);
LABEL_24:
    LOBYTE(v9) = 3;
    WPP_RECORDER_SF_qdq(
      *(_QWORD *)(v6 + 704),
      v9,
      7,
      v12,
      (__int64)&WPP_d270089e80f03a542e184efd226cfb25_Traceguids,
      v13,
      v16,
      v17);
    goto LABEL_25;
  }
  v10[1] = Context;
  *v10 = 0LL;
  v14 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(Context + 16), v10, File, 1u, 0x20u);
  v15 = (struct _IO_WORKITEM *)v10[2];
  if ( v14 < 0 )
  {
    IoFreeWorkItem(v15);
    ExFreePoolWithTag(v10, 0);
  }
  else
  {
    IoQueueWorkItem(v15, HidpCreateRemoteWakeIrpWorker, DelayedWorkQueue, v10);
  }
LABEL_25:
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_(
        WPP_GLOBAL_Control->DeviceExtension,
        5,
        7,
        14,
        (__int64)&WPP_d270089e80f03a542e184efd226cfb25_Traceguids);
  }
}
