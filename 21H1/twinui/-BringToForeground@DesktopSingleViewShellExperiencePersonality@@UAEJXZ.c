/*
 * XREFs of ?BringToForeground@DesktopSingleViewShellExperiencePersonality@@UAEJXZ @ 0x1025F8D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall DesktopSingleViewShellExperiencePersonality::BringToForeground(
        DesktopSingleViewShellExperiencePersonality *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD))(**((_DWORD **)this + 2) + 28))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 28),
           *((_DWORD *)this + 2));
}
