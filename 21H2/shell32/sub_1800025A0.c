/*
 * XREFs of sub_1800025A0 @ 0x1800025A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int sub_1800025A0()
{
  InitializeCriticalSectionEx(&CriticalSection, 0, 0);
  return atexit(sub_180165280);
}
