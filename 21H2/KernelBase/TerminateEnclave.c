/*
 * XREFs of TerminateEnclave @ 0x1801239B0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __stdcall TerminateEnclave(LPVOID lpAddress, BOOL fWait)
{
  int v2; // eax

  v2 = NtTerminateEnclave(lpAddress, !fWait);
  if ( v2 >= 0 && v2 != 259 )
    return 1;
  BaseSetLastNTError(v2);
  return 0;
}
