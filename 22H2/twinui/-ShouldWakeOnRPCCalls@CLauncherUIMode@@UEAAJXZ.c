/*
 * XREFs of ?ShouldWakeOnRPCCalls@CLauncherUIMode@@UEAAJXZ @ 0x18018DA90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CLauncherUIMode::ShouldWakeOnRPCCalls(CLauncherUIMode *this)
{
  return (*((_DWORD *)this + 18) & 8) == 0;
}
