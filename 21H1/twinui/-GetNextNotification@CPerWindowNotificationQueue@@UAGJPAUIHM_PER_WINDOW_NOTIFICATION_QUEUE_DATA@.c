/*
 * XREFs of ?GetNextNotification@CPerWindowNotificationQueue@@UAGJPAUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x100D7BC0
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@@@QAEJI@Z @ 0x100D7CA0 (-RemoveAt@-$CTSimpleArray@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskM.c)
 */

int __stdcall CPerWindowNotificationQueue::GetNextNotification(
        RTL_SRWLOCK *this,
        struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *a2)
{
  RTL_SRWLOCK *v2; // edi
  int v3; // ecx
  int v4; // esi

  v2 = this + 7;
  AcquireSRWLockExclusive(this + 7);
  v4 = -2147316575;
  if ( this[4].Ptr )
  {
    qmemcpy(a2, this[3].Ptr, 0x38u);
    v3 = 0;
    v4 = 0;
    v2 = this + 7;
  }
  if ( v4 < 0
    || (v4 = CTSimpleArray<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA,4294967294,CTPolicyCoTaskMem<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardCompareHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardMergeHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>>::RemoveAt(v3),
        this[10].Ptr = *(PVOID *)a2,
        v4 < 0) )
  {
    LOBYTE(this[9].Ptr) = 0;
  }
  ReleaseSRWLockExclusive(v2);
  return v4;
}
