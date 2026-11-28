/*
 * XREFs of ??$_Add@ABUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@?$CTSimpleArray@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@@@QAEJABUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@PAI@Z @ 0x100D8F2C
 * Callers:
 *     ?QueueNotification@CPerWindowNotificationQueue@@UAGJPBUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x100D9100 (-QueueNotification@CPerWindowNotificationQueue@@UAGJPBUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@@@QAEJII@Z @ 0x100D8D1D (-_EnsureCapacity@-$CTSimpleArray@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@$0PPPPPPPO@V-$CTPolicy.c)
 */

int __userpurge CTSimpleArray<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA,4294967294,CTPolicyCoTaskMem<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardCompareHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardMergeHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>>::_Add<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA const &>@<eax>(
        unsigned int *a1@<ecx>,
        unsigned int *a2@<ebx>,
        const void *a3,
        int a4)
{
  int result; // eax
  int v6; // ecx
  void *v7; // edi

  result = 0;
  v6 = a1[1];
  if ( v6 != a1[3]
    || (result = CTSimpleArray<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA,4294967294,CTPolicyCoTaskMem<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardCompareHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardMergeHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>>::_EnsureCapacity(
                   (unsigned int)a1,
                   a2,
                   a1,
                   v6 + 1,
                   v6),
        result >= 0) )
  {
    ++a1[1];
    v7 = (void *)(56 * a1[1] + *a1 - 56);
    if ( v7 )
      qmemcpy(v7, a3, 0x38u);
  }
  return result;
}
