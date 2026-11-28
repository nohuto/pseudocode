/*
 * XREFs of IsWow64Process2 @ 0x180072AC0
 * Callers:
 *     IsWow64Process @ 0x180072A80 (IsWow64Process.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18002E0B0 (BaseSetLastNTError.c)
 */

BOOL __cdecl IsWow64Process2(HANDLE hProcess, USHORT *pProcessMachine, USHORT *pNativeMachine)
{
  int ProcessMachines; // eax

  ProcessMachines = RtlWow64GetProcessMachines(hProcess, pProcessMachine, pNativeMachine);
  if ( ProcessMachines >= 0 )
    return 1;
  BaseSetLastNTError(ProcessMachines);
  return 0;
}
