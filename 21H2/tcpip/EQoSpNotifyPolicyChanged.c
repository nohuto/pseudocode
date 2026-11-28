/*
 * XREFs of EQoSpNotifyPolicyChanged @ 0x1C0145208
 * Callers:
 *     EQoSpIncrementPolicyEpoch @ 0x1C0144B64 (EQoSpIncrementPolicyEpoch.c)
 * Callees:
 *     RoReferenceEx @ 0x1C00866D0 (RoReferenceEx.c)
 *     WPP_SF_ @ 0x1C00F005C (WPP_SF_.c)
 *     EQoSpDecrementNotificationWorkItemReference @ 0x1C0144A20 (EQoSpDecrementNotificationWorkItemReference.c)
 */

void EQoSpNotifyPolicyChanged()
{
  struct _IO_WORKITEM *WorkItem; // rbx

  if ( UQoSClientsToNotifyForPolicyChange )
  {
    if ( RoReferenceEx(&EQoSpNotificationWorkItemReference) )
    {
      KeAcquireSpinLockAtDpcLevel(&EQoSpNotificationLock);
      if ( EQoSpNotificationEpoch != EQoSPolicyEpoch && !EQoSpNotificationWorkItemQueued )
      {
        WorkItem = IoAllocateWorkItem(TcpipDriverObject);
        if ( WorkItem )
        {
          EQoSpNotificationWorkItemQueued = 1;
          KeReleaseSpinLockFromDpcLevel(&EQoSpNotificationLock);
          IoQueueWorkItemEx(WorkItem, EQoSpNotifyPolicyChangedWorkItemRoutine, DelayedWorkQueue, 0LL);
          return;
        }
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x1Au, (__int64)&WPP_ddbc4a2d6da1372cd067c03b2e19edf4_Traceguids);
        }
      }
      KeReleaseSpinLockFromDpcLevel(&EQoSpNotificationLock);
      EQoSpDecrementNotificationWorkItemReference();
    }
    else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
           && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
           && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x19u, (__int64)&WPP_ddbc4a2d6da1372cd067c03b2e19edf4_Traceguids);
    }
  }
}
