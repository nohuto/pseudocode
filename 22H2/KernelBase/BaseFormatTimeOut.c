/*
 * XREFs of BaseFormatTimeOut @ 0x18006EEAC
 * Callers:
 *     SleepConditionVariableCS @ 0x18006EDA0 (SleepConditionVariableCS.c)
 *     WaitOnAddress @ 0x18006EE00 (WaitOnAddress.c)
 *     SleepConditionVariableSRW @ 0x18006EE50 (SleepConditionVariableSRW.c)
 *     SignalObjectAndWait @ 0x180123E90 (SignalObjectAndWait.c)
 *     WaitForDebugEventWorker @ 0x180124480 (WaitForDebugEventWorker.c)
 *     GetQueuedCompletionStatusEx @ 0x180128000 (GetQueuedCompletionStatusEx.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall BaseFormatTimeOut(_QWORD *a1, unsigned int a2)
{
  _QWORD *result; // rax

  if ( a2 == -1 )
    return 0LL;
  result = a1;
  *a1 = -10000LL * a2;
  return result;
}
