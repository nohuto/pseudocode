/*
 * XREFs of ?QueueNotification@CPerWindowNotificationQueue@@UEAAJPEBUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x1800B2540
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@@@QEAAJ_K0@Z @ 0x18003AE44 (-_EnsureCapacity@-$CTSimpleArray@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@$0PPPPPPPO@V-$CTPolicy.c)
 */

__int64 __fastcall CPerWindowNotificationQueue::QueueNotification(
        RTL_SRWLOCK *this,
        const struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *a2)
{
  int v4; // esi
  void *v5; // r8
  PVOID Ptr; // rdx
  __int64 v7; // rdx

  v4 = -2147467259;
  AcquireSRWLockExclusive(this + 6);
  if ( LOBYTE(this[9].Ptr) && *(_DWORD *)a2 != 2 )
  {
    if ( this[3].Ptr )
    {
      if ( *((_DWORD *)this[2].Ptr + 14 * (__int64)this[3].Ptr - 14) == 1 )
        goto LABEL_6;
    }
    else if ( HIDWORD(this[8].Ptr) == 1 )
    {
      goto LABEL_6;
    }
  }
  Ptr = this[3].Ptr;
  v4 = 0;
  if ( Ptr != this[5].Ptr
    || (v4 = CTSimpleArray<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA,4294967294,CTPolicyCoTaskMem<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardCompareHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardMergeHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>>::_EnsureCapacity(
               (__int64)&this[2],
               (unsigned __int64)Ptr + 1,
               v5),
        v4 >= 0) )
  {
    v7 = (__int64)this[2].Ptr + 56 * (__int64)++this[3].Ptr - 56;
    if ( v7 )
    {
      *(_OWORD *)v7 = *(_OWORD *)a2;
      *(_OWORD *)(v7 + 16) = *((_OWORD *)a2 + 1);
      *(_OWORD *)(v7 + 32) = *((_OWORD *)a2 + 2);
      *(_QWORD *)(v7 + 48) = *((_QWORD *)a2 + 6);
    }
  }
LABEL_6:
  ReleaseSRWLockExclusive(this + 6);
  return (unsigned int)v4;
}
