/*
 * XREFs of ?ShouldPowershellReplaceCmd@@YG_NXZ @ 0x102BA1C1
 * Callers:
 *     ?_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AAEJXZ @ 0x102C0C25 (-_EnumerateAndBuildMenu@CLauncherTipContextMenu@@AAEJXZ.c)
 * Callees:
 *     <none>
 */

char __stdcall ShouldPowershellReplaceCmd()
{
  char v0; // bl
  HANDLE CurrentProcess; // eax
  USHORT pProcessMachine; // [esp+4h] [ebp-8h] BYREF
  USHORT pNativeMachine; // [esp+8h] [ebp-4h] BYREF

  v0 = 0;
  CurrentProcess = GetCurrentProcess();
  if ( IsWow64Process2(CurrentProcess, &pProcessMachine, &pNativeMachine)
    && (pNativeMachine == 332 || pNativeMachine == 0x8664) )
  {
    return 1;
  }
  return v0;
}
