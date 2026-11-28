/*
 * XREFs of SleepConditionVariableCS @ 0x18006EDB0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 *     BaseFormatTimeOut @ 0x18006EEBC (BaseFormatTimeOut.c)
 */

BOOL __stdcall SleepConditionVariableCS(
        PCONDITION_VARIABLE ConditionVariable,
        PCRITICAL_SECTION CriticalSection,
        DWORD dwMilliseconds)
{
  LARGE_INTEGER *v3; // rax
  PRTL_CRITICAL_SECTION v4; // r9
  PRTL_CONDITION_VARIABLE v5; // r10
  int v6; // ebx
  char v8; // [rsp+48h] [rbp+20h] BYREF

  v3 = (LARGE_INTEGER *)BaseFormatTimeOut(&v8, dwMilliseconds, dwMilliseconds, CriticalSection);
  v6 = RtlSleepConditionVariableCS(v5, v4, v3);
  BaseSetLastNTError(v6);
  return v6 >= 0 && v6 != 258;
}
