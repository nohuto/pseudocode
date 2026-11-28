/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@@@@QAEJI@Z @ 0x100D7CA0
 * Callers:
 *     ?GetNextNotification@CPerWindowNotificationQueue@@UAGJPAUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@@@Z @ 0x100D7BC0 (-GetNextNotification@CPerWindowNotificationQueue@@UAGJPAUIHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA@.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __thiscall CTSimpleArray<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA,4294967294,CTPolicyCoTaskMem<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardCompareHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>,CSimpleArrayStandardMergeHelper<IHM_PER_WINDOW_NOTIFICATION_QUEUE_DATA>>::RemoveAt(
        int this,
        int a2)
{
  int v3; // edx
  size_t v5; // [esp-4h] [ebp-8h]

  v3 = *(_DWORD *)(this + 4);
  if ( !v3 )
    return -2147316575;
  if ( v3 != 1 )
  {
    LODWORD(v5) = 56 * v3 - 56;
    memmove(*(void **)this, (const void *)(*(_DWORD *)this + 56), v5);
    v3 = *(_DWORD *)(this + 4);
  }
  *(_DWORD *)(this + 4) = v3 - 1;
  return 0;
}
