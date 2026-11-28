/*
 * XREFs of ?Is32BitProcessRunningOnWow64@@YG_NXZ @ 0x69CEC666
 * Callers:
 *     ?_IsBrowserApp@@YG_NPAUHKEY__@@PBG@Z @ 0x698FE4BB (-_IsBrowserApp@@YG_NPAUHKEY__@@PBG@Z.c)
 *     _SHRegOpenKeyMergeWow64@16 @ 0x698FE607 (_SHRegOpenKeyMergeWow64@16.c)
 * Callees:
 *     <none>
 */

bool __thiscall Is32BitProcessRunningOnWow64(void *this)
{
  HANDLE CurrentProcess; // eax
  BOOL Wow64Process; // [esp+0h] [ebp-4h] BYREF

  Wow64Process = (BOOL)this;
  CurrentProcess = GetCurrentProcess();
  return IsWow64Process(CurrentProcess, &Wow64Process) && Wow64Process;
}
