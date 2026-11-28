/*
 * XREFs of __Init_thread_wait @ 0x10127AF3
 * Callers:
 *     __Init_thread_header @ 0x10127A9F (__Init_thread_header.c)
 * Callees:
 *     <none>
 */

BOOL _Init_thread_wait()
{
  return SleepConditionVariableSRW(&ConditionVariable, &stru_1043BE88, 0xFFFFFFFF, 0);
}
