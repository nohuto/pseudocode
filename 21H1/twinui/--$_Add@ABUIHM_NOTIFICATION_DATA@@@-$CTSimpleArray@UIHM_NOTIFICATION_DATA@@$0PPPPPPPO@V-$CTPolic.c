/*
 * XREFs of ??$_Add@ABUIHM_NOTIFICATION_DATA@@@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QAEJABUIHM_NOTIFICATION_DATA@@PAI@Z @ 0x100AE2DA
 * Callers:
 *     ?_QueueNotification@CInputHostLayout@@AAEJPBUIHM_NOTIFICATION_DATA@@@Z @ 0x100ACA69 (-_QueueNotification@CInputHostLayout@@AAEJPBUIHM_NOTIFICATION_DATA@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QAEJII@Z @ 0x100ADEAA (-_EnsureCapacity@-$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UIHM_NO.c)
 */

int __userpurge CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_Add<IHM_NOTIFICATION_DATA const &>@<eax>(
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
    || (result = CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
                   (unsigned int)a1,
                   a2,
                   a1,
                   v6 + 1,
                   v6),
        result >= 0) )
  {
    ++a1[1];
    v7 = (void *)(60 * a1[1] + *a1 - 60);
    if ( v7 )
      qmemcpy(v7, a3, 0x3Cu);
  }
  return result;
}
