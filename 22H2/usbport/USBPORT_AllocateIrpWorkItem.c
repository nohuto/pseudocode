/*
 * XREFs of USBPORT_AllocateIrpWorkItem @ 0x1C0041AD0
 * Callers:
 *     USBPORT_DeferIrpProcessing @ 0x1C0041B90 (USBPORT_DeferIrpProcessing.c)
 *     USBPORT_InitializeEmergencyWorkerThread @ 0x1C0041D18 (USBPORT_InitializeEmergencyWorkerThread.c)
 * Callees:
 *     USBPORT_AllocateWorkItem @ 0x1C00185C0 (USBPORT_AllocateWorkItem.c)
 */

_BYTE *USBPORT_AllocateIrpWorkItem()
{
  _BYTE *v0; // rbx
  _OWORD *PoolWithTag; // rax
  _OWORD *v2; // rsi
  struct _IO_WORKITEM *WorkItem; // rax
  struct _IO_WORKITEM *v4; // rdi

  v0 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x20uLL, 0x70627375u);
  v2 = 0LL;
  if ( PoolWithTag )
  {
    v0 = PoolWithTag;
    *PoolWithTag = 0LL;
    v2 = PoolWithTag;
    PoolWithTag[1] = 0LL;
  }
  WorkItem = USBPORT_AllocateWorkItem(0LL, 1);
  v4 = WorkItem;
  if ( v2 )
  {
    if ( WorkItem )
    {
      *(_QWORD *)v0 = WorkItem;
      v0[24] = 0;
      return v0;
    }
    ExFreePoolWithTag(v0, 0x70627375u);
    v0 = 0LL;
  }
  if ( v4 )
  {
    IoUninitializeWorkItem(v4);
    ExFreePoolWithTag(v4, 0x70627375u);
  }
  return v0;
}
