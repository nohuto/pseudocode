/*
 * XREFs of ?InTerminalState@MiracastConnection@@AAE_NXZ @ 0x10371867
 * Callers:
 *     ?IsInTerminalState@MiracastConnection@@UAG_NXZ @ 0x10371AE0 (-IsInTerminalState@MiracastConnection@@UAG_NXZ.c)
 *     ?Shutdown@MiracastConnection@@QAEXXZ @ 0x10372135 (-Shutdown@MiracastConnection@@QAEXXZ.c)
 *     ?TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AAE_NW4MIRACAST_DISPLAY_DEVICE_STATE@@W4MIRACAST_DEVICE_STATUS@@@Z @ 0x103729A0 (-TryTransitionStateFromMiracastStateUnderLock@MiracastConnection@@AAE_NW4MIRACAST_DISPLAY_DEVICE.c)
 * Callees:
 *     <none>
 */

bool __thiscall MiracastConnection::InTerminalState(MiracastConnection *this)
{
  return *((_DWORD *)this + 20) == 4 || *((_DWORD *)this + 20) == 6;
}
