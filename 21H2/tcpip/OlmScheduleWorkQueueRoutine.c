/*
 * XREFs of OlmScheduleWorkQueueRoutine @ 0x1C00FC88C
 * Callers:
 *     OlmDisableRscOnInterface @ 0x1C00FB5A0 (OlmDisableRscOnInterface.c)
 *     OlmNotifyOffloadEventInterface @ 0x1C00FBD54 (OlmNotifyOffloadEventInterface.c)
 *     OlmTryToEnableRscOnInterface @ 0x1C00FCA18 (OlmTryToEnableRscOnInterface.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall OlmScheduleWorkQueueRoutine(__int64 a1)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 216);
  if ( (result & 8) == 0 )
  {
    *(_DWORD *)(a1 + 216) = result | 8;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 224));
    return NetioInsertWorkQueue(&OlmWorkQueue, a1 + 160);
  }
  return result;
}
