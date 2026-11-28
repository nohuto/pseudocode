/*
 * XREFs of Sleep @ 0x180046220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __stdcall Sleep(DWORD dwMilliseconds)
{
  SleepEx(dwMilliseconds, 0);
}
