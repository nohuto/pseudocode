/*
 * XREFs of ?QueueNotification@CPerWindowNotificationQueue@@UAGJPBUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x100D9100
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Add@ABUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@?$CTSimpleArray@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@@@QAEJABUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@PAI@Z @ 0x100D8F2C (--$_Add@ABUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@-$CTSimpleArray@UIHM_PER_WINDOW_NOTIFICATION.c)
 */

int __stdcall CPerWindowNotificationQueue::QueueNotification(
        CPerWindowNotificationQueue *this,
        const struct IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA *a2)
{
  int v2; // ebx
  int v3; // ecx
  int v5; // eax

  v2 = -2147467259;
  AcquireSRWLockExclusive((PSRWLOCK)this + 7);
  if ( *((_BYTE *)this + 44) && *(_DWORD *)a2 != 2 )
  {
    v5 = *((_DWORD *)this + 4);
    if ( v5 )
    {
      v3 = 56 * v5;
      if ( *(_DWORD *)(56 * v5 + *((_DWORD *)this + 3) - 56) == 1 )
        goto LABEL_3;
    }
    else if ( *((_DWORD *)this + 10) == 1 )
    {
      goto LABEL_3;
    }
  }
  v2 = CTSimpleArray<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA,4294967294,CTPolicyCoTaskMem<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardCompareHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardMergeHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>>::_Add<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA const &>(
         (unsigned int *)this + 3,
         (unsigned int *)0x80004005,
         a2,
         v3);
LABEL_3:
  ReleaseSRWLockExclusive((PSRWLOCK)this + 7);
  return v2;
}
