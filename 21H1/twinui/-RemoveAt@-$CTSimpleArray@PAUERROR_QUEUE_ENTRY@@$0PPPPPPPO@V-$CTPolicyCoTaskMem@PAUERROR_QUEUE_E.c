/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@PAUERROR_QUEUE_ENTRY@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PAUERROR_QUEUE_ENTRY@@@@V?$CSimpleArrayStandardCompareHelper@PAUERROR_QUEUE_ENTRY@@@@V?$CSimpleArrayStandardMergeHelper@PAUERROR_QUEUE_ENTRY@@@@@@QAEJI@Z @ 0x1020F66B
 * Callers:
 *     ?EnqueueErrorEvent@CUploadQueueManager@@QAEJPBG_KJ000W4ConnectedSearchErrorType@@PAUIJsonArray@Json@Data@Windows@@@Z @ 0x1020F072 (-EnqueueErrorEvent@CUploadQueueManager@@QAEJPBG_KJ000W4ConnectedSearchErrorType@@PAUIJsonArray@J.c)
 * Callees:
 *     _memmove @ 0x10127BE8 (_memmove.c)
 */

int __thiscall CTSimpleArray<ERROR_QUEUE_ENTRY *,4294967294,CTPolicyCoTaskMem<ERROR_QUEUE_ENTRY *>,CSimpleArrayStandardCompareHelper<ERROR_QUEUE_ENTRY *>,CSimpleArrayStandardMergeHelper<ERROR_QUEUE_ENTRY *>>::RemoveAt(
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
    LODWORD(v5) = 4 * v3 - 4;
    memmove(*(void **)this, (const void *)(*(_DWORD *)this + 4), v5);
    v3 = *(_DWORD *)(this + 4);
  }
  *(_DWORD *)(this + 4) = v3 - 1;
  return 0;
}
