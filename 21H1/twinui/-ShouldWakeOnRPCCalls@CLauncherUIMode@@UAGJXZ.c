/*
 * XREFs of ?ShouldWakeOnRPCCalls@CLauncherUIMode@@UAGJXZ @ 0x101E6E60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CLauncherUIMode::ShouldWakeOnRPCCalls(CLauncherUIMode *this)
{
  return (*((_DWORD *)this + 10) & 8) == 0;
}
