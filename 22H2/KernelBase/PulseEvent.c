/*
 * XREFs of PulseEvent @ 0x180070EF0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall PulseEvent(HANDLE hEvent)
{
  int v1; // eax

  v1 = NtPulseEvent(hEvent, 0LL);
  if ( v1 >= 0 )
    return 1;
  BaseSetLastNTError(v1);
  return 0;
}
