/*
 * XREFs of BaseFormatTimeOut @ 0x18006EEBC
 * Callers:
 *     SleepConditionVariableCS @ 0x18006EDB0 (SleepConditionVariableCS.c)
 *     WaitOnAddress @ 0x18006EE10 (WaitOnAddress.c)
 *     SleepConditionVariableSRW @ 0x18006EE60 (SleepConditionVariableSRW.c)
 *     SignalObjectAndWait @ 0x180124380 (SignalObjectAndWait.c)
 *     WaitForDebugEventWorker @ 0x180124970 (WaitForDebugEventWorker.c)
 *     GetQueuedCompletionStatusEx @ 0x1801284F0 (GetQueuedCompletionStatusEx.c)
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
