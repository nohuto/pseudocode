/*
 * XREFs of ?ShouldSwitchToDesktop@CLauncherUIMode@@UAGJXZ @ 0x69A45C30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall CLauncherUIMode::ShouldSwitchToDesktop(CLauncherUIMode *this)
{
  BOOL result; // eax

  result = 0;
  if ( (*((_BYTE *)this + 56) & 0x40) == 0 )
    return *((_DWORD *)this + 15) == 0;
  return result;
}
