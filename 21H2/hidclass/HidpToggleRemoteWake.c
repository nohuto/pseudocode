/*
 * XREFs of HidpToggleRemoteWake @ 0x1C001610C
 * Callers:
 *     HidpRemoteWakeComplete @ 0x1C0015E50 (HidpRemoteWakeComplete.c)
 *     HidpSetWmiDataBlock @ 0x1C0037DD0 (HidpSetWmiDataBlock.c)
 *     HidpSetWmiDataItem @ 0x1C0037E90 (HidpSetWmiDataItem.c)
 * Callees:
 *     HidpToggleRemoteWakeWorker @ 0x1C0016260 (HidpToggleRemoteWakeWorker.c)
 */

NTSTATUS __fastcall HidpToggleRemoteWake(__int64 a1, char a2)
{
  struct _IO_REMOVE_LOCK *v2; // rsi
  NTSTATUS result; // eax
  _OWORD *PoolWithTag; // rax
  _OWORD *v7; // rbx
  struct _IO_WORKITEM *WorkItem; // rax

  v2 = (struct _IO_REMOVE_LOCK *)(a1 + 16);
  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 16), (PVOID)0x54575752, File, 1u, 0x20u);
  if ( result >= 0 )
  {
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x20uLL, 0x43646948u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      *PoolWithTag = 0LL;
      PoolWithTag[1] = 0LL;
      WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)(a1 + 48));
      *((_QWORD *)v7 + 2) = WorkItem;
      if ( WorkItem )
      {
        *((_QWORD *)v7 + 1) = a1;
        *((_BYTE *)v7 + 24) = a2;
        if ( KeGetCurrentIrql() )
          IoQueueWorkItem(WorkItem, HidpToggleRemoteWakeWorker, DelayedWorkQueue, v7);
        else
          HidpToggleRemoteWakeWorker(*(PDEVICE_OBJECT *)(a1 + 48), v7);
      }
      else
      {
        IoReleaseRemoveLockEx(v2, (PVOID)0x54575752, 0x20u);
        ExFreePoolWithTag(v7, 0);
      }
    }
    else
    {
      IoReleaseRemoveLockEx(v2, (PVOID)0x54575752, 0x20u);
    }
    return 0;
  }
  return result;
}
