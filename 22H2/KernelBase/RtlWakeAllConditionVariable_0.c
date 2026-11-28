/*
 * XREFs of RtlWakeAllConditionVariable_0 @ 0x180090F29
 * Callers:
 *     _Init_thread_footer @ 0x180090E38 (_Init_thread_footer.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __cdecl RtlWakeAllConditionVariable_0(PRTL_CONDITION_VARIABLE ConditionVariable)
{
  RtlWakeAllConditionVariable(ConditionVariable);
}
