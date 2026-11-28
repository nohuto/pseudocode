/*
 * XREFs of ?ShowView@DesktopSingleViewShellExperiencePersonality@@UAEJXZ @ 0x1025FAB0
 * Callers:
 *     <none>
 * Callees:
 *     ?Initialize@TraceLoggingProvider@wil@@MAEXXZ @ 0x100C7FA0 (-Initialize@TraceLoggingProvider@wil@@MAEXXZ.c)
 */

int __thiscall DesktopSingleViewShellExperiencePersonality::ShowView(DesktopSingleViewShellExperiencePersonality *this)
{
  return (*(int (__thiscall **)(_DWORD, _DWORD, _DWORD))(**((_DWORD **)this + 2) + 12))(
           *(_DWORD *)(**((_DWORD **)this + 2) + 12),
           *((_DWORD *)this + 2),
           0);
}
