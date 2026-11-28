/*
 * XREFs of ?SetWindowBand@DesktopSingleViewShellExperiencePersonality@@UAEJW4ZBID@@@Z @ 0x100D7240
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall DesktopSingleViewShellExperiencePersonality::SetWindowBand(_DWORD **this, int a2)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD *, int))(*this[2] + 20))(*(_DWORD *)(*this[2] + 20), this[2], a2);
}
