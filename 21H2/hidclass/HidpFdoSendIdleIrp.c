/*
 * XREFs of HidpFdoSendIdleIrp @ 0x1C000FE14
 * Callers:
 *     HIDSM_WaitingForIdleCallback @ 0x1C000FDF0 (HIDSM_WaitingForIdleCallback.c)
 * Callees:
 *     HIDSM_AddEvent @ 0x1C000B510 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_q @ 0x1C000C760 (WPP_RECORDER_SF_q.c)
 */

void __fastcall HidpFdoSendIdleIrp(__int64 a1)
{
  int v2; // edx
  struct _IO_WORKITEM *WorkItem; // rdi

  WorkItem = IoAllocateWorkItem(*(PDEVICE_OBJECT *)a1);
  if ( WorkItem )
  {
    IoReuseIrp(*(PIRP *)(a1 + 432), -1073741637);
    IoQueueWorkItem(WorkItem, (PIO_WORKITEM_ROUTINE)HidpFdoSendIdleIrpWorker, DelayedWorkQueue, WorkItem);
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v2) = 2;
      WPP_RECORDER_SF_q(
        *(_QWORD *)(a1 + 672),
        v2,
        9,
        14,
        (__int64)&WPP_0f597b2ead513fe8c07c8bdf89711e9e_Traceguids,
        *(_QWORD *)a1);
    }
    HIDSM_AddEvent((char *)(a1 + 704), 2014);
  }
}
