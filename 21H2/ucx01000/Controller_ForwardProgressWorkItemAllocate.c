/*
 * XREFs of Controller_ForwardProgressWorkItemAllocate @ 0x1C000BA48
 * Callers:
 *     Controller_ForwardProgressWorkItemAllocateFromHub @ 0x1C000B0A0 (Controller_ForwardProgressWorkItemAllocateFromHub.c)
 *     StateMachineEngine_Init @ 0x1C000B8C8 (StateMachineEngine_Init.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00130B0 (WPP_RECORDER_SF_.c)
 *     memset @ 0x1C0022480 (memset.c)
 */

_DWORD *__fastcall Controller_ForwardProgressWorkItemAllocate(__int64 a1, _DEVICE_OBJECT *a2, char a3)
{
  int v6; // edx
  _DWORD *PoolWithTag; // rbx
  int v8; // edx
  PIO_WORKITEM WorkItem; // rdi

  PoolWithTag = ExAllocatePoolWithTag(ExDefaultNonPagedPoolType, 0x70uLL, 0x44434855u);
  if ( PoolWithTag )
  {
    WorkItem = IoAllocateWorkItem(a2);
    if ( WorkItem )
    {
      memset(PoolWithTag, 0, 0x70uLL);
      *PoolWithTag = 1767338054;
      *((_QWORD *)PoolWithTag + 2) = 0LL;
      *((_QWORD *)PoolWithTag + 1) = 0LL;
      KeInitializeEvent((PRKEVENT)(PoolWithTag + 20), NotificationEvent, 1u);
      KeInitializeSpinLock((PKSPIN_LOCK)PoolWithTag + 8);
      *((_QWORD *)PoolWithTag + 4) = a2;
      *((_QWORD *)PoolWithTag + 5) = WorkItem;
      *((_QWORD *)PoolWithTag + 3) = a1;
      if ( (a3 & 1) != 0 )
        PoolWithTag[26] |= 1u;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LOBYTE(v8) = 2;
        WPP_RECORDER_SF_(
          WPP_GLOBAL_Control->DeviceExtension,
          v8,
          1,
          93,
          (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids);
      }
      ExFreePoolWithTag(PoolWithTag, 0x44434855u);
      return 0LL;
    }
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      v6,
      1,
      92,
      (__int64)&WPP_547fbb5204bd357712ebc93dce618c7b_Traceguids);
  }
  return PoolWithTag;
}
